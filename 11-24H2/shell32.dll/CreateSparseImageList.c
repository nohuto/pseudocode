/*
 * XREFs of ?CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 * Callers:
 *     ?_CreateSparseImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63546315@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ImageList_CoCreateInstance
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
    {
      v19 |= 0x40000u;
    }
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
    v18,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\thumbnailimagelist.cpp",
    (const char *)(unsigned int)v15);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v17;
}
