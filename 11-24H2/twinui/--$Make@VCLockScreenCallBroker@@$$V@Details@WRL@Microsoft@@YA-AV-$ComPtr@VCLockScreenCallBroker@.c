/*
 * XREFs of ??$Make@VCLockScreenCallBroker@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenCallBroker@@@12@XZ @ 0x18010C7A4
 * Callers:
 *     ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ @ 0x1800AB1A0 (-PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CF480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800CF480.c)
 *     ??0CLockScreenCallBroker@@QEAA@XZ @ 0x1800FE590 (--0CLockScreenCallBroker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CLockScreenCallBroker,>(__int64 *a1)
{
  CLockScreenCallBroker *v2; // rax
  volatile int *v3; // rdx
  CLockScreenCallBroker *v4; // rdi

  *a1 = 0LL;
  v2 = (CLockScreenCallBroker *)operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CLockScreenCallBroker::CLockScreenCallBroker(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(
        *a1,
        v3);
    *a1 = (__int64)v4;
  }
  return a1;
}
