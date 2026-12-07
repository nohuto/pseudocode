/*
 * XREFs of AcpiNotifyPlExtDeleteDeviceAsync
 * Callers:
 *     AcpiNotifyPlExtDeleteDeviceSync
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiCreateDiscoveryDeleteParameters
 *     AcpiNotifyDiscoverDeleteMainCompletion
 *     AcpiQueryPlatformExtensionRegistered
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qqD
 */

__int64 __fastcall AcpiNotifyPlExtDeleteDeviceAsync(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _BYTE *v4; // rsi
  unsigned int v8; // ebx
  _QWORD *Pool2; // rax
  __int64 v10; // rdx
  void *v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  int MessageGuid; // [rsp+20h] [rbp-38h]
  PVOID P; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  P = 0LL;
  if ( !qword_14008CAA8 || !(unsigned __int8)AcpiQueryPlatformExtensionRegistered() )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'NpcA');
  v11 = Pool2;
  if ( !Pool2 )
  {
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqD(WPP_GLOBAL_Control->AutoLogContext, v10, 0x13u, 0xEu, MessageGuid);
    }
LABEL_15:
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'NpcA');
    }
    return v8;
  }
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  Pool2[4] = a2;
  Pool2[6] = a4;
  Pool2[5] = AcpiNotifyDeleteDeviceSyncCompletion;
  Pool2[2] = a1;
  v12 = AcpiCreateDiscoveryDeleteParameters(Pool2, 0, &P);
  v4 = P;
  v8 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqD(WPP_GLOBAL_Control->AutoLogContext, v13, 0x13u, 0xFu, MessageGuid);
    }
    ExFreePoolWithTag(v11, 'NpcA');
    goto LABEL_15;
  }
  v8 = ((__int64 (__fastcall *)(PVOID))xmmword_14008CAB0)(P);
  if ( v8 != 259 )
  {
    AcpiNotifyDiscoverDeleteMainCompletion(v4);
    v8 = 259;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0x10u,
      (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
      a1,
      v8);
  }
  return v8;
}
