/*
 * XREFs of ?_AddPathToTree@CScopeDialog@@AEAAJXZ @ 0x180429680
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x18042A39C (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z @ 0x180428DC0 (-OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z.c)
 *     ?_ValidatePath@CScopeDialog@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18042CD2C (-_ValidatePath@CScopeDialog@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_AddPathToTree(CScopeDialog *this)
{
  int v2; // ebx
  HWND DlgItem; // rsi
  HCURSOR CursorW; // rax
  HCURSOR v5; // r14
  CScopeDialog *v6; // rcx
  const struct _GUID *v7; // r8
  HWND v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct IShellItem *v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v14[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = -2147467259;
  DlgItem = GetDlgItem(*((HWND *)this + 6), 260);
  if ( GetWindowTextW(DlgItem, String, 260) )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v12 = 0LL;
    v5 = SetCursor(CursorW);
    v2 = CScopeDialog::_ValidatePath(v6, String, v7, (void **)&v12);
    if ( v2 < 0 )
    {
      ShellMessageBoxW(g_hinst, *((HWND *)this + 6), (LPCWSTR)0x805C, *((LPCWSTR *)this + 12), 0x30u, 0LL, String);
      SetFocus(DlgItem);
      SendMessageW(DlgItem, 0xB1u, 0LL, -1LL);
    }
    else
    {
      SetWindowTextW(DlgItem, &pszStart);
      v8 = GetDlgItem(*((HWND *)this + 6), 259);
      EnableWindow(v8, 0);
      SetFocus(*((HWND *)this + 10));
      (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 8) + 88LL))(
        *((_QWORD *)this + 8),
        v12,
        2LL,
        2LL);
      v9 = *((_QWORD *)this + 8);
      v13 = 0LL;
      v2 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, __int64, __int64 *))(*(_QWORD *)v9 + 144LL))(
             v9,
             v12,
             4LL,
             &v13);
      if ( v2 >= 0 )
      {
        v10 = *((_QWORD *)this + 8);
        v14[0] = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v10 + 112LL))(v10, v13, v14);
        if ( v2 >= 0 && v14[0] <= 1u )
        {
          v2 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _DWORD *))(**((_QWORD **)this + 8) + 112LL))(
                 *((_QWORD *)this + 8),
                 v12,
                 v14);
          if ( v2 >= 0 && (v14[0] == 1 || v14[0] == 4) )
          {
            v2 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64))(**((_QWORD **)this + 8) + 120LL))(
                   *((_QWORD *)this + 8),
                   v12,
                   1LL);
            if ( v2 >= 0 )
              v2 = CScopeDialog::OnItemClick((CScopeDialog *)((char *)this + 8), v12, 64, 1);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 8) + 128LL))(
                 *((_QWORD *)this + 8),
                 v12);
      }
      ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
    }
    SetCursor(v5);
  }
  return (unsigned int)v2;
}
