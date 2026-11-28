/*
 * XREFs of ?_OnCommand@CViewSlider@@AEAA_J_K_J@Z @ 0x180369F0C
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180183E78 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z @ 0x18048E4B0 (-IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CViewSlider::_OnCommand(CViewSlider *this, __int16 a2, __int64 a3)
{
  HWND v5; // rcx
  unsigned int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  _BYTE v11[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ViewControl_UserViewModeSelect_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v5 = (HWND)*((_QWORD *)this + 6);
  *((_DWORD *)this + 50) = 1;
  ShowWindow(v5, 0);
  InvalidateRect(*((HWND *)this + 6), 0LL, 1);
  switch ( a2 )
  {
    case 600:
      v6 = 4;
      goto LABEL_20;
    case 601:
      v6 = 6;
      goto LABEL_14;
    case 602:
      v6 = 3;
      goto LABEL_20;
    case 603:
      v6 = 5;
      v7 = 256;
      goto LABEL_21;
    case 604:
      v6 = 5;
      v7 = 96;
      goto LABEL_21;
    case 605:
      v6 = 5;
LABEL_14:
      v7 = 48;
      goto LABEL_21;
    case 606:
      v6 = 5;
LABEL_20:
      v7 = 16;
      goto LABEL_21;
  }
  if ( a2 != 607 )
    goto LABEL_27;
  v6 = 8;
  v7 = 32;
LABEL_21:
  IUnknown_SetViewSQMInfo(*((struct IUnknown **)this + 2), 4u);
  if ( v7 >= 0x100 )
  {
    v7 = 256;
  }
  else if ( v7 <= 0x10 )
  {
    v7 = 16;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 280LL))(*((_QWORD *)this + 2), v6, v7);
  if ( *((_DWORD *)this + 52) != v7 )
  {
    *((_DWORD *)this + 51) = 1;
    *((_DWORD *)this + 61) = v6;
    *((_DWORD *)this + 52) = v7;
  }
LABEL_27:
  DestroyWindow(*((HWND *)this + 6));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v8, &ViewControl_UserViewModeSelect_Stop, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return 0LL;
}
