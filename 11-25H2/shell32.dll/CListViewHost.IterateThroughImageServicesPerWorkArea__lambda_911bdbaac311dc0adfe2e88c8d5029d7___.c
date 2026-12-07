/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7___
 * Callers:
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_911bdbaac311dc0adfe2e88c8d5029d7_::operator()
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7___(
        CListViewHost *this,
        unsigned __int8 **a2)
{
  __int64 v4; // r8
  int v5; // eax
  unsigned int WorkAreasWithDPI; // ebx
  CListViewHost *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  int ImageManagerForWorkArea; // esi
  void *v14; // rcx
  __int64 v15; // rdx
  void *v16; // rcx
  unsigned __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h] BYREF
  struct tagLVWORKAREAWITHDPI *v19; // [rsp+30h] [rbp-30h] BYREF
  char v20; // [rsp+38h] [rbp-28h]
  void *lpMem; // [rsp+40h] [rbp-20h] BYREF
  void *v22; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = *((_QWORD *)this + 119);
  if ( !v4 || !*((_QWORD *)this + 117) )
  {
    return 0LL;
  }
  v5 = lambda_911bdbaac311dc0adfe2e88c8d5029d7_::operator()(a2, (__int64)a2, v4);
  WorkAreasWithDPI = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4332LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v5);
    return WorkAreasWithDPI;
  }
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    return 0LL;
  }
  v17 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v19 = 0LL;
  v20 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v8, &v17, &v19);
  wil::details::out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>::~out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>((__int64)&p_lpMem);
  if ( (WorkAreasWithDPI & 0x80000000) == 0 )
  {
    v11 = 0LL;
    if ( v17 )
    {
      while ( 1 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                    this,
                                    v11,
                                    &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                    &v22);
        if ( ImageManagerForWorkArea < 0 )
        {
          break;
        }
        ImageManagerForWorkArea = lambda_911bdbaac311dc0adfe2e88c8d5029d7_::operator()(a2, v12, (__int64)v22);
        if ( ImageManagerForWorkArea < 0 )
        {
          v15 = 4348LL;
          goto LABEL_23;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        if ( ++v11 >= v17 )
        {
          goto LABEL_18;
        }
      }
      v15 = 4346LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)ImageManagerForWorkArea);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v16 = lpMem;
      lpMem = 0LL;
      if ( v16 )
      {
        CZeroInitNew::operator delete(v16);
      }
      return (unsigned int)ImageManagerForWorkArea;
    }
LABEL_18:
    v14 = lpMem;
    lpMem = 0LL;
    if ( v14 )
    {
      CZeroInitNew::operator delete(v14);
    }
    return 0LL;
  }
  if ( WorkAreasWithDPI != -2147024875 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4341LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)WorkAreasWithDPI);
    v10 = lpMem;
    lpMem = 0LL;
    if ( v10 )
    {
      CZeroInitNew::operator delete(v10);
    }
    return WorkAreasWithDPI;
  }
  v9 = lpMem;
  lpMem = 0LL;
  if ( v9 )
  {
    CZeroInitNew::operator delete(v9);
  }
  return 2147942421LL;
}
