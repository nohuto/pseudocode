/*
 * XREFs of SaveDragImageSource @ 0x18028E360
 * Callers:
 *     FetchAndPersistBaseImage @ 0x18028C69C (FetchAndPersistBaseImage.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C38AC (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral_con.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0unique_hglobal_locked@wil@@QEAA@PEAX@Z @ 0x18026618C (--0unique_hglobal_locked@wil@@QEAA@PEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180266304 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-GlobalUnlock@@YAH0@ZU-$integral_constant.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?GlobalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18028B8BC (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-GlobalFree@@YAPEAX0@ZU-$integral_cons.c)
 *     ?_GetExtractedDragImageSourceCF@@YAGXZ @ 0x18028FA74 (-_GetExtractedDragImageSourceCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SaveDragImageSource(__int64 a1, HBITMAP a2, char a3)
{
  __int64 v6; // rdx
  HGLOBAL v7; // rax
  HGLOBAL v8; // rbx
  unsigned int LastError; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  const char *v12; // r9
  _QWORD *v13; // rdi
  HDC CompatibleDC; // rax
  __int64 v15; // rdx
  int DIBits; // eax
  int v17; // eax
  HDC v19; // [rsp+40h] [rbp-99h] BYREF
  int v20; // [rsp+48h] [rbp-91h]
  void *v21; // [rsp+50h] [rbp-89h] BYREF
  void *v22; // [rsp+58h] [rbp-81h] BYREF
  _QWORD *v23; // [rsp+60h] [rbp-79h]
  unsigned __int16 ExtractedDragImageSourceCF; // [rsp+68h] [rbp-71h] BYREF
  int v25; // [rsp+6Ah] [rbp-6Fh]
  __int16 v26; // [rsp+6Eh] [rbp-6Bh]
  __int64 v27; // [rsp+70h] [rbp-69h]
  int v28; // [rsp+78h] [rbp-61h]
  int v29; // [rsp+7Ch] [rbp-5Dh]
  __int64 v30; // [rsp+80h] [rbp-59h]
  _DWORD v31[2]; // [rsp+88h] [rbp-51h] BYREF
  HGLOBAL v32; // [rsp+90h] [rbp-49h]
  __int64 v33; // [rsp+98h] [rbp-41h]
  _OWORD pv[2]; // [rsp+A0h] [rbp-39h] BYREF
  tagBITMAPINFO bmi; // [rsp+C0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  memset(pv, 0, sizeof(pv));
  if ( GetObjectW(a2, 32, pv) != 32 )
  {
    v6 = 1199LL;
LABEL_21:
    LastError = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)0x80004005LL);
    return LastError;
  }
  if ( SDWORD1(pv[0]) <= 0 || SDWORD2(pv[0]) <= 0 )
  {
    v6 = 1200LL;
    goto LABEL_21;
  }
  v7 = GlobalAlloc(2u, 4 * SDWORD1(pv[0]) * (__int64)SDWORD2(pv[0]) + 12);
  v8 = v7;
  v21 = v7;
  if ( !v7 )
  {
    LastError = -2147024882;
    v10 = 2147942414LL;
    v11 = 1204LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v11, (int)"shell\\shell32\\dragdrop.cpp", (const char *)v10);
    goto LABEL_19;
  }
  wil::unique_hglobal_locked::unique_hglobal_locked((wil::unique_hglobal_locked *)&v22, v7);
  v13 = v23;
  if ( v23 )
  {
    LOBYTE(v20) = a3;
    *(_WORD *)((char *)&v20 + 1) = 0;
    HIBYTE(v20) = 0;
    *v23 = *(_QWORD *)((char *)pv + 4);
    *((_DWORD *)v13 + 2) = v20;
    bmi.bmiHeader.biSize = 40;
    bmi.bmiHeader.biWidth = DWORD1(pv[0]);
    bmi.bmiHeader.biHeight = -DWORD2(pv[0]);
    *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
    memset(&bmi.bmiHeader.biCompression, 0, 28);
    CompatibleDC = CreateCompatibleDC(0LL);
    v19 = CompatibleDC;
    if ( CompatibleDC )
    {
      DIBits = GetDIBits(CompatibleDC, a2, 0, DWORD2(pv[0]), (char *)v13 + 12, &bmi, 0);
      if ( DIBits == DWORD2(pv[0]) )
      {
        wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v19);
        wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v22);
        ExtractedDragImageSourceCF = _GetExtractedDragImageSourceCF();
        v25 = 0;
        v26 = 0;
        v27 = 0LL;
        v28 = 1;
        v29 = -1;
        v30 = 1LL;
        v31[1] = 0;
        v33 = 0LL;
        v31[0] = 1;
        v32 = v8;
        v17 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, _DWORD *, __int64))(*(_QWORD *)a1 + 56LL))(
                a1,
                &ExtractedDragImageSourceCF,
                v31,
                1LL);
        LastError = v17;
        if ( v17 >= 0 )
        {
          v21 = 0LL;
          LastError = 0;
          goto LABEL_19;
        }
        v10 = (unsigned int)v17;
        v11 = 1231LL;
        goto LABEL_17;
      }
      v15 = 1224LL;
    }
    else
    {
      v15 = 1223LL;
    }
    LastError = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)0x80004005LL);
    wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v19);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4B8,
                  (__int64)"shell\\shell32\\dragdrop.cpp",
                  v12);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v22);
LABEL_19:
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v21);
  return LastError;
}
