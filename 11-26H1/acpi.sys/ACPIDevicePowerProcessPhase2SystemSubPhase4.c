/*
 * XREFs of ACPIDevicePowerProcessPhase2SystemSubPhase4
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_i
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall ACPIDevicePowerProcessPhase2SystemSubPhase4(_DWORD *a1)
{
  int v1; // esi
  int v3; // ebx
  int v4; // ebp
  __int64 *v5; // rbx
  PVOID Pool2; // rax
  void *v7; // rbp
  PVOID v8; // rax
  int v9; // eax
  __int64 result; // rax
  int v11; // [rsp+80h] [rbp+8h] BYREF
  int v12; // [rsp+84h] [rbp+Ch]

  v1 = 0;
  a1[53] = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x43u,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      0);
  }
  v3 = a1[26];
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  v4 = a1[27];
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  if ( v3 != 1 || v4 != 5 || !gUsb4ControlGranted )
  {
    goto LABEL_13;
  }
  v5 = AMLIGetNamedChild(*(__int64 **)(RootDeviceExtension + 760), 1129533279);
  if ( v5 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA0uLL, 'ApcA');
    v11 = 0;
    v7 = Pool2;
    v12 = AcpiRootFeaturesGranted;
    *((_QWORD *)Pool2 + 4) = &SB_OSC_UUID;
    *((_WORD *)Pool2 + 21) = 1;
    *((_QWORD *)Pool2 + 7) = 1LL;
    *((_WORD *)Pool2 + 41) = 1;
    *((_WORD *)Pool2 + 1) = 3;
    *((_WORD *)Pool2 + 61) = 3;
    *((_QWORD *)Pool2 + 19) = &v11;
    *((_DWORD *)Pool2 + 6) = 16;
    *((_QWORD *)Pool2 + 12) = 2LL;
    *((_DWORD *)Pool2 + 36) = 8;
    v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'ApcA');
    v9 = AMLIAsyncEvalObject(v5, (__int64)v8, 4, (__int64)v7, &ACPIDeviceCompleteOscReevalPhase, (__int64)a1);
    v1 = v9;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_i(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xAu,
        0x44u,
        (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
        v9);
    }
    AMLIDereferenceHandleEx((volatile signed __int32 *)v5);
    ExFreePoolWithTag(v7, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x45u,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1);
  }
  result = 259LL;
  if ( v1 != 259 )
  {
LABEL_13:
    ACPIDeviceCompleteGenericPhase(0LL, v1, 0LL, (__int64)a1);
    return 0LL;
  }
  return result;
}
