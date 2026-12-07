/*
 * XREFs of ACPIInitDeleteDeviceExtension
 * Callers:
 *     ACPIInitDereferenceDeviceExtensionLocked
 *     ACPIInitRemoveDeviceExtension
 * Callees:
 *     ACPICleanDeviceDependenciesWithTreeLock
 *     ACPIInitFreeDeviceExtensionInterfaceNames
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInitRemovePowerNodes
 *     ACPIInternalInterruptPolarityCacheCleanup
 *     ACPIInternalMoveList
 *     AMLIDereferenceHandleEx
 *     AMLIFinalizeObject
 *     PnpiCleanupForceActiveBothInterrupts
 *     WPP_RECORDER_SF_Dqss
 */

void __fastcall ACPIInitDeleteDeviceExtension(__int64 a1)
{
  __int64 i; // rcx
  unsigned __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  const char *v14; // rdx
  const char *v15; // rcx
  __int64 *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  __int64 v25; // rdi

  for ( i = 0LL; (unsigned int)i <= 4; i = (unsigned int)(i + 1) )
  {
    if ( *(_QWORD *)(a1 + 8 * i + 408) )
    {
      if ( (*(_DWORD *)(a1 + 1120) & 0x20000) == 0 && (*(_DWORD *)(a1 + 8) & 0x800LL) != 0 )
      {
        ACPIInitReferenceDeviceExtension(a1);
        v4 = (_QWORD *)(a1 + 880);
        *(_DWORD *)(a1 + 896) = *(_DWORD *)(**(_QWORD **)(a1 + 760) + 40LL);
        v5 = (_QWORD *)qword_14008B0E8;
        if ( *(__int64 **)qword_14008B0E8 != &AcpiDevicesWhichMightNeedEnumerationList )
        {
LABEL_49:
          __fastfail(3u);
        }
        *v4 = &AcpiDevicesWhichMightNeedEnumerationList;
        *(_QWORD *)(a1 + 888) = v5;
        *v5 = v4;
        qword_14008B0E8 = a1 + 880;
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1120), v3);
        return;
      }
      break;
    }
  }
  ACPIInitRemovePowerNodes(a1);
  PnpiCleanupForceActiveBothInterrupts(a1);
  ACPIInternalInterruptPolarityCacheCleanup(a1);
  while ( a1 )
  {
    v6 = (_QWORD *)(a1 + 816);
    v7 = *(_QWORD *)(a1 + 816);
    if ( *(_QWORD *)(v7 + 8) != a1 + 816 )
    {
      goto LABEL_49;
    }
    v8 = *(_QWORD **)(a1 + 824);
    if ( (_QWORD *)*v8 != v6 )
    {
      goto LABEL_49;
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    *(_QWORD *)(a1 + 824) = a1 + 816;
    *v6 = v6;
    ACPICleanDeviceDependenciesWithTreeLock((_QWORD *)a1);
    v9 = (_QWORD *)(a1 + 848);
    v10 = *(_QWORD *)(a1 + 848);
    if ( *(_QWORD *)(v10 + 8) != a1 + 848 )
    {
      goto LABEL_49;
    }
    v11 = *(_QWORD **)(a1 + 856);
    if ( (_QWORD *)*v11 != v9 )
    {
      goto LABEL_49;
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    v12 = (_QWORD *)(a1 + 832);
    *(_QWORD *)(a1 + 856) = a1 + 848;
    *v9 = v9;
    if ( (_QWORD *)*v12 != v12 )
    {
      ACPIInternalMoveList(v12, (__int64)&AcpiUnresolvedEjectList);
    }
    v13 = *(_QWORD *)(a1 + 8);
    if ( (v13 & 0x80000000000LL) != 0 )
    {
      v14 = byte_1400753D8;
      v15 = byte_1400753D8;
      if ( (v13 & 0x200000000000LL) != 0 )
      {
        v14 = *(const char **)(a1 + 608);
        if ( (v13 & 0x400000000000LL) != 0 )
        {
          v15 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x16u,
          0xAu,
          &WPP_d6d09210be433525947e6da7c5185dc5_Traceguids,
          *(_DWORD *)(a1 + 760),
          a1,
          v14,
          v15);
      }
      v16 = *(__int64 **)(a1 + 760);
      if ( v16 )
      {
        AMLIFinalizeObject(v16, 0);
        AMLIDereferenceHandleEx(*(volatile signed __int32 **)(a1 + 760));
        *(_QWORD *)(a1 + 760) = 0LL;
      }
    }
    if ( _bittest64((const signed __int64 *)(a1 + 8), 0x2Du) )
    {
      v17 = *(void **)(a1 + 608);
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
      }
    }
    if ( _bittest64((const signed __int64 *)(a1 + 8), 0x2Eu) )
    {
      v18 = *(void **)(a1 + 616);
      if ( v18 )
      {
        ExFreePoolWithTag(v18, 0);
      }
    }
    v19 = *(void **)(a1 + 672);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
    v20 = *(void **)(a1 + 680);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
    }
    v21 = *(void **)(a1 + 688);
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
    }
    if ( *(__int64 *)(a1 + 8) < 0 )
    {
      v22 = *(void **)(a1 + 184);
      if ( v22 )
      {
        ExFreePoolWithTag(v22, 0);
      }
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
    {
      v23 = *(void **)(a1 + 200);
      if ( v23 )
      {
        ExFreePoolWithTag(v23, 'TpcA');
        *(_QWORD *)(a1 + 200) = 0LL;
      }
    }
    v24 = *(void **)(a1 + 928);
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 'MpcA');
    }
    ACPIInitFreeDeviceExtensionInterfaceNames((UNICODE_STRING *)a1);
    v25 = *(_QWORD *)(a1 + 792);
    ExFreeToNPagedLookasideList(&DeviceExtensionLookAsideList, (PVOID)a1);
    if ( !v25 || _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 732), 0xFFFFFFFF) != 1 )
    {
      break;
    }
    a1 = v25;
  }
}
