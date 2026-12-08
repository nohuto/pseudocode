/*
 * XREFs of KiMcheckAlternateReturn
 * Callers:
 *     KxMcheckAlternateReturn
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeStallExecutionProcessor
 *     KiAltContextWorkQueueAddItem
 *     WheaAttemptPhysicalPageOffline
 *     WheaGetCurrentProcessName
 *     WheaGetErrPacketFromErrRecord
 *     WheaLogInternalEvent
 *     WheapGetErrorSource
 *     WheaProcessWaitingETWEvents
 *     WheaRecoveryBugCheck
 *     WheaTerminateProcess
 */

void __fastcall KiMcheckAlternateReturn(_QWORD *a1)
{
  __int64 v1; // r14
  char v2; // r13
  unsigned __int64 v3; // rbx
  __int64 v4; // rdi
  _OWORD *v5; // r12
  int v6; // esi
  __int64 CurrentIrql; // r15
  unsigned int v8; // r9d
  unsigned int *v9; // rdx
  unsigned int *v10; // rcx
  unsigned int i; // r8d
  __int64 v12; // rax
  __int64 v13; // rbx
  unsigned int j; // ecx
  __int64 v15; // rax
  PVOID Pool2; // rax
  void *v17; // r15
  int v18; // eax
  PWHEA_ERROR_PACKET ErrPacketFromErrRecord; // rax
  __int64 *ErrorSource; // rax
  __int64 v21; // rdx
  unsigned __int8 v22; // r15
  unsigned int v23; // r12d
  __int64 v24; // [rsp+30h] [rbp-50h] BYREF
  _OWORD *v25; // [rsp+38h] [rbp-48h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+40h] [rbp-40h] BYREF
  __int128 v27; // [rsp+60h] [rbp-20h]
  char v28; // [rsp+70h] [rbp-10h]

  v1 = a1[1];
  v2 = *(_BYTE *)a1 & 0x10;
  v25 = a1;
  v3 = 0LL;
  v28 = 0;
  v4 = 0LL;
  v5 = a1;
  memset(&Entry, 0, sizeof(Entry));
  v6 = -1073741637;
  v27 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v8 = *(unsigned __int16 *)(v1 + 10);
  v9 = (unsigned int *)(v1 + 128);
  v10 = (unsigned int *)(v1 + 128);
  v24 = CurrentIrql;
  for ( i = 0; ; ++i )
  {
    if ( i >= v8 )
    {
      goto LABEL_21;
    }
    v12 = *((_QWORD *)v10 + 2) - *(_QWORD *)&XPF_MCA_SECTION_GUID.Data1;
    if ( !v12 )
    {
      v12 = *((_QWORD *)v10 + 3) - *(_QWORD *)XPF_MCA_SECTION_GUID.Data4;
    }
    if ( !v12 )
    {
      break;
    }
    v10 += 18;
  }
  v13 = *v10;
  for ( j = 0; j < v8; ++j )
  {
    v15 = *((_QWORD *)v9 + 2) - *(_QWORD *)&RECOVERY_INFO_SECTION_GUID.Data1;
    if ( !v15 )
    {
      v15 = *((_QWORD *)v9 + 3) - *(_QWORD *)RECOVERY_INFO_SECTION_GUID.Data4;
    }
    if ( !v15 )
    {
      v4 = v1 + *v9;
      break;
    }
    v9 += 18;
  }
  v3 = *(_QWORD *)(v13 + v1 + 48);
  if ( (*(_DWORD *)v5 & 4) != 0 )
  {
    if ( v4 )
    {
      *(_QWORD *)(v4 + 1) |= 8uLL;
    }
    if ( !(_BYTE)CurrentIrql )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1828uLL, 'aehW');
      v17 = Pool2;
      if ( Pool2 )
      {
        v6 = WheaAttemptPhysicalPageOffline(v3 >> 12, 0, 1, v2, (__int64)Pool2);
        ExFreePoolWithTag(v17, 'aehW');
      }
      else
      {
LABEL_19:
        v6 = -1073741670;
      }
LABEL_20:
      LOBYTE(CurrentIrql) = v24;
      goto LABEL_21;
    }
    if ( KiAltReturnInitialized )
    {
      v22 = 0;
      while ( _InterlockedCompareExchange(&dword_140E66AC0[12 * v22], 1, 0) )
      {
        if ( ++v22 >= 0x10u )
        {
          goto LABEL_19;
        }
      }
      *(_OWORD *)((char *)&KiAltContextWrapper + 48 * v22 + 24) = *v5;
      _InterlockedAdd((volatile signed __int32 *)&KiAltContextWrapper + 12 * v22 + 4, 1u);
      KiAltContextWorkQueueAddItem((PLIST_ENTRY)&KiAltContextWrapper + 3 * v22);
      v23 = 0;
      while ( *((int *)&KiAltContextWrapper + 12 * v22 + 4) > 1 )
      {
        KeStallExecutionProcessor(0x32u);
        v23 += 50;
        if ( v23 >= 0x1E8480 )
        {
          *((_DWORD *)&KiAltContextWrapper + 12 * v22 + 10) = 258;
          break;
        }
      }
      v6 = *((_DWORD *)&KiAltContextWrapper + 12 * v22 + 10);
      _InterlockedExchange(&dword_140E66AC0[12 * v22], 0);
      v5 = v25;
      if ( v6 )
      {
        goto LABEL_20;
      }
      LOBYTE(CurrentIrql) = v24;
      if ( (unsigned __int8)v24 >= 2u )
      {
        v6 = -1073741595;
      }
    }
  }
LABEL_21:
  v18 = *(_DWORD *)v5;
  Entry.Header.Type = WheaEventLogEntryTypeInformational;
  Entry.Header.Version = 1;
  Entry.Header.Signature = 1733060695;
  Entry.Header.Length = 49;
  Entry.Header.Id = WheaEventLogEntrySrarDetail;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 17;
  LODWORD(v27) = v18;
  *(_QWORD *)((char *)&v27 + 4) = v3;
  HIDWORD(v27) = v6;
  v28 = v2;
  WheaLogInternalEvent(&Entry);
  if ( v4 )
  {
    *(_BYTE *)(v4 + 13) = CurrentIrql;
    v25 = (_OWORD *)(v4 + 19);
    LODWORD(v24) = 20;
    WheaGetCurrentProcessName((void **)&v25, (unsigned int *)&v24);
  }
  if ( v6 == 259 && (*(_DWORD *)v5 & 8) != 0 && !v2 )
  {
    if ( v4 )
    {
      *(_QWORD *)(v4 + 1) |= 2uLL;
    }
    WheaTerminateProcess();
  }
  *(_DWORD *)(v1 + 104) &= ~0x80u;
  if ( !v6 )
  {
    goto LABEL_58;
  }
  if ( v2 )
  {
    ErrPacketFromErrRecord = WheaGetErrPacketFromErrRecord((PWHEA_ERROR_RECORD)v1);
    if ( ErrPacketFromErrRecord )
    {
      ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, ErrPacketFromErrRecord->ErrorSourceId);
      v21 = (unsigned __int64)(ErrorSource + 12) & ((unsigned __int128)-(__int128)(unsigned __int64)ErrorSource >> 64);
    }
    else
    {
      v21 = 0LL;
    }
    if ( v4 )
    {
      *(_BYTE *)(v4 + 14) = 0;
      switch ( v6 )
      {
        case 258:
          *(_DWORD *)(v4 + 15) = 2;
          break;
        case -1073741670:
          *(_DWORD *)(v4 + 15) = 11;
          break;
        case 259:
          *(_DWORD *)(v4 + 15) = 1;
          break;
        default:
          *(_DWORD *)(v4 + 15) = 16 - (v6 != -1073741595);
          break;
      }
    }
    *(_DWORD *)(v1 + 104) &= ~1u;
    *(_DWORD *)(v1 + 12) = 1;
    WheaRecoveryBugCheck(v1, v21);
  }
  if ( v6 >= 0 )
  {
LABEL_58:
    WheaProcessWaitingETWEvents();
  }
}
