/*
 * XREFs of ACPIDevicePowerProcessPhase5DeviceSubPhase2
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     memmove
 *     WPP_RECORDER_SF_qdqss
 *     WPP_RECORDER_SF_qLqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase5DeviceSubPhase2(__int64 a1)
{
  __int64 v1; // rbx
  const char *v2; // r14
  __int64 v3; // rdx
  const char *v5; // rcx
  const char *v6; // r8
  __int64 v7; // rax
  __int64 *v8; // r15
  int v9; // edi
  __int64 result; // rax
  KIRQL v11; // al
  __int64 v12; // rcx
  KIRQL v13; // r12
  void *v14; // rbp
  int v15; // eax
  __int64 v16; // rcx
  const char *v17; // rax
  unsigned int *Pool2; // rax
  _OWORD *v19; // rcx
  size_t v20; // r8

  v1 = *(_QWORD *)(a1 + 40);
  v2 = byte_140073290;
  v3 = 0LL;
  *(_DWORD *)(a1 + 212) = 5;
  v5 = byte_140073290;
  v6 = byte_140073290;
  if ( v1 )
  {
    v7 = *(_QWORD *)(v1 + 8);
    v3 = v1;
    if ( (v7 & 0x200000000000LL) != 0 )
    {
      v6 = *(const char **)(v1 + 608);
      if ( (v7 & 0x400000000000LL) != 0 )
      {
        v5 = *(const char **)(v1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v3,
      0xAu,
      0x4Du,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      5,
      v3,
      v6,
      v5);
  }
  if ( _bittest64((const signed __int64 *)(v1 + 8), 0x33u)
    || (v8 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1397904223)) == 0LL )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v1 + 1008), 0xFFFFFFFFFFFFFEFFuLL);
    v9 = 0;
LABEL_8:
    ACPIDeviceCompleteGenericPhase(0LL, v9, 0LL, a1);
    return 0LL;
  }
  v9 = 0;
  v11 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v12 = *(_QWORD *)(v1 + 688);
  v13 = v11;
  if ( v12 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(v12 + 24) + 40LL, 'OpcA');
    v14 = Pool2;
    if ( Pool2 )
    {
      v19 = *(_OWORD **)(v1 + 688);
      *(_OWORD *)Pool2 = *v19;
      *((_OWORD *)Pool2 + 1) = v19[1];
      v20 = Pool2[6];
      *((_QWORD *)Pool2 + 4) = Pool2 + 10;
      memmove(Pool2 + 10, *(const void **)(*(_QWORD *)(v1 + 688) + 32LL), v20);
    }
    else
    {
      v9 = -1073741670;
    }
  }
  else
  {
    v14 = 0LL;
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v13);
  if ( v14 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v1 + 1008), 0xFFFFFFFFFFFFFEFFuLL);
    *(_DWORD *)(a1 + 56) |= 0x1000000u;
    v15 = AMLIAsyncEvalObject(v8, 0LL, 1, (__int64)v14, ACPIDeviceCompleteGenericPhase, a1);
    v16 = *(_QWORD *)(v1 + 8);
    v9 = v15;
    if ( (v16 & 0x200000000000LL) != 0 )
    {
      v17 = *(const char **)(v1 + 608);
      if ( (v16 & 0x400000000000LL) != 0 )
      {
        v2 = *(const char **)(v1 + 616);
      }
    }
    else
    {
      v17 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xAu,
        0x4Eu,
        (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
        a1,
        v9,
        v1,
        v17,
        v2);
    }
    ExFreePoolWithTag(v14, 0);
  }
  AMLIDereferenceHandleEx((volatile signed __int32 *)v8);
  result = 259LL;
  if ( v9 != 259 )
  {
    goto LABEL_8;
  }
  return result;
}
