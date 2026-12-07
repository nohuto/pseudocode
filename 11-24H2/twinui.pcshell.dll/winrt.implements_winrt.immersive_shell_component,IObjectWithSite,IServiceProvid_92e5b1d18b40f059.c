/*
 * XREFs of ?find_interface@?$implements@Uimmersive_shell_component@winrt@@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@2@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::immersive_shell_component,IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  v2 = a1 - 32;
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
      v6 = *a2 - winrt::impl::guid_v<IImmersiveShellComponent>;
      if ( *a2 == winrt::impl::guid_v<IImmersiveShellComponent> )
      {
        v6 = a2[1] + 0x3BA05710A3855A7ELL;
      }
      if ( v6 )
      {
        v7 = *a2 - winrt::impl::guid_v<IInspectable>;
        if ( *a2 == winrt::impl::guid_v<IInspectable> )
        {
          v7 = a2[1] + 0x6FE1EF9A5528A564LL;
        }
        if ( v7 )
        {
          return 0LL;
        }
        v5 = v2 + 24;
      }
      else
      {
        v5 = v2 + 16;
      }
    }
    else
    {
      v5 = v2 + 8;
    }
    return v5 & -(__int64)(v2 != 0);
  }
  return v2;
}
