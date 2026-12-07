/*
 * XREFs of _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::InitializeGamingPostureStateAsync$_ResumeCoro$1_::_1_::catch$17
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_publish@H@wil@@YAXAEBU_WNF_STATE_NAME@@AEBH@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?wnf_is_published_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 */

__int64 __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::InitializeGamingPostureStateAsync__ResumeCoro_1_::_1_::catch_17(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  const char *v4; // r9
  bool *v5; // r8
  struct wil::WNF_CHANGE_STAMP_STRUCT *v6; // r9
  int is_published_nothrow; // eax
  char v8; // al
  int v10; // [rsp+20h] [rbp-38h]

  v3 = *(_QWORD *)(a2 + 72);
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,1,140737488355328,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(v3 + 32),
    (wil::ActivityThreadWatcher *)(v3 + 800));
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 232),
    (void *)0x104,
    (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturecontroller.cpp",
    v4);
  *(_BYTE *)(v3 + 936) = 0;
  is_published_nothrow = wil::wnf_is_published_nothrow(
                           &WNF_GAME_IS_GAMING_POSTURE_ACTIVE,
                           (const struct _WNF_STATE_NAME *)(v3 + 936),
                           v5,
                           v6);
  if ( is_published_nothrow < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 232),
      834LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)is_published_nothrow,
      v10);
  }
  v8 = *(_BYTE *)(v3 + 936);
  *(_BYTE *)(a2 + 64) = v8;
  if ( !v8 )
  {
    *(_DWORD *)(v3 + 880) = 0;
    wil::wnf_publish<int>(&WNF_GAME_IS_GAMING_POSTURE_ACTIVE, (const void *)(v3 + 880));
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(v3 + 800));
  return 0LL;
}
