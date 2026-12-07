/*
 * XREFs of ?QueryInterface@?$implements@VSnapEducationHandler@@UIApplicationViewChangeListener@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$root_implements@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@QEAAIXZ
 *     ?query_interface_common@?$root_implements@VSnapLayoutProvider@@UIInspectable@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 */

__int64 __fastcall winrt::implements<SnapEducationHandler,IApplicationViewChangeListener>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v3; // r10
  __int64 v4; // rax
  unsigned int v5; // r9d

  v3 = a1 & -(__int64)(a1 != -8);
  v4 = *a2 - winrt::impl::guid_v<IApplicationViewChangeListener>;
  if ( *a2 == winrt::impl::guid_v<IApplicationViewChangeListener> )
  {
    v4 = a2[1] - 0x5C48281337B642A9LL;
  }
  if ( v4 )
  {
    *a3 = 0LL;
    return (unsigned int)winrt::impl::root_implements<SnapLayoutProvider,IInspectable>::query_interface_common(
                           (volatile signed __int64 *)(a1 + 8),
                           a2,
                           a3);
  }
  *a3 = v3;
  if ( !v3 )
  {
    return (unsigned int)winrt::impl::root_implements<SnapLayoutProvider,IInspectable>::query_interface_common(
                           (volatile signed __int64 *)(a1 + 8),
                           a2,
                           a3);
  }
  winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo>::AddRef(
    a1 + 8,
    a2,
    a3,
    0LL);
  return v5;
}
