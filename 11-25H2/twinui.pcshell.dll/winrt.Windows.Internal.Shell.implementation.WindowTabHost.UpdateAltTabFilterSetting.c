/*
 * XREFs of ?UpdateAltTabFilterSetting@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?OnSettingChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?perform_delayed_initialization@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SyncAllAppWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_KXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::UpdateAltTabFilterSetting(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+18h]

  v2 = this + 82;
  AcquireSRWLockExclusive(this + 82);
  v13 = v2;
  v11 = 0;
  v12 = 4;
  if ( (int)SHWindowsPolicyGetValue((__int64)&POLID_MultiTaskingAltTabFilter, (__int64)&v11, (__int64)&v12) >= 0 && v11 )
  {
    v5 = --v11;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(PVOID, __int64, int *))(*(_QWORD *)this[20].Ptr + 40LL))(this[20].Ptr, 19LL, &v11);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        757LL,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
        (const char *)(unsigned int)v6);
    }
    v5 = v11;
  }
  if ( LODWORD(this[104].Ptr) != v5 )
  {
    LODWORD(this[104].Ptr) = v5;
    LOBYTE(v3) = 3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
      1u,
      v3,
      v4);
    winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncAllAppWindows(
      (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)this,
      v7,
      v8,
      v9);
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
