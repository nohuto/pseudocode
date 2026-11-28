/*
 * XREFs of ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x180342A08
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18019A7B0 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x180342C00 (-_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTransferConfirmation::_OnCommand(CTransferConfirmation *this, __int64 a2, __int64 a3, HWND a4)
{
  int v4; // edi
  INT_PTR v5; // rsi
  int v7; // ebp
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  LRESULT v11; // rax
  HWND hWnd; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  v5 = (int)a3;
  v7 = a2;
  if ( (_DWORD)a3 == 1 )
  {
    *((_DWORD *)this + 44) = 3;
    goto LABEL_24;
  }
  if ( (_DWORD)a3 == 2 )
  {
    *((_DWORD *)this + 44) = 4;
    goto LABEL_24;
  }
  v8 = 2;
  switch ( (_DWORD)a3 )
  {
    case 4:
      if ( *((_DWORD *)this + 114) )
      {
        v10 = *((_QWORD *)this + 56);
        if ( v10 )
          (*(void (__fastcall **)(__int64, __int64, __int64, HWND))(*(_QWORD *)v10 + 56LL))(v10, a2, a3, a4);
        v8 = 8;
      }
      else
      {
        *((_DWORD *)this + 45) = 0;
      }
      *((_DWORD *)this + 44) = v8;
      goto LABEL_24;
    case 6:
      *((_DWORD *)this + 44) = 0;
      goto LABEL_24;
    case 7:
      *((_DWORD *)this + 44) = 1;
      goto LABEL_24;
    case 0x64:
      *((_DWORD *)this + 44) = 7;
LABEL_24:
      v4 = 1;
      break;
    case 0x3E9:
      CTransferConfirmation::_OnLaunchDiskCleanup(this);
      break;
    case 0x420F:
      v9 = *((_QWORD *)this + 56);
      if ( v9 )
      {
        hWnd = 0LL;
        if ( (*(int (__fastcall **)(__int64, HWND *, __int64, HWND))(*(_QWORD *)v9 + 48LL))(v9, &hWnd, a3, a4) >= 0 )
          SetForegroundWindow(hWnd);
      }
      break;
  }
  if ( !v7 )
  {
    if ( (_DWORD)v5 == 16663 )
    {
      *((_DWORD *)this + 45) = SendDlgItemMessageW(*((HWND *)this + 2), 16663, 0xF0u, 0LL, 0LL) == 1;
    }
    else if ( (_DWORD)v5 == 16978 )
    {
      v11 = SendDlgItemMessageW(*((HWND *)this + 2), 16978, 0xF0u, 0LL, 0LL);
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
        L"DoNotShowAgain",
        v11 == 1);
    }
  }
  if ( !v4 )
    return 0LL;
  EndDialog(*((HWND *)this + 2), v5);
  return 1LL;
}
