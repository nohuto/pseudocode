/*
 * XREFs of ??$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVfailure_subscription_manager@01@@Z @ 0x180076658
 * Callers:
 *     WilInitialize @ 0x18013B720 (WilInitialize.c)
 * Callees:
 *     ??0failure_subscription_manager@details@wil@@QEAA@XZ @ 0x1800766C0 (--0failure_subscription_manager@details@wil@@QEAA@XZ.c)
 *     ??1failure_subscription_manager@details@wil@@QEAA@XZ @ 0x180076760 (--1failure_subscription_manager@details@wil@@QEAA@XZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<wil::details::failure_subscription_manager,>(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 && wil::details::g_failure_subscription_manager )
    {
      wil::details::failure_subscription_manager::~failure_subscription_manager(wil::details::g_failure_subscription_manager);
      wil::details::g_failure_subscription_manager = 0LL;
    }
  }
  else if ( !wil::details::g_failure_subscription_manager )
  {
    memset_0(&unk_1803B2A40, 0, 0x200uLL);
    wil::details::g_failure_subscription_manager = (wil::details::failure_subscription_manager *)wil::details::failure_subscription_manager::failure_subscription_manager((wil::details::failure_subscription_manager *)&unk_1803B2A40);
  }
}
