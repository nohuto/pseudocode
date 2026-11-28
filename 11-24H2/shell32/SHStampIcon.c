/*
 * XREFs of SHStampIcon @ 0x1800EECD8
 * Callers:
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1800EEB7C (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     StampIconForElevation @ 0x1802BD600 (StampIconForElevation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CreateSingleIconImageList @ 0x1800EFA6C (CreateSingleIconImageList.c)
 *     GetHighQualityStockIcon @ 0x1800EFBCC (GetHighQualityStockIcon.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180145DFC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180216DAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHStampIcon(HICON a1, unsigned int a2, int a3, _QWORD *a4)
{
  const char *v8; // r9
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v12; // eax
  int v13; // r8d
  unsigned int v14; // eax
  __int64 v15; // rcx
  const char *v16; // rdx
  int v17; // ecx
  unsigned int v18; // r14d
  int v19; // esi
  int HighQualityStockIcon; // eax
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, _QWORD, __int64, _QWORD, int, unsigned int, GUID *, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // [rsp+50h] [rbp-49h]
  __int64 v36; // [rsp+50h] [rbp-49h]
  ICONINFO piconinfo; // [rsp+58h] [rbp-41h] BYREF
  __int64 v38; // [rsp+78h] [rbp-21h] BYREF
  __int64 v39; // [rsp+80h] [rbp-19h] BYREF
  HICON hIcon; // [rsp+88h] [rbp-11h] BYREF
  __int64 v41; // [rsp+90h] [rbp-9h] BYREF
  _OWORD pv[2]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a4 = 0LL;
  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( !GetIconInfo(a1, &piconinfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xE94,
             (unsigned int)"shell\\shell32\\iconcache.cpp",
             v8);
  if ( !piconinfo.hbmColor )
  {
    v9 = -2147418113;
    v10 = 3739LL;
    goto LABEL_5;
  }
  memset(pv, 0, sizeof(pv));
  if ( GetObjectW(piconinfo.hbmColor, 32, pv) <= 0 )
  {
    v9 = -2147467259;
    v10 = 3742LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (int)"shell\\shell32\\iconcache.cpp", (const char *)v9);
LABEL_6:
    DeleteObject(piconinfo.hbmColor);
    DeleteObject(piconinfo.hbmMask);
    return v9;
  }
  v38 = 0LL;
  v35 = *(_QWORD *)((char *)pv + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  v12 = CreateSingleIconImageList(a1, v35, 131105LL, &v38);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEA4,
      (int)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v12);
    v28 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    goto LABEL_6;
  }
  hIcon = 0LL;
  if ( a3 )
  {
    v31 = DWORD2(pv[0]);
    if ( SDWORD1(pv[0]) < SDWORD2(pv[0]) )
      v31 = DWORD1(pv[0]);
    v14 = v31 / 2;
    v13 = v14;
    LODWORD(v36) = v14;
  }
  else
  {
    v13 = SDWORD1(pv[0]) / 2;
    LODWORD(v36) = SDWORD1(pv[0]) / 2;
    v14 = SDWORD2(pv[0]) / 2;
  }
  HIDWORD(v36) = v14;
  LODWORD(v15) = 0;
  v16 = "M";
  do
  {
    if ( *(_DWORD *)v16 == a2 )
      v15 = HIDWORD(*(_QWORD *)v16);
    v16 += 8;
  }
  while ( v16 != (const char *)&unk_180662F70 );
  v17 = v15 - 1;
  if ( v17 )
  {
    if ( v17 != 1 )
    {
      v9 = -2147024809;
      v32 = 2147942487LL;
      v33 = 3803LL;
LABEL_48:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v33, (int)"shell\\shell32\\iconcache.cpp", (const char *)v32);
LABEL_56:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(&hIcon);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      goto LABEL_6;
    }
    if ( a3 )
    {
      v19 = DWORD1(pv[0]) - v13;
      v18 = DWORD2(pv[0]) - v14;
      goto LABEL_17;
    }
    v18 = v14;
  }
  else
  {
    v18 = 0;
    if ( a3 )
    {
      v19 = DWORD1(pv[0]) - v13;
      goto LABEL_17;
    }
  }
  v19 = v13;
LABEL_17:
  HighQualityStockIcon = GetHighQualityStockIcon(a2, v36, &hIcon, v14);
  v9 = HighQualityStockIcon;
  if ( HighQualityStockIcon < 0 )
  {
    v32 = (unsigned int)HighQualityStockIcon;
    v33 = 3808LL;
    goto LABEL_48;
  }
  v39 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  v21 = CreateSingleIconImageList(hIcon, v36, 131105LL, &v39);
  v9 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEE2,
      (int)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v21);
    v29 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    if ( hIcon )
      DestroyIcon(hIcon);
    v30 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    goto LABEL_6;
  }
  v41 = 0LL;
  v22 = v38;
  v23 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, unsigned int, GUID *, __int64 *))(*(_QWORD *)v38 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  v24 = v23(v22, 0LL, v39, 0LL, v19, v18, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v41);
  v9 = v24;
  if ( v24 < 0 )
  {
    v34 = 3814LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (int)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    goto LABEL_56;
  }
  v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v41 + 80LL))(v41, 0LL, 0x10000LL, a4);
  v9 = v24;
  if ( v24 < 0 )
  {
    v34 = 3817LL;
    goto LABEL_55;
  }
  v25 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  if ( hIcon )
    DestroyIcon(hIcon);
  v27 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  DeleteObject(piconinfo.hbmColor);
  DeleteObject(piconinfo.hbmMask);
  return 0LL;
}
