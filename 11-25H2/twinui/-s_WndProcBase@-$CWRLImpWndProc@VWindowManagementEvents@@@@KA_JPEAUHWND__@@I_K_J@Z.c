/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180048E30
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UIWindowManagementEvents@@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180048FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellCo.c)
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180049080 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase(HWND a1, UINT a2, WPARAM a3, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  signed __int64 v10; // rcx
  signed __int32 v11; // eax
  bool v12; // zf
  signed __int64 v13; // rax
  WindowManagementEvents *v14; // rcx
  __int64 (*v15)(WindowManagementEvents *__hidden, HWND, unsigned int, unsigned __int64, __int64); // rax
  __int64 v16; // rax
  __int64 v17; // rbp
  LONG_PTR v19; // rbx

  if ( a2 == 129 )
  {
    v19 = *a4;
    if ( *a4 )
    {
      *(_QWORD *)(v19 + 144) = a1;
      SetWindowLongPtrW(a1, 0, v19);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, WPARAM, LONG_PTR *))(v19 + 136))(
               v19 + 136,
               a1,
               129LL,
               a3,
               a4);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
    v10 = *(_QWORD *)(WindowLongPtrW + 128);
    while ( v10 >= 0 )
    {
      if ( (_DWORD)v10 != 0x7FFFFFFF )
      {
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 128), v10 + 1, v10);
        v12 = v10 == v13;
        v10 = v13;
        if ( !v12 )
          continue;
      }
      goto LABEL_10;
    }
    do
      v11 = *(_DWORD *)(2 * v10 + 0x10);
    while ( v11 != 0x7FFFFFFF
         && v11 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v10 + 16), v11 + 1, v11) );
LABEL_10:
    v14 = (WindowManagementEvents *)(v9 + 136);
    v15 = **(__int64 (***)(WindowManagementEvents *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v9 + 136);
    if ( v15 == WindowManagementEvents::v_WndProc )
      v16 = WindowManagementEvents::v_WndProc(v14, a1, a2, a3, (__int64)a4);
    else
      v16 = ((__int64 (__fastcall *)(WindowManagementEvents *, HWND, _QWORD, WPARAM, LONG_PTR *))v15)(
              v14,
              a1,
              a2,
              a3,
              a4);
    v17 = v16;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(a1, 0, 0LL);
      *(_QWORD *)(v9 + 144) = 0LL;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithSite,IWindowManagementEvents,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>::Release(v9);
    return v17;
  }
}
