/*
 * XREFs of _lambda_5ad991a1a9ed51fdc43983d748e813fc_::operator() @ 0x1804BCCD8
 * Callers:
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180107664 (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009A484 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A23A8 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     SHMapWindowRects @ 0x18018AE38 (SHMapWindowRects.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5ad991a1a9ed51fdc43983d748e813fc_::operator()(unsigned __int16 *a1)
{
  __int64 v2; // rdi
  unsigned int v3; // r9d
  SIZE_T v4; // rsi
  char *v5; // rax
  _DWORD *v6; // rbx
  char *i; // rcx
  __int64 v8; // rsi
  int DpiForMonitor; // eax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // edi
  int WindowDPI; // [rsp+20h] [rbp-30h] BYREF
  void *v15; // [rsp+28h] [rbp-28h] BYREF
  int v16; // [rsp+30h] [rbp-20h] BYREF
  char *v17; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = *(_QWORD *)a1;
  v3 = *(_DWORD *)(*(_QWORD *)a1 + 300LL);
  if ( v3 > 1 )
    goto LABEL_4;
  if ( (unsigned int)IsBiDiLocalizedSystemEx(a1) )
  {
    v3 = *(_DWORD *)(v2 + 300);
LABEL_4:
    SHMapWindowRects(0LL, **((HWND **)a1 + 1), **((_QWORD **)a1 + 2), v3);
  }
  v4 = 24LL * *(unsigned int *)(v2 + 300);
  v5 = (char *)CoTaskMemAlloc(v4);
  v6 = v5;
  v17 = v5;
  if ( v5 )
  {
    for ( i = &v5[v4]; v5 != i; v5 += 24 )
    {
      *(_OWORD *)v5 = 0LL;
      *((_QWORD *)v5 + 2) = 0LL;
    }
  }
  if ( v6 )
  {
    v8 = 0LL;
    if ( *(_DWORD *)(v2 + 300) )
    {
      while ( 1 )
      {
        WindowDPI = 0;
        v16 = 0;
        DpiForMonitor = GetDpiForMonitor(*(_QWORD *)(v2 + 8 * v8 + 304), 0LL, &WindowDPI, &v16);
        if ( DpiForMonitor < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA1D,
            (int)"shell\\shell32\\unicpp\\desktop.cpp",
            (const char *)(unsigned int)DpiForMonitor);
        if ( !WindowDPI )
        {
          WindowDPI = GetWindowDPI(*(_QWORD *)(v2 + 152));
          if ( !WindowDPI )
            break;
        }
        v10 = 3 * v8;
        *(_OWORD *)&v6[2 * v10] = *(_OWORD *)(**((_QWORD **)a1 + 2) + 16LL * (unsigned int)v8);
        v6[2 * v10 + 4] = WindowDPI;
        v6[2 * v10 + 5] = v8 == 0;
        v8 = (unsigned int)(v8 + 1);
        if ( (unsigned int)v8 >= *(_DWORD *)(v2 + 300) )
          goto LABEL_15;
      }
      v12 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA23,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_18;
    }
LABEL_15:
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    if ( (int)IUnknown_QueryObject(
                *(struct IUnknown **)(v2 + 160),
                &OID_ListControl,
                &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
                &v15) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, _DWORD *, _QWORD))(*(_QWORD *)v15 + 24LL))(
              v15,
              v6,
              *(unsigned int *)(v2 + 300));
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA30,
          (int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
LABEL_18:
        CoTaskMemFree(v6);
        return v12;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    CoTaskMemFree(v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA17,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
