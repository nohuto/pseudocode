/*
 * XREFs of ?find_interface@?$implements@UTabTipAdapter@KeyboardHosting@@UIMessageProxyReconnectAdapterOwner@@UIRemoteTabTipAdapter@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<KeyboardHosting::TabTipAdapter,IMessageProxyReconnectAdapterOwner,IRemoteTabTipAdapter>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax

  v2 = a1 - 16;
  v3 = *a2 - winrt::impl::guid_v<IMessageProxyReconnectAdapterOwner>;
  if ( *a2 == winrt::impl::guid_v<IMessageProxyReconnectAdapterOwner> )
  {
    v3 = a2[1] + 0x3A62704269985A7DLL;
  }
  if ( v3 )
  {
    v4 = *a2 - winrt::impl::guid_v<IRemoteTabTipAdapter>;
    if ( *a2 == winrt::impl::guid_v<IRemoteTabTipAdapter> )
    {
      v4 = a2[1] + 0x6BD77CD77F11C4FLL;
    }
    if ( v4 )
    {
      return 0LL;
    }
    else
    {
      return (v2 + 8) & -(__int64)(v2 != 0);
    }
  }
  return v2;
}
