/*
 * XREFs of ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x18000F070
 * Callers:
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x18000EFA0 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?GetListenerHwnd@CEdgeUiInput@@UEAAPEAUHWND__@@XZ @ 0x18000F2B0 (-GetListenerHwnd@CEdgeUiInput@@UEAAPEAUHWND__@@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::UpdateEdgeWindowZorder(CEdgeUiManager *this)
{
  signed int v2; // ebx
  CEdgeUiInput *v3; // rcx
  HWND (__fastcall *v4)(CEdgeUiInput *__hidden); // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  CEdgeUiInput *v13; // rcx
  __int64 (*v14)(void); // rax
  HWND ListenerHwnd; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  HDWP v18; // rdi
  HWND *v19; // rsi
  unsigned __int64 v20; // r15
  signed int v22; // eax
  signed int LastError; // eax
  _QWORD v24[10]; // [rsp+48h] [rbp-19h] BYREF

  v2 = -2147019873;
  v3 = (CEdgeUiInput *)*((_QWORD *)this + 28);
  if ( v3 )
  {
    v4 = *(HWND (__fastcall **)(CEdgeUiInput *__hidden))(*(_QWORD *)v3 + 24LL);
    if ( v4 == CEdgeUiInput::GetListenerHwnd ? CEdgeUiInput::GetListenerHwnd(v3) : (HWND)((__int64 (*)(void))v4)() )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 24LL))(*((_QWORD *)this + 33));
      v7 = *((_QWORD *)this + 30);
      v24[1] = 0LL;
      v24[0] = v6;
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      v9 = *((_QWORD *)this + 31);
      v24[2] = v8;
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      v11 = *((_QWORD *)this + 35);
      v24[3] = v10;
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
      v13 = (CEdgeUiInput *)*((_QWORD *)this + 34);
      v24[5] = 0LL;
      v24[4] = v12;
      v14 = *(__int64 (**)(void))(*(_QWORD *)v13 + 24LL);
      if ( (char *)v14 == (char *)CEdgeUiInput::GetListenerHwnd )
        ListenerHwnd = CEdgeUiInput::GetListenerHwnd(v13);
      else
        ListenerHwnd = (HWND)v14();
      v16 = *((_QWORD *)this + 32);
      v24[7] = 0LL;
      v24[6] = ListenerHwnd;
      v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
      v24[9] = 0LL;
      v24[8] = v17;
      v18 = BeginDeferWindowPos(5);
      if ( v18 )
      {
        v2 = 0;
        v19 = (HWND *)v24;
        v20 = 0LL;
        do
        {
          if ( v20 >= 5 )
            break;
          v18 = DeferWindowPos(v18, *v19, v19[1], 0, 0, 0, 0, 0x13u);
          if ( v18 )
          {
            v2 = 0;
          }
          else
          {
            LastError = GetLastError();
            v2 = LastError;
            if ( LastError > 0 )
              v2 = (unsigned __int16)LastError | 0x80070000;
            if ( v2 >= 0 )
              v2 = -2147467259;
          }
          ++v20;
          v19 += 2;
        }
        while ( v2 >= 0 );
        if ( v18 )
          EndDeferWindowPos(v18);
      }
      else
      {
        v22 = GetLastError();
        v2 = v22;
        if ( v22 > 0 )
          v2 = (unsigned __int16)v22 | 0x80070000;
        if ( v2 >= 0 )
          return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v2;
}
