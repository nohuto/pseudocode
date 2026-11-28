/*
 * XREFs of ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1800C5720
 * Callers:
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x1800C52B4 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 * Callees:
 *     ?_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z @ 0x1800C57EC (-_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800C58C4 (-RevokeFromGIT@@YAXK@Z.c)
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800C5954 (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800C5A10 (-QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitMenuPopup@CSendToMenu@@AEAAJXZ @ 0x1800C5EF4 (-_InitMenuPopup@CSendToMenu@@AEAAJXZ.c)
 */

int __fastcall CSendToMenu::_InitializeWrappedMenu(
        CSendToMenu *this,
        IUnknown *punk,
        struct IDataObject *a3,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a4)
{
  char v5; // si
  int result; // eax

  v5 = a4;
  if ( !CSendToMenu::_AllowSendTo(this, a3) )
    return -2147467259;
  RevokeFromGIT(*((_DWORD *)this + 15));
  result = MarshalToGIT((struct IUnknown *)a3, &GUID_0000010e_0000_0000_c000_000000000046, (unsigned int *)this + 15);
  if ( result >= 0 )
  {
    *((_BYTE *)this + 480) = (v5 & 0x10) != 0;
    result = CSendToMenu::QueryContextMenu((CSendToMenu *)((char *)this + 16), 0LL, 0, 0, 0, 0x1000u);
    if ( result >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 1, punk);
      return CSendToMenu::_InitMenuPopup(this);
    }
  }
  return result;
}
