/*
 * XREFs of ?CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1805C558C
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1801A4A2C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateSparseImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x1805C52FC (-_CreateSparseImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Mirror_IsThreadRTL@@YAHXZ @ 0x18009A3D4 (-Mirror_IsThreadRTL@@YAHXZ.c)
 *     ImageList_CoCreateInstance @ 0x18009A3F8 (ImageList_CoCreateInstance.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009A484 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63546315@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C549C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63546315@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateSparseImageList(
        IID *rclsid,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 a4,
        unsigned int a5,
        int a6,
        int a7,
        const struct _GUID *a8,
        void **a9)
{
  int v9; // edi
  const IUnknown *v13; // rdx
  const IID *const v14; // r8
  HRESULT v15; // eax
  unsigned __int16 *v16; // rcx
  unsigned int v17; // ebx
  __int64 v18; // rdx
  unsigned int v19; // ebx
  void *ppv; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63546315>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63546315>::GetImpl'::`2'::impl);
  *a9 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v15 = ImageList_CoCreateInstance(rclsid, v13, v14, &ppv);
  v17 = v15;
  if ( v15 >= 0 )
  {
    v19 = v9 + 196640;
    if ( (unsigned int)IsBiDiLocalizedSystemEx(v16) || (unsigned int)Mirror_IsThreadRTL() )
      v19 |= 0x40000u;
    v15 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)ppv + 328LL))(
            ppv,
            a2,
            a3,
            v19,
            a6,
            a7);
    v17 = v15;
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 152LL))(ppv, a5);
      v17 = v15;
      if ( v15 >= 0 )
      {
        v17 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                ppv,
                &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                a9);
        goto LABEL_12;
      }
      v18 = 87LL;
    }
    else
    {
      v18 = 85LL;
    }
  }
  else
  {
    v18 = 73LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\thumbnailimagelist.cpp",
    (const char *)(unsigned int)v15);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v17;
}
