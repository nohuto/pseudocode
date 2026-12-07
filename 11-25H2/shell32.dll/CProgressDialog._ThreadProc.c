/*
 * XREFs of ?_ThreadProc@CProgressDialog@@AEAAKXZ
 * Callers:
 *     ?s_ThreadProc@CProgressDialog@@CAKPEAX@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z
 *     ?Release@CProgressDialog@@UEAAKXZ
 *     ?UnInitializeDirectUI@@YAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CProgressDialog::_ThreadProc(CProgressDialog *this, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  unsigned int v5; // edi
  const unsigned __int16 **v6; // rsi
  _DWORD *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r8
  tagMSG Msg; // [rsp+30h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+60h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_ProgressDialog_DialogThread_Start, a3, 1u, &v12);
  }
  v4 = (HWND)*((_QWORD *)this + 13);
  if ( v4 )
  {
    SendMessageW(v4, 0x800Bu, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 13), 0x800Eu, *((unsigned int *)this + 76), *((int *)this + 77));
    if ( !*((_DWORD *)this + 44) )
    {
      v5 = 0;
      v6 = (const unsigned __int16 **)((char *)this + 208);
      v7 = (_DWORD *)((char *)this + 248);
      do
      {
        CProgressDialog::_ChangeDlg(this, v5++, *v6++, *v7++);
      }
      while ( v5 <= 4 );
    }
    SetTimer(*((HWND *)this + 13), 1uLL, 0x64u, 0LL);
    memset(&Msg, 0, sizeof(Msg));
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      if ( !IsDialogMessageW(*((HWND *)this + 13), &Msg) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
    }
    while ( PeekMessageW(&Msg, *((HWND *)this + 13), 0x8005u, 0x8005u, 1u) )
    {
      if ( Msg.lParam )
      {
        LOCATIONDISPLAYINFO::`scalar deleting destructor'((void **)Msg.lParam);
      }
    }
    while ( PeekMessageW(&Msg, *((HWND *)this + 13), 0x8002u, 0x8002u, 1u) )
    {
      operator delete((void *)Msg.lParam, (const struct std::nothrow_t *)0x20);
    }
  }
  if ( *((int *)this + 22) >= 0 )
  {
    if ( *((int *)this + 23) >= 0 )
    {
      UnInitThread();
    }
    UnInitializeDirectUI();
  }
  CProgressDialog::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v8, &ShellTask_ProgressDialog_DialogThread_Stop, v9, 1u, &v12);
  }
  return 0LL;
}
