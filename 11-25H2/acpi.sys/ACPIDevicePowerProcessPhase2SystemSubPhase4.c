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
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ACPIDevicePowerProcessPhase2SystemSubPhase4(_DWORD *a1)
{
  int v1; // edi
  unsigned int v3; // ebx
  unsigned int v4; // ebp
  __int64 *v5; // rbp
  _QWORD *Pool2; // rax
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rdx
  _QWORD *v10; // rax
  PVOID v11; // rax
  int v12; // eax
  __int64 result; // rax
  int v14; // [rsp+70h] [rbp+8h] BYREF
  int v15; // [rsp+74h] [rbp+Ch]

  v1 = 0;
  a1[53] = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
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
  if ( __PAIR64__(v4, v3) != 0x500000001LL || !Usb4ControlGranted )
  {
    goto LABEL_14;
  }
  v5 = AMLIGetNamedChild(*(__int64 **)(RootDeviceExtension + 760), 1129533279);
  if ( v5 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA0uLL, 'ApcA');
    v14 = 0;
    v7 = (__int64)Pool2;
    v8 = 2LL;
    v9 = 1LL;
    v15 = AcpiRootFeaturesGranted;
    Pool2[4] = &SB_OSC_UUID;
    v10 = Pool2 + 7;
    *(_WORD *)(v7 + 2) = 3;
    *(_DWORD *)(v7 + 24) = 16;
    do
    {
      *((_WORD *)v10 - 7) = 1;
      *v10 = v9++;
      v10 += 5;
      --v8;
    }
    while ( v8 );
    *(_WORD *)(v7 + 122) = 3;
    *(_DWORD *)(v7 + 144) = 8;
    *(_QWORD *)(v7 + 152) = &v14;
    v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'ApcA');
    v12 = AMLIAsyncEvalObject(v5, (__int64)v11, 4, v7, &ACPIDeviceCompleteOscReevalPhase, (__int64)a1);
    v1 = v12;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_i(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xAu,
        0x44u,
        (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
        v12);
    }
    AMLIDereferenceHandleEx((volatile signed __int32 *)v5);
    ExFreePoolWithTag((PVOID)v7, 0);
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
LABEL_14:
    ACPIDeviceCompleteGenericPhase(0LL, v1, 0LL, (__int64)a1);
    return 0LL;
  }
  return result;
}
