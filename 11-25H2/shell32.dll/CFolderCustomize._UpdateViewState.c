/*
 * XREFs of ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z
 * Callers:
 *     ?_ApplyChangesToBag@CFolderCustomize@@AEAAJPEAUHWND__@@PEAUIPropertyBag@@H@Z
 * Callees:
 *     ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     EnumShellBrowsers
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
  CFolderCustomize *v10; // rcx
  HWND DlgItem; // rax
  int v12; // eax
  _QWORD v13[2]; // [rsp+20h] [rbp-51h] BYREF
  LPCWSTR lpString1; // [rsp+30h] [rbp-41h] BYREF
  __int64 v15; // [rsp+38h] [rbp-39h] BYREF
  __int64 v16; // [rsp+40h] [rbp-31h] BYREF
  int v17; // [rsp+48h] [rbp-29h]
  int v18; // [rsp+4Ch] [rbp-25h]
  WCHAR value[28]; // [rsp+50h] [rbp-21h] BYREF

  v6 = a4;
  v7 = 0;
  value[0] = 0;
  PSPropertyBag_ReadStr(a3, L"FolderType", value, 25);
  PSPropertyBag_Delete(a3, L"Mode");
  PSPropertyBag_Delete(a3, L"Vid");
  v15 = 0LL;
  if ( (int)SHGetFolderTypeDescription(
              (__int64)*(&off_180653888 + 3 * v6),
              (__int64)&GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
              (__int64)&v15) >= 0 )
  {
    lpString1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v15 + 48LL))(v15, &lpString1) >= 0 )
    {
      PSPropertyBag_WriteStr(a3, L"FolderType", lpString1);
      if ( a5 && (*((_DWORD *)this + 11) || lstrcmpiW(lpString1, value)) )
      {
        CFolderCustomize::_NotifyAboutWebView(v10, a2);
        DlgItem = GetDlgItem(a2, 14177);
        v12 = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
        v16 = *((_QWORD *)this + 3);
        LOBYTE(v7) = v12 == 1;
        v18 = 0;
        v13[0] = _RefreshView;
        v13[1] = &v16;
        v17 = v7;
        EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))RunWindowCallback, (__int64)v13);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
}
