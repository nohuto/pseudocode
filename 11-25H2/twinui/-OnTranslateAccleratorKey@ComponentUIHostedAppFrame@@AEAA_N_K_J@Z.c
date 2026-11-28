/*
 * XREFs of ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z @ 0x1802A92BC
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802AA250 (-v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x180373450 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall ComponentUIHostedAppFrame::OnTranslateAccleratorKey(
        ComponentUIHostedAppFrame *this,
        WPARAM a2,
        LPARAM a3)
{
  DWORD MessagePos; // eax
  __int16 v7; // bx
  int v8; // ebx
  HWND Ancestor; // rax
  __int64 *p_ppvOut; // rcx
  __int64 *v12; // rcx
  void *v13; // rbx
  int (__fastcall *v14)(void *, GUID *, void **); // rdi
  struct tagMSG v15; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+30h] BYREF
  void *v17; // [rsp+88h] [rbp+38h] BYREF

  MessagePos = GetMessagePos();
  v7 = MessagePos;
  LODWORD(ppvOut) = MessagePos;
  v15.hwnd = (HWND)*((_QWORD *)this + 15);
  *(_QWORD *)&v15.message = 256LL;
  v15.wParam = a2;
  v15.lParam = a3;
  v15.time = GetMessageTime();
  v15.pt.x = v7;
  v15.pt.y = SWORD1(ppvOut);
  *((_DWORD *)&v15.pt + 2) = 0;
  v8 = IsVK_TABCycler(&v15);
  if ( v8 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 7),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, bool))(*(_QWORD *)ppvOut + 216LL))(ppvOut, v8 > 0) >= 0 )
    {
      Ancestor = GetAncestor(*((HWND *)this + 15), 2u);
      SetForegroundWindow(Ancestor);
      p_ppvOut = (__int64 *)&ppvOut;
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_ppvOut);
      return 1;
    }
    v12 = (__int64 *)&ppvOut;
  }
  else
  {
    if ( a2 != 8 && (a2 != 37 || GetKeyState(18) >= 0) )
      return 0;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 7),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &v17) >= 0 )
    {
      ppvOut = 0LL;
      v13 = v17;
      v14 = **(int (__fastcall ***)(void *, GUID *, void **))v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( v14(v13, &GUID_2ce15729_376f_4372_ad30_4148a6326ee8, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        p_ppvOut = (__int64 *)&v17;
        goto LABEL_5;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    v12 = (__int64 *)&v17;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return 0;
}
