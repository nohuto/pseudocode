/*
 * XREFs of ??$MakeOrThrow@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@wil@@YA?AV?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z
 * Callers:
 *     ?RefreshWorker@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 * Callees:
 *     ??$Make@VAppAudioNotifications@@V?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAppAudioNotifications@@@12@$$QEAV?$weak_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

__int64 *__fastcall wil::MakeOrThrow<AppAudioNotifications,std::weak_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>,std::wstring>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::Details::Make<AppAudioNotifications,std::weak_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>,std::wstring>(
    a1,
    a2,
    a3);
  if ( !*a1 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      63LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
      v4);
  }
  return a1;
}
