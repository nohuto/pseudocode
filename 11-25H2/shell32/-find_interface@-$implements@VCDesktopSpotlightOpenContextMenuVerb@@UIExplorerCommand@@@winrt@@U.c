/*
 * XREFs of ?find_interface@?$implements@VCDesktopSpotlightOpenContextMenuVerb@@UIExplorerCommand@@@winrt@@UEBAPEAXAEBUguid@2@@Z @ 0x1804EF3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<CDesktopSpotlightOpenContextMenuVerb,IExplorerCommand>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  v2 = a1 - 8;
  v3 = *a2 - winrt::impl::guid_v<IExplorerCommand>;
  if ( *a2 == winrt::impl::guid_v<IExplorerCommand> )
    v3 = a2[1] + 0x461FDC3C4E38834BLL;
  return v2 & -(__int64)(v3 == 0);
}
