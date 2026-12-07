/*
 * XREFs of ?VmBusIsFeatureEnabled@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?DxgkGetFeatureDescriptor@@YAPEBUDXGK_FEATURE_DESC@@W4_DXGK_FEATURE_ID@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DpiIsFeatureEnabled
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusIsFeatureEnabled(struct VMBPACKETCOMPLETION__ **a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 FeatureDescriptor; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
  v3 = v2;
  if ( v2 )
  {
    v6 = 0LL;
    LODWORD(v6) = DpiIsFeatureEnabled(0LL, *(_DWORD *)(v2 + 24), 0, (__int128 *)((char *)&v6 + 10));
    if ( (BYTE12(v6) & 2) != 0 )
    {
      FeatureDescriptor = DxgkGetFeatureDescriptor(*(_DWORD *)(v3 + 24));
      DWORD1(v6) = *(_DWORD *)FeatureDescriptor;
      WORD4(v6) = *(_WORD *)(FeatureDescriptor + 4);
    }
    VmBusCompletePacket(a1[16], &v6, 0x10u);
    LOBYTE(v2) = 1;
  }
  return v2;
}
