/*
 * XREFs of ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 * Callees:
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CMenuSFToolbar::_RemoveDescriptionFromDataObject(struct IDataObject **this)
{
  _BYTE v2[4]; // [rsp+30h] [rbp-648h] BYREF
  WCHAR pszStr2[526]; // [rsp+34h] [rbp-644h] BYREF
  WCHAR Buffer[264]; // [rsp+450h] [rbp-228h] BYREF

  memset_0(v2, 0, 0x414uLL);
  if ( (int)DataObj_GetBlobWithIndex(this[70], g_cfDropDescription, -1, v2, 0x414u) >= 0 )
  {
    LoadStringW(g_hinst, 0x3067u, Buffer, 260);
    if ( !StrCmpICW(Buffer, pszStr2) )
    {
      RemoveDescriptionFromDataObject(this[70], g_cfDropDescription);
    }
  }
}
