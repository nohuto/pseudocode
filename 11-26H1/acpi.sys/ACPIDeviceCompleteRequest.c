/*
 * XREFs of ACPIDeviceCompleteRequest
 * Callers:
 *     ACPIDevicePowerDpc
 *     ACPIDevicePowerProcessGenericPhase
 *     ACPIDevicePowerProcessInvalid
 *     ACPIDevicePowerProcessPhase4
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIDereferenceWaitWakePowerRequest
 *     ACPIPowerScheduleDpc
 *     WPP_RECORDER_SF_qLqss
 */

void __fastcall ACPIDeviceCompleteRequest(_QWORD *Entry)
{
  __int64 v1; // rdi
  const char *v2; // rax
  void (__fastcall *v3)(__int64, _QWORD, _QWORD); // rbp
  char v4; // r8
  const char *v6; // rdx
  __int64 v7; // rcx
  _QWORD **v8; // rsi
  _QWORD *v9; // rax
  _QWORD **v10; // rsi
  _QWORD *v11; // rdx
  int v12; // ecx
  int *v13; // rax
  int v14; // ecx
  KIRQL v15; // al
  _QWORD *v16; // rdx
  KIRQL v17; // r9
  PVOID *v18; // rcx
  _QWORD **v19; // rcx
  PVOID *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // r8
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // r8
  __int64 v30; // r8
  _QWORD *v31; // rcx
  _QWORD *v32; // r8
  KIRQL v33; // si
  __int64 v34; // rdx
  _QWORD *v35; // rcx
  _QWORD *v36; // rax

  v1 = Entry[5];
  v2 = byte_140073290;
  v3 = (void (__fastcall *)(__int64, _QWORD, _QWORD))Entry[24];
  v4 = 0;
  v6 = byte_140073290;
  if ( v1 )
  {
    v7 = *(_QWORD *)(v1 + 8);
    v4 = v1;
    if ( (v7 & 0x200000000000LL) != 0 )
    {
      v2 = *(const char **)(v1 + 608);
      if ( (v7 & 0x400000000000LL) != 0 )
      {
        v6 = *(const char **)(v1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x12u,
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      (char)Entry,
      *((_DWORD *)Entry + 64),
      v4,
      v2,
      v6);
  }
  if ( (Entry[6] & 0xFFFFFFFD) == 0 )
  {
    v8 = (_QWORD **)(Entry + 8);
    while ( 1 )
    {
      v9 = *v8;
      if ( *v8 == v8 )
      {
        break;
      }
      v27 = v9 - 2;
      v28 = *(v9 - 2);
      if ( *(_QWORD **)(v28 + 8) != v9 - 2 )
      {
        goto LABEL_26;
      }
      v29 = (_QWORD *)*(v9 - 1);
      if ( (_QWORD *)*v29 != v27 )
      {
        goto LABEL_26;
      }
      *v29 = v28;
      *(_QWORD *)(v28 + 8) = v29;
      *(v9 - 1) = v27;
      *v27 = v27;
      v30 = *v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9 )
      {
        goto LABEL_26;
      }
      v31 = (_QWORD *)v9[1];
      if ( (_QWORD *)*v31 != v9 )
      {
        goto LABEL_26;
      }
      *v31 = v30;
      *(_QWORD *)(v30 + 8) = v31;
      v9[1] = v9;
      *v9 = v9;
      ExFreeToNPagedLookasideList(&RequestDependencyLookAsideList, v27);
    }
    v10 = (_QWORD **)(Entry + 10);
    while ( 1 )
    {
      v11 = *v10;
      if ( *v10 == v10 )
      {
        break;
      }
      v22 = *v11;
      if ( *(_QWORD **)(*v11 + 8LL) != v11 )
      {
        goto LABEL_26;
      }
      v23 = (_QWORD *)v11[1];
      if ( (_QWORD *)*v23 != v11 )
      {
        goto LABEL_26;
      }
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
      v24 = v11 + 2;
      v11[1] = v11;
      *v11 = v11;
      v25 = v11[2];
      if ( *(_QWORD **)(v25 + 8) != v11 + 2 )
      {
        goto LABEL_26;
      }
      v26 = (_QWORD *)v11[3];
      if ( (_QWORD *)*v26 != v24 )
      {
        goto LABEL_26;
      }
      *v26 = v25;
      *(_QWORD *)(v25 + 8) = v26;
      v11[3] = v24;
      *v24 = v24;
      ExFreeToNPagedLookasideList(&RequestDependencyLookAsideList, v11);
    }
    v12 = *(_DWORD *)(v1 + 384);
    if ( v12 )
    {
      v13 = (int *)(Entry + 32);
      if ( !*((_BYTE *)Entry + 52) && *v13 < 0 )
      {
        v33 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerQueueLock);
        Entry[13] = *(unsigned int *)(v1 + 384);
        *((_BYTE *)Entry + 52) = 1;
        v34 = *Entry;
        if ( *(_QWORD **)(*Entry + 8LL) == Entry )
        {
          v35 = (_QWORD *)Entry[1];
          if ( (_QWORD *)*v35 == Entry )
          {
            *v35 = v34;
            *(_QWORD *)(v34 + 8) = v35;
            v36 = (_QWORD *)qword_14008DC48;
            if ( *(__int64 **)qword_14008DC48 == &AcpiPowerQueueList )
            {
              *Entry = &AcpiPowerQueueList;
              Entry[1] = v36;
              *v36 = Entry;
              qword_14008DC48 = (__int64)Entry;
              ACPIPowerScheduleDpc();
              KeReleaseSpinLock(&AcpiPowerQueueLock, v33);
              return;
            }
          }
        }
        goto LABEL_26;
      }
      if ( v12 < *((_DWORD *)Entry + 26) )
      {
        *v13 = 0;
      }
    }
    v14 = *((_DWORD *)Entry + 14);
    if ( (v14 & 0x2000000) != 0 )
    {
      *((_DWORD *)Entry + 14) = v14 & 0xFDFFFFFF;
      _InterlockedDecrement(&AcpiPowerCurrentPagingPathTransitions);
    }
  }
  if ( v3 )
  {
    v3(v1, Entry[25], *((unsigned int *)Entry + 64));
  }
  v15 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerQueueLock);
  v16 = (_QWORD *)*Entry;
  v17 = v15;
  if ( *(_QWORD **)(*Entry + 8LL) != Entry )
  {
    goto LABEL_26;
  }
  v18 = (PVOID *)Entry[1];
  if ( *v18 != Entry )
  {
    goto LABEL_26;
  }
  *v18 = v16;
  v16[1] = v18;
  v19 = (_QWORD **)Entry[2];
  if ( v19[1] != Entry + 2 )
  {
    goto LABEL_26;
  }
  v20 = (PVOID *)Entry[3];
  if ( *v20 != Entry + 2 )
  {
    goto LABEL_26;
  }
  *v20 = v19;
  v19[1] = v20;
  if ( *((_DWORD *)Entry + 12) == 4 )
  {
    goto LABEL_24;
  }
  v21 = *(_QWORD *)(v1 + 584);
  if ( v21 == v1 + 584 )
  {
    *(_QWORD *)(v1 + 576) = 0LL;
    goto LABEL_24;
  }
  v32 = (_QWORD *)qword_14008DC48;
  if ( *(__int64 **)qword_14008DC48 != &AcpiPowerQueueList )
  {
LABEL_26:
    __fastfail(3u);
  }
  *(_QWORD *)(v21 - 8) = qword_14008DC48;
  *(_QWORD *)(v21 - 16) = &AcpiPowerQueueList;
  *v32 = v21 - 16;
  qword_14008DC48 = v21 - 16;
  *(_QWORD *)(v1 + 576) = v21 - 16;
LABEL_24:
  KeReleaseSpinLock(&AcpiPowerQueueLock, v17);
  if ( *((_DWORD *)Entry + 12) == 2 )
  {
    ACPIDereferenceWaitWakePowerRequest((char *)Entry);
  }
  else
  {
    ExFreeToNPagedLookasideList(&RequestLookAsideList, Entry);
  }
}
