/*
 * XREFs of ?xxxEndGetWidnowTrackInfoAsync@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxProcessAsyncSendMessage
 * Callees:
 *     ?TrackedWindowTrackingInfo@NotifyShell@@YAXPEAUtagWND@@QEBUtagMINMAXINFO@@@Z
 *     __security_check_cookie
 *     xxxInitSendValidateMinMaxInfoEx
 */

void __fastcall xxxEndGetWidnowTrackInfoAsync(struct tagWND *this)
{
  const struct tagMINMAXINFO *const v2; // r8
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  v4 = 0LL;
  memset(v3, 0, sizeof(v3));
  xxxInitSendValidateMinMaxInfoEx(this, (__int64)v3, 0LL);
  NotifyShell::TrackedWindowTrackingInfo(this, (struct tagWND *)v3, v2);
}
