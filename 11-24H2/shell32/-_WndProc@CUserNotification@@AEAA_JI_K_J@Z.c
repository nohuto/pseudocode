/*
 * XREFs of ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x1801A39B0
 * Callers:
 *     ?s_WndProc@CUserNotification@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803FCE80 (-s_WndProc@CUserNotification@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_RemoveNotifyIcon@CUserNotification@@AEAAXXZ @ 0x1803FCC18 (-_RemoveNotifyIcon@CUserNotification@@AEAAXXZ.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x1803FCD50 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     ?_Timeout@CUserNotification@@AEAAXXZ @ 0x1803FCE30 (-_Timeout@CUserNotification@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CUserNotification::_WndProc(CUserNotification *this, UINT a2, UINT_PTR a3, LPARAM a4)
{
  __int64 v4; // rdi
  CUserNotification *v7; // rbx
  int v8; // eax
  int v9; // ecx
  IUnknown *v10; // rcx
  int v11; // ebp
  int v12; // eax
  int v13; // eax
  UINT_PTR v14; // rdx
  UINT v15; // r8d
  UINT_PTR v16; // rsi
  UINT_PTR v17; // rsi
  UINT_PTR v18; // rsi
  __int64 v19; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0LL;
  v7 = this;
  switch ( a2 )
  {
    case 0x11u:
      *((_DWORD *)this + 13) = -2147023673;
      PostMessageW(*((HWND *)this + 3), 0x113u, 2uLL, 0LL);
      return 1LL;
    case 0x82u:
      SetWindowLongPtrW(*((HWND *)this + 3), 0, 0LL);
      *((_QWORD *)v7 + 3) = 0LL;
      if ( *((_DWORD *)v7 + 21) )
        PostQuitMessage(0);
      return v4;
    case 0x113u:
      KillTimer(*((HWND *)this + 3), a3);
      v16 = a3 - 1;
      if ( !v16 )
      {
        CUserNotification::_SyncInfo(v7);
        return v4;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        CUserNotification::_RemoveNotifyIcon(v7);
        DestroyWindow(*((HWND *)v7 + 3));
        return v4;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        if ( *((_DWORD *)v7 + 20)
          || (v19 = *((_QWORD *)v7 + 8)) != 0 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19) )
        {
          v15 = *((_DWORD *)v7 + 14);
          v14 = 3LL;
          goto LABEL_28;
        }
        *((_DWORD *)v7 + 13) = 1;
LABEL_27:
        v14 = 2LL;
        v15 = 250;
LABEL_28:
        SetTimer(*((HWND *)v7 + 3), v14, v15, 0LL);
        return v4;
      }
      if ( v18 != 1 )
        return v4;
      this = v7;
LABEL_34:
      CUserNotification::_Timeout(this);
      return v4;
  }
  if ( a2 != 1124 )
    return DefWindowProcW(*((HWND *)this + 3), a2, a3, a4);
  if ( a4 == 123 || a4 == 514 )
  {
    v10 = (IUnknown *)*((_QWORD *)this + 9);
    v11 = 1;
    if ( !v10 )
    {
LABEL_23:
      if ( !v11 )
        return v4;
      v13 = 0;
      if ( v11 != 1 )
        v13 = v11;
      *((_DWORD *)v7 + 13) = v13;
      goto LABEL_27;
    }
    *((_DWORD *)v7 + 20) = 1;
    CoAllowSetForegroundWindow(v10, 0LL);
    Point.x = (__int16)a3;
    Point.y = SWORD1(a3);
    if ( a4 == 123 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**((_QWORD **)v7 + 9) + 40LL))(*((_QWORD *)v7 + 9), &Point);
    }
    else
    {
      if ( a4 != 514 )
      {
LABEL_22:
        *((_DWORD *)v7 + 20) = 0;
        goto LABEL_23;
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**((_QWORD **)v7 + 9) + 32LL))(*((_QWORD *)v7 + 9), &Point);
    }
    v11 = v12;
    goto LABEL_22;
  }
  v8 = a4 - 1028;
  if ( a4 == 1028 )
    goto LABEL_34;
  if ( a4 == 1029 )
  {
    if ( *((_QWORD *)this + 9) )
    {
      *((_DWORD *)this + 20) = 1;
      Point = 0LL;
      GetCursorPos(&Point);
      CoAllowSetForegroundWindow(*((IUnknown **)v7 + 9), 0LL);
      v8 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**((_QWORD **)v7 + 9) + 24LL))(*((_QWORD *)v7 + 9), &Point);
      *((_DWORD *)v7 + 20) = 0;
    }
    if ( v8 )
    {
      v9 = 0;
      if ( v8 != 1 )
        v9 = v8;
      *((_DWORD *)v7 + 13) = v9;
      goto LABEL_27;
    }
  }
  return v4;
}
