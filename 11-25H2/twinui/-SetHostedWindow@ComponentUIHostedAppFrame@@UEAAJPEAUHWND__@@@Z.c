/*
 * XREFs of ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x1802A9CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x18000CA08 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A79E4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z @ 0x1802A873C (-EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedAppFrame::SetHostedWindow(ComponentUIHostedAppFrame *this, HWND a2)
{
  const char *v3; // r9
  __int64 v4; // rdx
  int v6; // eax
  int started; // ebx
  __int64 v8; // rbx
  HWND v9; // rbp
  struct CCrashDetector::CHandler *v10; // rax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CCrashDetector::CHandler *v13; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 23) = a2;
  if ( !SetPropW(*((HWND *)this + 14), L"CrossProcessChildHWND", a2) )
  {
    v4 = 410LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW(*((HWND *)this + 23), L"CrossProcessParentHWND", *((HANDLE *)this + 14)) )
  {
    v4 = 411LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW(*((HWND *)this + 23), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_INHERIT) )
  {
    v4 = 416LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW(*((HWND *)this + 23), L"UIA_HWNDXOffset", HANDLE_FLAG_INHERIT) )
  {
    v4 = 417LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( *((_QWORD *)this + 22) )
  {
    v13 = 0LL;
    v6 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
           (Microsoft::WRL::Details::WeakReferenceImpl **)this + 22,
           (__int64 *)&v13);
    started = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A6,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      return (unsigned int)started;
    }
    (*(void (__fastcall **)(struct CCrashDetector::CHandler *, _QWORD))(*(_QWORD *)v13 + 24LL))(
      v13,
      *((_QWORD *)this + 23));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  v8 = *((_QWORD *)this + 14);
  v9 = (HWND)*((_QWORD *)this + 23);
  v10 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = off_1803F4838;
    *((_QWORD *)v10 + 1) = v8;
  }
  started = CCrashDetector::_StartMonitoringThreadOfWindow((char *)this + 216, v9, v10);
  if ( started < 0 )
  {
    v11 = 427LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)started);
    return (unsigned int)started;
  }
  started = ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(
              (ComponentUIHostedAppFrame *)((char *)this - 8),
              *((HWND *)this + 23));
  if ( started < 0 )
  {
    v11 = 429LL;
    goto LABEL_19;
  }
  return 0LL;
}
