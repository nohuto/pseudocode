/*
 * XREFs of ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x1800D4880
 * Callers:
 *     ?IsVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800D485C (-IsVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x180376B94 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible(
        __int64 a1)
{
  const WCHAR *v2; // rdx
  IPropertyBag *v3; // rcx
  int v4; // edi
  BOOL value; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 24) & 0x20000) == 0 )
  {
    v2 = *(const WCHAR **)a1;
    v3 = *(IPropertyBag **)(a1 + 8);
    v4 = 0;
    value = 0;
    if ( PSPropertyBag_ReadBOOL(v3, v2, &value) >= 0 )
    {
      LOBYTE(v4) = value;
      if ( v4 != (*(_DWORD *)(a1 + 24) & 1) )
        *(_DWORD *)(a1 + 24) = 2 - value;
    }
  }
}
