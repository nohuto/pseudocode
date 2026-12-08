/*
 * XREFs of AcpiNotifyPlExtDiscoverDeviceAsync
 * Callers:
 *     ACPIAmliPreDefinedRootObjectsNotifyPepDiscoverDevice
 *     ACPIBuildProcessDevicePhasePep
 *     ACPIBuildProcessPowerResourcePhasePep
 *     ACPIBuildProcessRunMethodPhaseCheckPep
 *     ACPIBuildProcessThermalZonePep
 *     ACPIRootDeviceNotifyPepDiscoverDevice
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIAmliBuildObjectPathnameUnicode
 *     AcpiCreateDiscoveryDeleteParameters
 *     AcpiNotifyDiscoverDeleteMainCompletion
 *     AcpiQueryPlatformExtensionRegistered
 *     AMLIDereferenceHandleEx
 *     AMLIReferenceHandleEx
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall AcpiNotifyPlExtDiscoverDeviceAsync(volatile signed __int32 *hHeap, __int64 a2, __int64 a3)
{
  PVOID v3; // rsi
  char v4; // r15
  _QWORD *v5; // rdi
  int v9; // ebx
  char *Pool2; // rax
  __int128 v12; // xmm0
  char *v13; // rsi
  PVOID P[2]; // [rsp+40h] [rbp-38h] BYREF
  PVOID v15; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v15 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( !qword_140089E88 || !(unsigned __int8)AcpiQueryPlatformExtensionRegistered() )
  {
    v9 = 0;
LABEL_4:
    if ( P[1] )
    {
      ExFreePoolWithTag(P[1], 'SpcA');
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'NpcA');
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'NpcA');
    }
    if ( v9 < 0 && v4 )
    {
      AMLIDereferenceHandleEx(hHeap);
    }
    return (unsigned int)v9;
  }
  v9 = ACPIAmliBuildObjectPathnameUnicode((__int64 *)hHeap, (UNICODE_STRING *)P, 1);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x13u,
        0xBu,
        (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
        hHeap,
        v9);
    }
    goto LABEL_4;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'NpcA');
  v5 = Pool2;
  if ( !Pool2 )
  {
    v9 = -1073741670;
    goto LABEL_4;
  }
  v12 = *(_OWORD *)P;
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  *(_OWORD *)(Pool2 + 56) = v12;
  *((_QWORD *)Pool2 + 5) = a2;
  *((_QWORD *)Pool2 + 6) = a3;
  AMLIReferenceHandleEx((__int64)hHeap);
  v4 = 1;
  v5[2] = hHeap;
  v9 = AcpiCreateDiscoveryDeleteParameters(v5, 1, &v15);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x13u,
        0xCu,
        (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
        hHeap,
        v9);
    }
    v3 = v15;
    goto LABEL_4;
  }
  v13 = (char *)v15;
  v9 = ((__int64 (__fastcall *)(PVOID))xmmword_140089E90)(v15);
  if ( v9 != 259 )
  {
    AcpiNotifyDiscoverDeleteMainCompletion(v13);
    v9 = 259;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xDu,
      (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
      hHeap,
      v9);
  }
  return (unsigned int)v9;
}
