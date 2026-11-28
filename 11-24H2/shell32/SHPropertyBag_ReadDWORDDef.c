/*
 * XREFs of SHPropertyBag_ReadDWORDDef @ 0x1801D9918
 * Callers:
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802ADCE8 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1804C14EC (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SHPropertyBag_ReadDWORDDef(IPropertyBag *a1, const WCHAR *a2, DWORD *a3, DWORD a4)
{
  HRESULT result; // eax

  result = PSPropertyBag_ReadDWORD(a1, a2, a3);
  if ( result < 0 )
    *a3 = a4;
  return result;
}
