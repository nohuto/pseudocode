/*
 * XREFs of ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180262830
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801C6734 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x18022ED30 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x1802610A4 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 *     ?DisableControls@@YAXPEAVCFormatEngine@@@Z @ 0x180261EF4 (-DisableControls@@YAXPEAVCFormatEngine@@@Z.c)
 *     ?EnableControls@@YAXPEAVCFormatEngine@@H@Z @ 0x180262010 (-EnableControls@@YAXPEAVCFormatEngine@@H@Z.c)
 *     ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x180262350 (-FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x180262408 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802634B4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z @ 0x180263EEC (-OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z.c)
 *     ?ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z @ 0x180264CA8 (-ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall FormatDlgProc(HWND hWnd, int a2, unsigned __int64 a3, HWND a4)
{
  int v4; // ebx
  unsigned __int64 v6; // r14
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v10; // rdi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  UINT v19; // eax
  BOOL v20; // ebx
  HWND v21; // rax
  BOOL v22; // ebx
  HWND v23; // rax
  BOOL v24; // ebx
  HWND v25; // rax
  BOOL v26; // ebx
  HWND v27; // rax
  BOOL v28; // esi
  HWND v29; // rax
  HWND v30; // rax
  HWND v31; // rax
  void *v32; // rcx
  HWND DlgItem; // rax
  HWND v34; // rax
  HANDLE Thread; // rax
  WCHAR String[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = (unsigned __int16)a3;
  v6 = a3 >> 16;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v10 = WindowLongPtrW;
  v11 = a2 - 2;
  if ( !v11 )
  {
    if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 104) )
      *(_QWORD *)(WindowLongPtrW + 104) = 0LL;
    return 1LL;
  }
  v12 = v11 - 270;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 1007 )
        return 0LL;
      SetDriveWindowTitle(hWnd, (LPCWSTR)(WindowLongPtrW + 670), 0x7046u);
      SendDlgItemMessageW(hWnd, 28678, 0x402u, 0LL, 0LL);
      EnableControls((struct CFormatEngine *)v10, 1);
      CFormatEngine::OnFormatCompleted((CFormatEngine *)v10, 0LL);
      return 1LL;
    }
    if ( (_WORD)v6 == 1 )
    {
      if ( v4 == 28677 )
      {
        FileSysChange(a4, (struct CFormatEngine *)WindowLongPtrW);
LABEL_17:
        ValidateName((struct CFormatEngine *)v10, hWnd);
      }
    }
    else
    {
      v15 = v4 - 1;
      if ( !v15 )
      {
        if ( !(_WORD)v6
          && (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, hWnd, (LPCWSTR)0x7016, 0LL, 0x31u) != 2 )
        {
          DlgItem = GetDlgItem(hWnd, 2);
          SetFocus(DlgItem);
          DisableControls((struct CFormatEngine *)v10);
          v34 = GetDlgItem(hWnd, 28679);
          GetWindowTextW(v34, String, 260);
          StringCchCopyW((char *)(v10 + 148), 260LL, (char *)String);
          _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
          Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)FormatThreadProc, (LPVOID)v10, 0, 0LL);
          *(_QWORD *)(v10 + 680) = Thread;
          if ( !Thread )
            CFormatEngine::Release((CFormatEngine *)v10);
        }
        return 1LL;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        if ( !(_WORD)v6 )
        {
          *(_DWORD *)(WindowLongPtrW + 120) = 1;
          if ( *(_QWORD *)(WindowLongPtrW + 680) )
          {
            while ( WaitForSingleObject(*(HANDLE *)(v10 + 680), 0x2710u) == 258
                 && (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled__(
                                    g_hinst,
                                    hWnd,
                                    (LPCWSTR)0x7014,
                                    0LL,
                                    0x35u) == 4 )
              ;
            v32 = *(void **)(v10 + 680);
            if ( v32 )
            {
              CloseHandle(v32);
              *(_QWORD *)(v10 + 680) = 0LL;
              EnableControls((struct CFormatEngine *)v10, 0);
            }
          }
          else
          {
            EndDialog(hWnd, 2LL);
          }
        }
        return 1LL;
      }
      v17 = v16 - 28673;
      if ( !v17 )
      {
        if ( !(_WORD)v6 )
        {
          v30 = GetDlgItem(hWnd, 28677);
          CFormatEngine::FSComboSelectFS((CFormatEngine *)v10, v30, 4u);
          v31 = GetDlgItem(hWnd, 28680);
          SendMessageW(v31, 0x14Eu, 0LL, 0LL);
        }
        return 1LL;
      }
      v18 = v17 - 4;
      if ( v18 )
      {
        if ( v18 == 2 )
        {
          v19 = IsDlgButtonChecked(hWnd, 28681);
          *(_DWORD *)(v10 + 828) = v19;
          v20 = v19 == 0;
          v21 = GetDlgItem(hWnd, 28673);
          EnableWindow(v21, v20);
          v22 = *(_DWORD *)(v10 + 828) == 0;
          v23 = GetDlgItem(hWnd, 28677);
          EnableWindow(v23, v22);
          v24 = *(_DWORD *)(v10 + 828) == 0;
          v25 = GetDlgItem(hWnd, 28680);
          EnableWindow(v25, v24);
          v26 = *(_DWORD *)(v10 + 828) == 0;
          v27 = GetDlgItem(hWnd, 28679);
          EnableWindow(v27, v26);
          v28 = *(_DWORD *)(v10 + 828) == 0;
          v29 = GetDlgItem(hWnd, 28674);
          EnableWindow(v29, v28);
        }
        return 1LL;
      }
      if ( (_WORD)v6 == 1024 )
        goto LABEL_17;
    }
  }
  else
  {
    SetWindowLongPtrW(hWnd, 16, (LONG_PTR)a4);
    *((_QWORD *)a4 + 13) = hWnd;
    if ( (int)InitializeFormatDlg((struct CFormatEngine *)a4, 0) < 0 )
    {
      EndDialog(hWnd, 0LL);
      return -1LL;
    }
  }
  return 1LL;
}
