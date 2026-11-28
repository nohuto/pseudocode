/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___ @ 0x1804650E4
 * Callers:
 *     _lambda_b1205720dc5c2f4bc8700dc9aeab9239_::operator() @ 0x180466B60 (_lambda_b1205720dc5c2f4bc8700dc9aeab9239_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800BAEF8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800BB250 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1800BB948 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18011DD94 (--1-$out_param_t@V-$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U-$default_delete@$$BY0A@UtagLVWORK.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _lambda_a3f83ad82e162aced2d7be3b13651a6c_::operator() @ 0x180466988 (_lambda_a3f83ad82e162aced2d7be3b13651a6c_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___(
        CListViewHost *this,
        __int64 a2)
{
  int v4; // eax
  unsigned int WorkAreasWithDPI; // ebx
  CListViewHost *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rbx
  int ImageManagerForWorkArea; // esi
  void *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h] BYREF
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+30h] [rbp-30h] BYREF
  char v18; // [rsp+38h] [rbp-28h]
  void *lpMem; // [rsp+40h] [rbp-20h] BYREF
  void *v20; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !*((_QWORD *)this + 119) || !*((_QWORD *)this + 117) )
    return 0LL;
  v4 = lambda_a3f83ad82e162aced2d7be3b13651a6c_::operator()(a2, 0LL);
  WorkAreasWithDPI = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10EC,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v4);
    return WorkAreasWithDPI;
  }
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    return 0LL;
  v15 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v17 = 0LL;
  v18 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v7, &v15, &v17);
  wil::details::out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>::~out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>((__int64)&p_lpMem);
  if ( (WorkAreasWithDPI & 0x80000000) == 0 )
  {
    v10 = 0LL;
    if ( v15 )
    {
      while ( 1 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                    this,
                                    v10,
                                    &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                    &v20);
        if ( ImageManagerForWorkArea < 0 )
          break;
        ImageManagerForWorkArea = lambda_a3f83ad82e162aced2d7be3b13651a6c_::operator()(a2, v10);
        if ( ImageManagerForWorkArea < 0 )
        {
          v13 = 4348LL;
          goto LABEL_23;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        if ( ++v10 >= v15 )
          goto LABEL_18;
      }
      v13 = 4346LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)ImageManagerForWorkArea);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      v14 = lpMem;
      lpMem = 0LL;
      if ( v14 )
        CZeroInitNew::operator delete(v14);
      return (unsigned int)ImageManagerForWorkArea;
    }
LABEL_18:
    v12 = lpMem;
    lpMem = 0LL;
    if ( v12 )
      CZeroInitNew::operator delete(v12);
    return 0LL;
  }
  if ( WorkAreasWithDPI != -2147024875 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10F5,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)WorkAreasWithDPI);
    v9 = lpMem;
    lpMem = 0LL;
    if ( v9 )
      CZeroInitNew::operator delete(v9);
    return WorkAreasWithDPI;
  }
  v8 = lpMem;
  lpMem = 0LL;
  if ( v8 )
    CZeroInitNew::operator delete(v8);
  return 2147942421LL;
}
