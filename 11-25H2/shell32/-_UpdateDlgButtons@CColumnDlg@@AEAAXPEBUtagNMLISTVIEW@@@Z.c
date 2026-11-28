/*
 * XREFs of ?_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z @ 0x18046C838
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18046B70C (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?EnableDlgItem@@YAHPEAUHWND__@@IH@Z @ 0x18046BA9C (-EnableDlgItem@@YAHPEAUHWND__@@IH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CColumnDlg::_UpdateDlgButtons(CColumnDlg *this, const struct tagNMLISTVIEW *a2)
{
  int v2; // r14d
  unsigned int v5; // ebx
  int v6; // ebp
  BOOL v7; // r8d
  BOOL v8; // r8d
  LPARAM v9; // rcx
  __int64 v10; // rax
  UINT v11; // r8d
  __int64 v12; // rcx
  LPARAM v13; // rdx
  BOOL v14; // ebx
  _DWORD v15[2]; // [rsp+20h] [rbp-F8h] BYREF
  _DWORD v16[46]; // [rsp+28h] [rbp-F0h] BYREF

  v2 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 11) = 1;
  if ( (a2->uNewState & 0xF000) != 0 )
    v5 = (a2->uNewState & 0xF000) == 0x2000;
  else
    v5 = ((unsigned int)SendMessageW(*((HWND *)this + 2), 0x102Cu, a2->iItem, 61440LL) >> 12) - 1;
  EnableDlgItem(*((HWND *)this + 1), 1003, a2->iItem > 0);
  EnableDlgItem(*((HWND *)this + 1), 1004, a2->iItem < *((_DWORD *)this + 8) - 1);
  v6 = *(_DWORD *)(28 * a2->lParam + *((_QWORD *)this + 3) + 24) & 8;
  v7 = !v5 && !v6;
  EnableDlgItem(*((HWND *)this + 1), 1006, v7);
  v8 = v5 && !v6;
  EnableDlgItem(*((HWND *)this + 1), 1007, v8);
  v9 = 28 * a2->lParam;
  v10 = *((_QWORD *)this + 3);
  v11 = -*(_DWORD *)(v9 + v10 + 20);
  if ( *(int *)(v9 + v10 + 20) > 0 )
    v11 = *(_DWORD *)(v9 + v10 + 20);
  SetDlgItemInt(*((HWND *)this + 1), 1005, v11, 1);
  memset_0(v16, 0, 0xB0uLL);
  v12 = *(_QWORD *)this;
  v13 = *((_QWORD *)this + 3) + 28 * a2->lParam;
  v15[0] = 184;
  v15[1] = 16;
  if ( (*(int (__fastcall **)(__int64, LPARAM, _DWORD *))(*(_QWORD *)v12 + 32LL))(v12, v13, v15) >= 0 )
  {
    v14 = ((v16[0] >> 1) & 1) == 0;
    EnableDlgItem(*((HWND *)this + 1), 1005, v14);
    EnableDlgItem(*((HWND *)this + 1), 1002, v14);
  }
  *((_DWORD *)this + 11) = v2;
}
