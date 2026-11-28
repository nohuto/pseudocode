/*
 * XREFs of ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x180380090
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18019EFAC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x18037D758 (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x18037FC28 (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x180380620 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x180380AE0 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialogUI::_HandleTimerMessage(CProgressDialogUI *this, int a2)
{
  unsigned int v2; // edi
  int v4; // edx
  int v5; // edx
  int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v11 = 0LL;
  v4 = a2 - 1;
  if ( !v4 )
  {
    v9 = *((_QWORD *)this + 56);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v9 + 40LL))(v9, &v11);
      if ( v11 >= 0x3E8 && !*(_DWORD *)(*((_QWORD *)this + 32) + 120LL) )
      {
        KillTimer(*((HWND *)this + 35), 1uLL);
        CProgressDialogUI::_DisplayDialog(this);
      }
    }
    return 1;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v6 = 0;
    if ( !*((_DWORD *)this + 94) || *(_DWORD *)(*((_QWORD *)this + 32) + 136LL) )
      goto LABEL_14;
    CProgressDialogUI::_ProcessUpdate(this, 0LL);
    v7 = *((_QWORD *)this + 56);
    if ( v7 )
      (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v11);
    v8 = *((_QWORD *)this + 66);
    if ( v8 )
    {
      if ( v11 - v8 >= 0x3E8 )
        v6 = 1;
    }
    else
    {
      *((_QWORD *)this + 66) = v11;
    }
    if ( v6 )
    {
LABEL_14:
      KillTimer(*((HWND *)this + 35), 2uLL);
      CProgressDialogUI::EndDialog(this);
    }
    return 1;
  }
  if ( v5 == 1 )
  {
    KillTimer(*((HWND *)this + 35), 3uLL);
    CProgressDialogUI::_SetProgressState(this, 1uLL);
  }
  return v2;
}
