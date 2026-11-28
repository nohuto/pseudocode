/*
 * XREFs of ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804E6A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::WindowProc(
        __int64 a1,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  __int64 v4; // rbx
  __int64 v8; // rdx
  __int64 (__fastcall **v10)(__int64, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD); // rax
  __int64 (__fastcall *v11)(__int64, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD); // rax
  int v12; // eax
  LONG_PTR WindowLongPtrW; // rbx
  __int64 (__fastcall **v15)(__int64, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD); // rax
  __int64 v16; // rdx
  __int64 v17; // [rsp+40h] [rbp-19h] BYREF
  UINT v18; // [rsp+48h] [rbp-11h]
  int v19; // [rsp+4Ch] [rbp-Dh]
  WPARAM v20; // [rsp+50h] [rbp-9h]
  LPARAM v21; // [rsp+58h] [rbp-1h]
  int v22; // [rsp+60h] [rbp+7h]
  int v23; // [rsp+64h] [rbp+Bh]
  int v24; // [rsp+68h] [rbp+Fh]
  int v25; // [rsp+6Ch] [rbp+13h]
  LRESULT v26; // [rsp+70h] [rbp+17h] BYREF

  v4 = *(_QWORD *)(a1 + 48);
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v8 = *(_QWORD *)(a1 + 8);
  v26 = 0LL;
  v19 = 0;
  v25 = 0;
  *(_QWORD *)(a1 + 48) = &v17;
  v10 = *(__int64 (__fastcall ***)(__int64, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD))a1;
  v21 = a4;
  v11 = *v10;
  v20 = a3;
  v17 = v8;
  v18 = a2;
  v12 = v11(a1, v8, a2, a3, a4, &v26, 0);
  *(_QWORD *)(a1 + 48) = v4;
  if ( !v12 )
  {
    if ( a2 != 130 )
      return CallWindowProcW(*(WNDPROC *)(a1 + 56), *(HWND *)(a1 + 8), a2, a3, a4);
    WindowLongPtrW = GetWindowLongPtrW(*(HWND *)(a1 + 8), -4);
    v26 = CallWindowProcW(*(WNDPROC *)(a1 + 56), *(HWND *)(a1 + 8), 0x82u, a3, a4);
    if ( *(LRESULT (__stdcall **)(HWND, UINT, WPARAM, LPARAM))(a1 + 56) != DefWindowProcW
      && GetWindowLongPtrW(*(HWND *)(a1 + 8), -4) == WindowLongPtrW )
    {
      SetWindowLongPtrW(*(HWND *)(a1 + 8), -4, *(_QWORD *)(a1 + 56));
    }
    v15 = *(__int64 (__fastcall ***)(__int64, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD))a1;
    v16 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    ((void (__fastcall *)(__int64, __int64))v15[2])(a1, v16);
  }
  return v26;
}
