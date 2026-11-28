/*
 * XREFs of ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800C56D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z @ 0x1800C57EC (-_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800C58C4 (-RevokeFromGIT@@YAXK@Z.c)
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800C5954 (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 */

__int64 __fastcall CSendToMenu::Initialize(
        CSendToMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  if ( !CSendToMenu::_AllowSendTo(this, a3) )
    return 2147500037LL;
  RevokeFromGIT(*((_DWORD *)this + 9));
  return MarshalToGIT((struct IUnknown *)a3, &GUID_0000010e_0000_0000_c000_000000000046, (unsigned int *)this + 9);
}
