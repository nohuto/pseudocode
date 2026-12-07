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
  int v7; // ebx
  _QWORD *Pool2; // rax
  __int64 v9; // rdx
  void *v10; // rdi
  __int64 v11; // rdx
  int MessageGuid; // [rsp+20h] [rbp-38h]
  PVOID P[3]; // [rsp+40h] [rbp-18h] BYREF

  P[0] = 0LL;
  if ( qword_140089E88 && (unsigned __int8)AcpiQueryPlatformExtensionRegistered() )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'NpcA');
    v10 = Pool2;
    if ( Pool2 )
    {
      Pool2[1] = Pool2;
      *Pool2 = Pool2;
      Pool2[4] = a2;
      Pool2[6] = a4;
      Pool2[5] = AcpiInterpreterPausedSignalEventCallback;
      Pool2[2] = a1;
      v7 = AcpiCreateDiscoveryDeleteParameters(Pool2, 0, P);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(PVOID))xmmword_140089E90)(P[0]);
        if ( v7 != 259 )
        {
          AcpiNotifyDiscoverDeleteMainCompletion((char *)P[0]);
          v7 = 259;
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
            v7);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qqD(WPP_GLOBAL_Control->AutoLogContext, v11, 0x13u, 0xFu, MessageGuid);
        }
        ExFreePoolWithTag(v10, 'NpcA');
        if ( P[0] )
        {
          ExFreePoolWithTag(P[0], 'NpcA');
        }
      }
    }
    else
    {
      v7 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqD(WPP_GLOBAL_Control->AutoLogContext, v9, 0x13u, 0xEu, MessageGuid);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v7;
}
