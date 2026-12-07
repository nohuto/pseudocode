/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4___
 * Callers:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_192e3bd7c499c15b9387b356ba78f1e4_::operator()
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4___(
        CListViewHost *this,
        _QWORD *a2)
{
  CListViewHost *v4; // rcx
  int WorkAreasWithDPI; // ebx
  void *v6; // rcx
  void *v8; // rcx
  __int64 v9; // rbx
  int ImageManagerForWorkArea; // esi
  void *v11; // rcx
  __int64 v12; // rdx
  void *v13; // rcx
  unsigned __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h] BYREF
  struct tagLVWORKAREAWITHDPI *v16; // [rsp+30h] [rbp-30h] BYREF
  char v17; // [rsp+38h] [rbp-28h]
  void *lpMem; // [rsp+40h] [rbp-20h] BYREF
  void *v19; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( !*((_QWORD *)this + 119) )
  {
    return 0LL;
  }
  if ( !*((_QWORD *)this + 117) )
  {
    return 0LL;
  }
  *(_DWORD *)(*a2 + 964LL) = 0;
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    return 0LL;
  }
  v14 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v16 = 0LL;
  v17 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v4, &v14, &v16);
  wil::details::out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>::~out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>((__int64)&p_lpMem);
  if ( WorkAreasWithDPI < 0 )
  {
    if ( WorkAreasWithDPI == -2147024875 )
    {
      v6 = lpMem;
      lpMem = 0LL;
      if ( v6 )
      {
        CZeroInitNew::operator delete(v6);
      }
      return 2147942421LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4341LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      v8 = lpMem;
      lpMem = 0LL;
      if ( v8 )
      {
        CZeroInitNew::operator delete(v8);
      }
      return (unsigned int)WorkAreasWithDPI;
    }
  }
  v9 = 0LL;
  if ( !v14 )
  {
LABEL_16:
    v11 = lpMem;
    lpMem = 0LL;
    if ( v11 )
    {
      CZeroInitNew::operator delete(v11);
    }
    return 0LL;
  }
  while ( 1 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                this,
                                v9,
                                &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                &v19);
    if ( ImageManagerForWorkArea < 0 )
    {
      break;
    }
    ImageManagerForWorkArea = lambda_192e3bd7c499c15b9387b356ba78f1e4_::operator()(a2, v9, (__int64)v19);
    if ( ImageManagerForWorkArea < 0 )
    {
      v12 = 4348LL;
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( ++v9 >= v14 )
    {
      goto LABEL_16;
    }
  }
  v12 = 4346LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ImageManagerForWorkArea);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v13 = lpMem;
  lpMem = 0LL;
  if ( v13 )
  {
    CZeroInitNew::operator delete(v13);
  }
  return (unsigned int)ImageManagerForWorkArea;
}
