/*
 * XREFs of ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z @ 0x1801DD59C
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DE5D0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
LONG_PTR __fastcall BadgeWindow::OnGetObject(BadgeWindow *this, WPARAM a2, __int64 a3, bool *a4)
{
  LONG_PTR v7; // rsi
  __int64 *v8; // rbx
  _RTL_CRITICAL_SECTION *v9; // rdi
  __int64 v10; // r15
  __int64 (__fastcall *v11)(__int64, _QWORD, IRawElementProviderSimple **); // rbx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IRawElementProviderSimple *el; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0LL;
  *a4 = 0;
  if ( a3 == -25 )
  {
    el = 0LL;
    v8 = (__int64 *)((char *)this + 32);
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
    EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
    v10 = *v8;
    if ( *v8 )
    {
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, IRawElementProviderSimple **))(*(_QWORD *)v10 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&el);
      v12 = v11(v10, *((_QWORD *)this + 3), &el);
      if ( v12 >= 0 )
      {
        v7 = UiaReturnRawElementProvider(*((HWND *)this + 3), a2, -25LL, el);
        *a4 = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x264,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (const char *)(unsigned int)v12);
      }
    }
    if ( v9 )
      LeaveCriticalSection(v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&el);
  }
  return v7;
}
