/*
 * XREFs of ?SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x1801559B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180109820 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z @ 0x180152EE4 (-GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplication::SetParentWindow(HostedApplication *this, HWND a2)
{
  unsigned int v4; // ebx
  int CurrentViewWindow; // edi
  __int64 v6; // rdx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  HWND v12; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 9) )
  {
    v12 = 0LL;
    CurrentViewWindow = HostedApplication::GetCurrentViewWindow(this, &v12);
    if ( CurrentViewWindow < 0 )
    {
      v6 = 1464LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)CurrentViewWindow);
      return (unsigned int)CurrentViewWindow;
    }
    *((_QWORD *)this + 8) = a2;
    CurrentViewWindow = (*(__int64 (__fastcall **)(_QWORD, HWND, HWND))(**((_QWORD **)this + 9) + 32LL))(
                          *((_QWORD *)this + 9),
                          a2,
                          v12);
    if ( CurrentViewWindow < 0 )
    {
      v6 = 1470LL;
      goto LABEL_5;
    }
    v11 = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7,
           &v11);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v11 + 96LL))(
             v11,
             L"HAEM_ParentBridgeWindow",
             (unsigned int)a2);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v4 = 0;
        goto LABEL_14;
      }
      v9 = 1477LL;
    }
    else
    {
      v9 = 1476LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    return v4;
  }
  v4 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B5,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)0x8000FFFFLL);
  return v4;
}
