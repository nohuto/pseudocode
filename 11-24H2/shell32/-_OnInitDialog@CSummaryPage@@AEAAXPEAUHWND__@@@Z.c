/*
 * XREFs of ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x18040A990
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180409674 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x1800C9FD8 (SetWindowSubclass.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x18040A528 (-_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_EnableCreateCopy@CSummaryPage@@AEAAHXZ @ 0x18040A5C8 (-_EnableCreateCopy@CSummaryPage@@AEAAHXZ.c)
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x18040B174 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSummaryPage::_OnInitDialog(CSummaryPage *this, HWND a2, __int64 a3)
{
  HWND Parent; // rax
  HWND v6; // rcx
  HWND DlgItem; // rax
  LONG_PTR WindowLongPtrW; // rax
  LPARAM v9; // r9
  HWND v10; // rcx
  HWND v11; // rax
  CSummaryPage *v12; // rcx
  HWND v13; // rax
  HWND v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  LPARAM lParam; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM v18[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+48h] [rbp-B8h]
  __int128 v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-98h]
  _BYTE v22[16]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &DetailsPropertyPage_Open_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  *((_QWORD *)this + 10) = a2;
  Parent = GetParent(a2);
  v6 = (HWND)*((_QWORD *)this + 10);
  *((_QWORD *)this + 4) = Parent;
  DlgItem = GetDlgItem(v6, 271);
  *((_QWORD *)this + 11) = DlgItem;
  SetWindowSubclass(DlgItem, CSummaryPage::s_ListViewSubclassProc, 0LL, (DWORD_PTR)this);
  EnableThemeDialogTexture(*((HWND *)this + 10), 2u);
  WindowLongPtrW = GetWindowLongPtrW(*((HWND *)this + 11), -16);
  SetWindowLongPtrW(*((HWND *)this + 11), -16, WindowLongPtrW | 0x108);
  v9 = 65572LL;
  if ( *((_DWORD *)this + 11) != 2 )
    v9 = 65568LL;
  SendMessageW(*((HWND *)this + 11), 0x1036u, 0LL, v9);
  SendMessageW(*((HWND *)this + 11), 0x109Du, 1uLL, 0LL);
  v10 = (HWND)*((_QWORD *)this + 11);
  lParam = 0LL;
  if ( (unsigned int)SendMessageW(v10, 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)&lParam) )
  {
    (*(void (__fastcall **)(LPARAM, _QWORD))(*(_QWORD *)lParam + 1128LL))(
      lParam,
      ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
  *(_OWORD *)v18 = 0LL;
  v21 = 0LL;
  v19 = (unsigned __int64)Buffer;
  v20 = 0LL;
  v18[0] = 13LL;
  LoadStringW(g_hinst, 0x4081u, Buffer, 64);
  SendMessageW(*((HWND *)this + 11), 0x1061u, 0LL, (LPARAM)v18);
  HIDWORD(v19) = 1;
  LoadStringW(g_hinst, 0x4082u, Buffer, 64);
  SendMessageW(*((HWND *)this + 11), 0x1061u, 1uLL, (LPARAM)v18);
  if ( *((_DWORD *)this + 11) == 2 )
  {
    if ( (unsigned int)CSummaryPage::_EnableCreateCopy(this) )
    {
      v11 = GetDlgItem(a2, 274);
      SendMessageW(v11, 0xF1u, 1uLL, 0LL);
    }
    else
    {
      v13 = GetDlgItem(a2, 276);
      SendMessageW(v13, 0xF1u, 1uLL, 0LL);
      v14 = GetDlgItem(a2, 274);
      EnableWindow(v14, 0);
    }
    CSummaryPage::_EnableControls(v12, a2);
  }
  CSummaryPage::_PropertiesToUI(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v15, &DetailsPropertyPage_Open_Stop, v16, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
}
