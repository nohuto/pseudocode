/*
 * XREFs of ?LaunchOrToggle@CScreenClippingExperienceManager@@EEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnMessage@CScreenClippingExperienceManager@@EEAAJI_K_J@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?Create@LowLatencyAction@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?LaunchSnippingToolApp@CScreenClippingExperienceManager@@AEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 *     ?LogSuccessfulLaunch@CScreenClippingExperienceManager@@AEAAXUhstring@winrt@@W4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowExperience@CScreenClippingExperienceManager@@AEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 *     ?StartAppClose@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?TriggerBoost@?$consume_WindowsUdk_UI_Shell_ILowLatencyAction@UILowLatencyAction@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4BoostType@Shell@UI@WindowsUdk@3@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CScreenClippingExperienceManager::LaunchOrToggle(CScreenClippingExperienceManager *a1, int a2)
{
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  const unsigned __int16 *v8; // rdx
  int started; // edi
  __int64 v10; // rdx
  winrt::hstring *v12; // rax
  __int64 v13; // rcx
  __int64 v14[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v16; // [rsp+70h] [rbp+20h] BYREF
  __int64 v17; // [rsp+78h] [rbp+28h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"ScreenClippingExperienceManager.LaunchOrToggle");
  winrt::WindowsUdk::UI::Shell::LowLatencyAction::Create((const struct winrt::param::hstring *)&v17, v14);
  v16 = 4;
  winrt::impl::consume_WindowsUdk_UI_Shell_ILowLatencyAction<winrt::WindowsUdk::UI::Shell::ILowLatencyAction>::TriggerBoost(
    &v17,
    (unsigned int *)&v16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
  v5 = SingleViewExperienceLogging::Provider(v4);
  if ( *(_DWORD *)v5 > 5u )
  {
    v16 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v5,
      byte_18085E8E7,
      0LL,
      v7,
      (__int64)&v16);
  }
  if ( (int)CScreenClippingExperienceManager::LaunchSnippingToolApp(v6, a2) < 0 )
  {
    if ( *((_DWORD *)a1 + 24) == 2 )
    {
      started = CScreenClippingExperienceManager::StartAppClose(a1);
      if ( started < 0 )
      {
        v10 = 315LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
          (const char *)(unsigned int)started);
        return (unsigned int)started;
      }
    }
    else
    {
      started = CScreenClippingExperienceManager::ShowExperience(a1, a2);
      if ( started < 0 )
      {
        v10 = 319LL;
        goto LABEL_8;
      }
    }
    v8 = L"ScreenClipping";
    goto LABEL_12;
  }
  v8 = L"SnippingTool";
LABEL_12:
  v12 = winrt::hstring::hstring((winrt::hstring *)&v16, v8);
  CScreenClippingExperienceManager::LogSuccessfulLaunch(v13, v12, a2);
  return 0LL;
}
