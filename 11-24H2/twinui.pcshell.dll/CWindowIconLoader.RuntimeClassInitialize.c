/*
 * XREFs of ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIApplicationViewIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCWindowIconLoader@@V1@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIApplicationViewIconLoaderNotifications@@AEAPEAUIIconLoadingFunctions@@@Details@WRL@Microsoft@@YAJPEAPEAVCWindowIconLoader@@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIApplicationViewIconLoaderNotifications@@AEAPEAUIIconLoadingFunctions@@@Z
 * Callees:
 *     ?_LoadAsyncIcon@CWindowIconLoader@@IEAAXH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowIconLoader::RuntimeClassInitialize(
        CWindowIconLoader *this,
        struct IWin32ApplicationView *a2,
        const struct tagSIZE *a3,
        struct IApplicationViewIconLoaderNotifications *a4,
        struct IIconLoadingFunctions *a5)
{
  struct IIconLoadingFunctions *v9; // rdi
  _QWORD *v10; // r15
  int v11; // eax
  unsigned int v12; // edi
  HICON v13; // r10
  int v14; // edi
  CIconLoadingFunctions *v15; // rcx
  __int64 (__fastcall *v16)(CIconLoadingFunctions *, HICON, const struct tagSIZE *, HBITMAP *); // rax
  const struct tagSIZE *v17; // r8
  int v18; // eax
  __int64 v20; // r10
  int v21; // eax
  __int64 v22; // r10
  int v23; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  HBITMAP v25; // [rsp+60h] [rbp+30h] BYREF
  __int64 v26; // [rsp+68h] [rbp+38h] BYREF

  if ( *((struct IApplicationViewIconLoaderNotifications **)this + 3) != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(struct IApplicationViewIconLoaderNotifications *))(*(_QWORD *)a4 + 8LL))(a4);
    }
    v26 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  v9 = a5;
  if ( *((struct IIconLoadingFunctions **)this + 4) != a5 )
  {
    if ( a5 )
    {
      (*(void (__fastcall **)(struct IIconLoadingFunctions *))(*(_QWORD *)a5 + 8LL))(a5);
    }
    a5 = (struct IIconLoadingFunctions *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  }
  *(struct tagSIZE *)((char *)this + 44) = *a3;
  v10 = (_QWORD *)((char *)this + 16);
  v11 = (*(__int64 (__fastcall **)(struct IWin32ApplicationView *, char *))(*(_QWORD *)a2 + 24LL))(
          a2,
          (char *)this + 16);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      57LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  else
  {
    v13 = (HICON)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 4) + 32LL))(
                   *((_QWORD *)this + 4),
                   *v10,
                   4294967282LL);
    v25 = 0LL;
    v14 = 0;
    if ( v13 )
    {
      v15 = (CIconLoadingFunctions *)*((_QWORD *)this + 4);
      v16 = *(__int64 (__fastcall **)(CIconLoadingFunctions *, HICON, const struct tagSIZE *, HBITMAP *))(*(_QWORD *)v15 + 48LL);
      v17 = (const struct tagSIZE *)((char *)this + 44);
      v18 = v16 == CIconLoadingFunctions::ConvertIconToBitmap
          ? CIconLoadingFunctions::ConvertIconToBitmap(v15, v13, v17, &v25)
          : v16(v15, v13, v17, &v25);
      if ( v18 >= 0 )
      {
        v14 = 3;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          67LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          (const char *)(unsigned int)v18);
      }
      if ( v25 )
      {
        goto LABEL_10;
      }
    }
    v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 4) + 32LL))(
            *((_QWORD *)this + 4),
            *v10,
            4294967262LL);
    if ( v20 )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, HBITMAP *))(**((_QWORD **)this + 4) + 48LL))(
              *((_QWORD *)this + 4),
              v20,
              (char *)this + 44,
              &v25);
      if ( v21 >= 0 )
      {
        v14 = 2;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          79LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          (const char *)(unsigned int)v21);
      }
    }
    if ( v25 )
    {
      goto LABEL_10;
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 4) + 40LL))(
            *((_QWORD *)this + 4),
            0LL,
            32517LL);
    if ( v22 )
    {
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, HBITMAP *))(**((_QWORD **)this + 4) + 48LL))(
              *((_QWORD *)this + 4),
              v22,
              (char *)this + 44,
              &v25);
      if ( v23 >= 0 )
      {
        v14 = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          92LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          (const char *)(unsigned int)v23);
      }
    }
    if ( v25 )
    {
LABEL_10:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3));
      *((_DWORD *)this + 10) = v14;
    }
    CWindowIconLoader::_LoadAsyncIcon(this, 1);
    return 0LL;
  }
}
