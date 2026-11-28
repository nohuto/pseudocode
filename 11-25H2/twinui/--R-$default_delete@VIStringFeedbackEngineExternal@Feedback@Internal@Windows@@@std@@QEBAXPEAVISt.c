/*
 * XREFs of ??R?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@QEBAXPEAVIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@Z @ 0x18010F3FC
 * Callers:
 *     ??1?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x18021C6B0 (--1-$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U-$default_delete@VISt.c)
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18021CA48 (-GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV-$unique_ptr@VIStringFeedbac.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::default_delete<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
    return (**a2)(a2, 1LL);
  return result;
}
