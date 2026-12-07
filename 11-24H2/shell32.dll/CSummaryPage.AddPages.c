/*
 * XREFs of ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ
 *     ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreatePropertySheetPageW
 *     DestroyPropertySheetPage
 *     InitCommonControlsEx
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CSummaryPage::AddPages(
        CSummaryPage *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  __int64 v6; // rcx
  int Item; // edi
  __int64 v8; // r8
  HPROPSHEETPAGE v9; // rax
  const struct _GUID *v10; // rdx
  struct _PSP *v11; // rsi
  struct IShellItemArray *v12; // rcx
  void *v14; // [rsp+30h] [rbp-69h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+40h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR picce; // [rsp+B0h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &DetailsPropertyPage_AddPages_Start, a3, 1u, &picce);
  }
  *((_DWORD *)this + 9) = 1;
  Item = CSummaryPage::_OpenFirstItem((CSummaryPage *)((char *)this - 8));
  if ( Item >= 0 )
  {
    picce.Ptr = 0xC00000000008LL;
    InitCommonControlsEx((const INITCOMMONCONTROLSEX *)&picce);
    memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CSummaryPage::s_PropSheetDlgProc;
    constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CSummaryPage::s_PageCallback;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)16816;
    constPropSheetPagePointer.lParam = (LPARAM)this - 8;
    v9 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v11 = v9;
    if ( v9 )
    {
      if ( a2(v9, a3) )
      {
        Item = 0;
      }
      else
      {
        DestroyPropertySheetPage(v11);
      }
    }
    if ( *((_DWORD *)this + 23) )
    {
      if ( *((_DWORD *)this + 16) == 1 )
      {
        v12 = (struct IShellItemArray *)*((_QWORD *)this + 7);
        v14 = 0LL;
        if ( (int)CLicensePage::CreateInstance(v12, v10, &v14) >= 0 )
        {
          (*(void (__fastcall **)(void *, unsigned int (__fastcall *)(HPROPSHEETPAGE, __int64), __int64))(*(_QWORD *)v14 + 24LL))(
            v14,
            a2,
            a3);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &DetailsPropertyPage_AddPages_Stop, v8, 1u, &picce);
  }
  return (unsigned int)Item;
}
