/*
 * XREFs of ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand
 *     SHELL32_SendToMenu_VerifyTargetedCommand
 * Callees:
 *     ??0CSendToMenu@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z
 *     ?Release@CSendToMenu@@UEAAKXZ
 */

__int64 __fastcall CSendToMenu::CreateWrappedMenu(
        IUnknown *punk,
        struct IDataObject *a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a3,
        struct CSendToMenu **a4)
{
  int v8; // edi
  CSendToMenu *v9; // rax
  CSendToMenu *v11; // rax
  CSendToMenu *v12; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CSendToMenu *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = CSendToMenu::CSendToMenu(v9);
    v12 = v11;
    if ( v11 )
    {
      v8 = CSendToMenu::_InitializeWrappedMenu(v11, punk, a2, a3);
      if ( v8 < 0 )
      {
        CSendToMenu::Release(v12);
      }
      else
      {
        *a4 = v12;
      }
    }
  }
  return (unsigned int)v8;
}
