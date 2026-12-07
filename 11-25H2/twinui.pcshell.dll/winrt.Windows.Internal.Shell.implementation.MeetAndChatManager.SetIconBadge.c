/*
 * XREFs of ?SetIconBadge@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUhstring@6@@Z
 * Callers:
 *     ?SetIconBadge@?$produce@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UIMeetAndChatManager@3456@@impl@winrt@@UEAAHIPEAX@Z
 * Callees:
 *     ??$IconBadgeChanged@AEBIPEBG@MeetAndChatTelemetry@@SAXAEBI$$QEAPEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MNIB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::SetIconBadge(
        winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *this,
        unsigned int a2,
        const struct winrt::hstring *a3,
        __int64 a4)
{
  wil *v7; // rcx
  void *v8; // r9
  int v9; // eax
  const WCHAR *v10; // rax
  bool v11; // bl
  const unsigned __int16 *v12; // rax
  int v13; // r9d
  NTSTATUS v14; // eax
  const WCHAR *v15; // r8
  LPCWCH *v16; // r8
  NTSTATUS v17; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  int bIgnoreCaseb; // [rsp+20h] [rbp-E0h]
  struct _WNF_STATE_NAME v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  RTL_SRWLOCK v24; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v25; // [rsp+50h] [rbp-B0h]
  LPCWCH lpString2[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h]
  unsigned __int64 v28; // [rsp+70h] [rbp-90h]
  WCHAR String1[128]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v22 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MNIB>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MNIB>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureFlyoutView((__int64)this, &v24);
  (*(void (__fastcall **)(PVOID))(*(_QWORD *)v24.Ptr + 48LL))(v24.Ptr);
  memset_0(String1, 0, sizeof(String1));
  v9 = wil::wnf_query_nothrow(v7, &v21, (bool *)String1, v8, &v23);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      95LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
      (const char *)(unsigned int)v9,
      bIgnoreCase);
  }
  if ( *(_QWORD *)a3 )
  {
    v10 = winrt::hstring::c_str(a3);
    v11 = CompareStringOrdinal(String1, -1, v10, -1, 1) != 2;
    v12 = winrt::hstring::c_str(a3);
    v14 = RtlPublishWnfStateData(WNF_SHEL_CHAT_ICON_BADGE, 0LL, v12, 2 * v13 + 2, 0LL) | 0x10000000;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        109LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
        (const char *)(unsigned int)v14,
        bIgnoreCasea);
    }
  }
  else
  {
    std::to_wstring(lpString2, a2);
    v15 = (const WCHAR *)lpString2;
    if ( v28 > 7 )
    {
      v15 = lpString2[0];
    }
    v11 = CompareStringOrdinal(String1, -1, v15, -1, 1) != 2;
    v16 = lpString2;
    if ( v28 > 7 )
    {
      v16 = (LPCWCH *)lpString2[0];
    }
    v17 = RtlPublishWnfStateData(WNF_SHEL_CHAT_ICON_BADGE, 0LL, v16, 2 * v27 + 2, 0LL) | 0x10000000;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        118LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
        (const char *)(unsigned int)v17,
        bIgnoreCaseb);
    }
    std::wstring::_Tidy_deallocate((void **)lpString2);
  }
  if ( v11 )
  {
    v23 = (unsigned __int64)winrt::hstring::c_str(a3);
    MeetAndChatTelemetry::IconBadgeChanged<unsigned int const &,unsigned short const *>(
      (int *)&v22,
      (const WCHAR **)&v23);
  }
  if ( v25 )
  {
    std::_Ref_count_base::_Decref(v25);
  }
}
