/*
 * XREFs of ?RegisterForCMNotifications@HolographicDriverDetectedWatcher@Mirage@Windows@@QEAAJXZ
 * Callers:
 *     ??0CAnalogCompositorManager@@AEAA@XZ
 * Callees:
 *     ?DriverDetected@HolographicDriverDetectedWatcher@Mirage@Windows@@SA_NXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall Windows::Mirage::HolographicDriverDetectedWatcher::RegisterForCMNotifications(wil::details **this)
{
  void *v2; // rdx
  int v4; // [rsp+20h] [rbp-1B8h] BYREF
  _BYTE v5[4]; // [rsp+24h] [rbp-1B4h] BYREF
  int v6; // [rsp+28h] [rbp-1B0h]
  GUID v7; // [rsp+30h] [rbp-1A8h]

  v4 = 416;
  memset_0(v5, 0, 0x19CuLL);
  v6 = 0;
  v7 = GUID_DEVINTERFACE_HOLOGRAPHIC_DISPLAY;
  CM_Register_Notification(
    (__int64)&v4,
    (__int64)this,
    (__int64)&_lambda_d10d8a4b96f47c58ecefc665244380ef_::_lambda_invoker_cdecl_,
    (__int64)(this + 4));
  if ( Windows::Mirage::HolographicDriverDetectedWatcher::DriverDetected() )
  {
    wil::details::SetEvent(*this, v2);
  }
  return 0LL;
}
