/*
 * XREFs of ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802AB1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A8984 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1802A95B4 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z @ 0x1802AA25C (-OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall ComponentUIHostedAppFrame::v_WndProc(
        ComponentUIHostedAppFrame *this,
        HWND a2,
        UINT a3,
        HDC a4,
        LPARAM lParam)
{
  __int64 v9; // rbx
  void *v10; // rcx
  COLORREF SysColor; // eax
  HBRUSH SolidBrush; // rdi
  tagRECT Rect; // [rsp+20h] [rbp-48h] BYREF

  v9 = 0LL;
  switch ( a3 )
  {
    case 1u:
      ChangeWindowMessageFilterEx(*((HWND *)this + 1), 0x400u, 1u, 0LL);
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
    case 6u:
      return v9;
    case 0x14u:
      SysColor = GetSysColor(5);
      SolidBrush = CreateSolidBrush(SysColor);
      if ( SolidBrush )
      {
        Rect = 0LL;
        GetClientRect(a2, &Rect);
        FillRect(a4, &Rect, SolidBrush);
        DeleteObject(SolidBrush);
      }
      return 1LL;
    case 0x400u:
      if ( !ComponentUIHostedAppFrame::OnTranslateAccleratorKey(
              (ComponentUIHostedAppFrame *)((char *)this - 112),
              (WPARAM)a4,
              lParam) )
        return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
      return 1LL;
  }
  if ( a3 != 1027 )
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  v10 = (void *)*((_QWORD *)this + 6);
  if ( v10 )
    SetEvent(v10);
  if ( !*((_BYTE *)this + 89) )
    ComponentUIHostedAppFrame::EnableAppCrashUI((ComponentUIHostedAppFrame *)((char *)this - 112));
  *(_QWORD *)&Rect.left = 0LL;
  if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
              (Microsoft::WRL::Details::WeakReferenceImpl **)this + 9,
              (__int64 *)&Rect.left) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&Rect.left + 40LL))(*(_QWORD *)&Rect.left, 0LL);
  v9 = 1LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Rect.left);
  return v9;
}
