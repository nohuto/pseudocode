/*
 * XREFs of ?_SetRecurseBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C7810
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C7300 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFolderCustomize::_SetRecurseBox(CFolderCustomize *this, HWND a2)
{
  HWND DlgItem; // rax
  IPropertyBag *propBag; // [rsp+30h] [rbp-448h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String2[264]; // [rsp+250h] [rbp-228h] BYREF

  propBag = 0LL;
  if ( SHGetViewStatePropertyBag(
         *((LPCITEMIDLIST *)this + 3),
         L"Shell",
         0x10u,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         (void **)&propBag) >= 0 )
  {
    if ( PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260) >= 0
      && value[0]
      && PSPropertyBag_ReadStr(*((IPropertyBag **)this + 4), L"FolderType", String2, 260) >= 0
      && !lstrcmpiW(value, String2) )
    {
      DlgItem = GetDlgItem(a2, 14177);
      SendMessageW(DlgItem, 0xF1u, 1uLL, 0LL);
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
}
