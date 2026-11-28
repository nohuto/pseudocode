/*
 * XREFs of ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x1802C6238
 * Callers:
 *     ?_ApplyChangesToBag@CFolderCustomize@@AEAAJPEAUHWND__@@PEAUIPropertyBag@@H@Z @ 0x1802C4D4C (-_ApplyChangesToBag@CFolderCustomize@@AEAAJPEAUHWND__@@PEAUIPropertyBag@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x1802C5B74 (-_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     EnumShellBrowsers @ 0x180535390 (EnumShellBrowsers.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFolderCustomize::_UpdateViewState(
        CFolderCustomize *this,
        HWND a2,
        struct IPropertyBag *a3,
        int a4,
        int a5)
{
  __int64 v6; // rbx
  int v7; // edi
  __int64 v10; // r9
  CFolderCustomize *v11; // rcx
  HWND DlgItem; // rax
  int v13; // eax
  _QWORD v14[2]; // [rsp+20h] [rbp-51h] BYREF
  LPCWSTR lpString1; // [rsp+30h] [rbp-41h] BYREF
  __int64 v16; // [rsp+38h] [rbp-39h] BYREF
  __int64 v17; // [rsp+40h] [rbp-31h] BYREF
  int v18; // [rsp+48h] [rbp-29h]
  int v19; // [rsp+4Ch] [rbp-25h]
  WCHAR value[28]; // [rsp+50h] [rbp-21h] BYREF

  v6 = a4;
  v7 = 0;
  value[0] = 0;
  PSPropertyBag_ReadStr(a3, L"FolderType", value, 25);
  PSPropertyBag_Delete(a3, L"Mode");
  PSPropertyBag_Delete(a3, L"Vid");
  v16 = 0LL;
  if ( (int)SHGetFolderTypeDescription(
              *(&off_18063C688 + 3 * v6),
              &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
              &v16,
              v10) >= 0 )
  {
    lpString1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v16 + 48LL))(v16, &lpString1) >= 0 )
    {
      PSPropertyBag_WriteStr(a3, L"FolderType", lpString1);
      if ( a5 && (*((_DWORD *)this + 11) || lstrcmpiW(lpString1, value)) )
      {
        CFolderCustomize::_NotifyAboutWebView(v11, a2);
        DlgItem = GetDlgItem(a2, 14177);
        v13 = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
        v17 = *((_QWORD *)this + 3);
        LOBYTE(v7) = v13 == 1;
        v19 = 0;
        v14[0] = _RefreshView;
        v14[1] = &v17;
        v18 = v7;
        EnumShellBrowsers(RunWindowCallback, v14);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
}
