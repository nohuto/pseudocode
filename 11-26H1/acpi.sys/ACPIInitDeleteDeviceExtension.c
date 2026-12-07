/*
 * XREFs of ACPIInitDeleteDeviceExtension
 * Callers:
 *     ACPIInitDereferenceDeviceExtensionLocked
 *     ACPIInitRemoveDeviceExtension
 * Callees:
 *     ACPICleanDeviceDependenciesWithTreeLock
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInitRemovePowerNodes
 *     ACPIInternalInterruptPolarityCacheCleanup
 *     ACPIInternalMoveList
 *     AMLIDereferenceHandleEx
 *     AMLIFinalizeObject
 *     PnpiCleanupForceActiveBothInterrupts
 *     WPP_RECORDER_SF_Dqss
 */

void __fastcall ACPIInitDeleteDeviceExtension(volatile signed __int32 *Entry)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  __int64 v10; // rax
  const char *v11; // rdx
  const char *v12; // rcx
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  volatile signed __int32 *v24; // rdi

  v2 = 0LL;
  while ( !*(_QWORD *)&Entry[2 * v2 + 102] )
  {
    v2 = (unsigned int)(v2 + 1);
    if ( (unsigned int)v2 > 4 )
    {
      goto LABEL_4;
    }
  }
  if ( (Entry[252] & 0x20000) != 0 || (Entry[2] & 0x800LL) == 0 )
  {
LABEL_4:
    ACPIInitRemovePowerNodes((__int64)Entry);
    PnpiCleanupForceActiveBothInterrupts((__int64)Entry);
    ACPIInternalInterruptPolarityCacheCleanup((__int64)Entry);
    if ( !Entry )
    {
      return;
    }
    while ( 1 )
    {
      v3 = Entry + 204;
      v4 = *((_QWORD *)Entry + 102);
      if ( *(volatile signed __int32 **)(v4 + 8) != Entry + 204 )
      {
        break;
      }
      v5 = (_QWORD *)*((_QWORD *)Entry + 103);
      if ( (_QWORD *)*v5 != v3 )
      {
        break;
      }
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      *((_QWORD *)Entry + 103) = v3;
      *v3 = v3;
      ACPICleanDeviceDependenciesWithTreeLock((__int64)Entry);
      v6 = Entry + 212;
      v7 = *((_QWORD *)Entry + 106);
      if ( *(volatile signed __int32 **)(v7 + 8) != Entry + 212 )
      {
        break;
      }
      v8 = (_QWORD *)*((_QWORD *)Entry + 107);
      if ( (_QWORD *)*v8 != v6 )
      {
        break;
      }
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      v9 = Entry + 208;
      *((_QWORD *)Entry + 107) = v6;
      *v6 = v6;
      if ( (_QWORD *)*v9 != v9 )
      {
        ACPIInternalMoveList(v9, (__int64)&AcpiUnresolvedEjectList);
      }
      v10 = *((_QWORD *)Entry + 1);
      if ( (v10 & 0x80000000000LL) != 0 )
      {
        v11 = byte_140073290;
        if ( (v10 & 0x200000000000LL) != 0 )
        {
          v12 = (const char *)*((_QWORD *)Entry + 76);
          if ( (v10 & 0x400000000000LL) != 0 )
          {
            v11 = (const char *)*((_QWORD *)Entry + 77);
          }
        }
        else
        {
          v12 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            0xAu,
            (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
            *((_DWORD *)Entry + 190),
            (char)Entry,
            v12,
            v11);
        }
        v15 = (__int64 *)*((_QWORD *)Entry + 95);
        if ( v15 )
        {
          AMLIFinalizeObject(v15, 0);
          AMLIDereferenceHandleEx(*((volatile signed __int32 **)Entry + 95));
          *((_QWORD *)Entry + 95) = 0LL;
        }
      }
      if ( _bittest64((const signed __int64 *)Entry + 1, 0x2Du) )
      {
        v16 = (void *)*((_QWORD *)Entry + 76);
        if ( v16 )
        {
          ExFreePoolWithTag(v16, 0);
        }
      }
      if ( _bittest64((const signed __int64 *)Entry + 1, 0x2Eu) )
      {
        v17 = (void *)*((_QWORD *)Entry + 77);
        if ( v17 )
        {
          ExFreePoolWithTag(v17, 0);
        }
      }
      v18 = (void *)*((_QWORD *)Entry + 84);
      if ( v18 )
      {
        ExFreePoolWithTag(v18, 0);
      }
      v19 = (void *)*((_QWORD *)Entry + 85);
      if ( v19 )
      {
        ExFreePoolWithTag(v19, 0);
      }
      v20 = (void *)*((_QWORD *)Entry + 86);
      if ( v20 )
      {
        ExFreePoolWithTag(v20, 0);
      }
      if ( *((__int64 *)Entry + 1) < 0 )
      {
        v21 = (void *)*((_QWORD *)Entry + 23);
        if ( v21 )
        {
          ExFreePoolWithTag(v21, 0);
        }
      }
      if ( (Entry[2] & 0x8000000) != 0 )
      {
        v22 = (void *)*((_QWORD *)Entry + 25);
        if ( v22 )
        {
          ExFreePoolWithTag(v22, 'TpcA');
          *((_QWORD *)Entry + 25) = 0LL;
        }
      }
      v23 = (void *)*((_QWORD *)Entry + 116);
      if ( v23 )
      {
        ExFreePoolWithTag(v23, 'MpcA');
      }
      v24 = (volatile signed __int32 *)*((_QWORD *)Entry + 99);
      ExFreeToNPagedLookasideList(&DeviceExtensionLookAsideList, (PVOID)Entry);
      if ( !v24 || _InterlockedExchangeAdd(v24 + 183, 0xFFFFFFFF) != 1 )
      {
        return;
      }
      Entry = v24;
    }
LABEL_48:
    __fastfail(3u);
  }
  ACPIInitReferenceDeviceExtension((__int64)Entry);
  *((_DWORD *)Entry + 224) = *(_DWORD *)(**((_QWORD **)Entry + 95) + 40LL);
  v14 = (_QWORD *)qword_14008DD08;
  if ( *(__int64 **)qword_14008DD08 != &AcpiDevicesWhichMightNeedEnumerationList )
  {
    goto LABEL_48;
  }
  *((_QWORD *)Entry + 111) = qword_14008DD08;
  *((_QWORD *)Entry + 110) = &AcpiDevicesWhichMightNeedEnumerationList;
  *v14 = Entry + 220;
  qword_14008DD08 = (__int64)(Entry + 220);
  _InterlockedOr64((volatile signed __int64 *)Entry + 126, v13);
}
