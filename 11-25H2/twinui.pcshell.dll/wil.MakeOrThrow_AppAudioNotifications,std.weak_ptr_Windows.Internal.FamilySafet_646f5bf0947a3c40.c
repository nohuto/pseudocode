/*
 * XREFs of ??$MakeOrThrow@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@wil@@YA?AV?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@Z
 * Callers:
 *     ?RefreshWorker@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 * Callees:
 *     ??$Make@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAppAudioNotifications@@@12@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::MakeOrThrow<AppAudioNotifications,std::weak_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>>(
        __int64 *a1,
        _QWORD *a2)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::Details::Make<AppAudioNotifications,std::weak_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>>(
    a1,
    a2);
  if ( !*a1 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      63LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
      v3);
  }
  return a1;
}
