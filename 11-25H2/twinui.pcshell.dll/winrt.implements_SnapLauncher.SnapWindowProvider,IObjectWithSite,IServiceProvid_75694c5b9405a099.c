/*
 * XREFs of ?find_interface@?$implements@VSnapWindowProvider@SnapLauncher@@UIObjectWithSite@@UIServiceProvider@@UIUpdateViewValueSet@@Unon_agile@winrt@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<SnapLauncher::SnapWindowProvider,IObjectWithSite,IServiceProvider,IUpdateViewValueSet,winrt::non_agile>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  v2 = a1 - 24;
  v3 = *a2 - winrt::impl::guid_v<IObjectWithSite>;
  if ( *a2 == winrt::impl::guid_v<IObjectWithSite> )
  {
    v3 = a2[1] - 0x52733D00AA0029A2LL;
  }
  if ( v3 )
  {
    v4 = *a2 - *(_QWORD *)&winrt::impl::guid_v<IServiceProvider>.Data1;
    if ( *a2 == *(_QWORD *)&winrt::impl::guid_v<IServiceProvider>.Data1 )
    {
      v4 = a2[1] - *(_QWORD *)winrt::impl::guid_v<IServiceProvider>.Data4;
    }
    if ( v4 )
    {
      v6 = *a2 - winrt::impl::guid_v<IUpdateViewValueSet>;
      if ( *a2 == winrt::impl::guid_v<IUpdateViewValueSet> )
      {
        v6 = a2[1] - 0x36081BD12BA27DBBLL;
      }
      if ( v6 )
      {
        return 0LL;
      }
      v5 = v2 + 16;
    }
    else
    {
      v5 = v2 + 8;
    }
    return v5 & -(__int64)(v2 != 0);
  }
  return v2;
}
