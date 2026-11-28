/*
 * XREFs of ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1801D68E0
 * Callers:
 *     ?s_ThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x180389A90 (-s_ThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801A8D5C (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x18022D640 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x180384B2C (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z @ 0x180386484 (-_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z.c)
 */

__int64 __fastcall CProgressDialog::_ThreadProc(CProgressDialog *this, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  unsigned int v5; // edi
  const unsigned __int16 **v6; // rsi
  int *v7; // r14
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  tagMSG Msg; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_ProgressDialog_DialogThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v4 = (HWND)*((_QWORD *)this + 13);
  if ( v4 )
  {
    SendMessageW(v4, 0x800Bu, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 13), 0x800Eu, *((unsigned int *)this + 76), *((int *)this + 77));
    if ( !*((_DWORD *)this + 44) )
    {
      v5 = 0;
      v6 = (const unsigned __int16 **)((char *)this + 208);
      v7 = (int *)((char *)this + 248);
      do
        CProgressDialog::_ChangeDlg(this, v5++, *v6++, *v7++);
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
        LOCATIONDISPLAYINFO::`scalar deleting destructor'((LOCATIONDISPLAYINFO *)Msg.lParam, v8);
    }
    while ( PeekMessageW(&Msg, *((HWND *)this + 13), 0x8002u, 0x8002u, 1u) )
      operator delete((void *)Msg.lParam, (const struct std::nothrow_t *)0x20);
  }
  if ( *((int *)this + 22) >= 0 )
  {
    if ( *((int *)this + 23) >= 0 )
      UnInitThread();
    UnInitializeDirectUI();
  }
  CProgressDialog::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &ShellTask_ProgressDialog_DialogThread_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
