/*
 * XREFs of ?AddThumbnailToThumbnailCollection@VirtualDesktopGestureWindow@@QEAAJIPEAUIDCompThumbnail@@@Z
 * Callers:
 *     _lambda_295f43981740dfc4368107ff45ecad2f_::operator()
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopGestureWindow::AddThumbnailToThumbnailCollection(
        VirtualDesktopGestureWindow *this,
        int a2,
        struct IDCompThumbnail *a3)
{
  void *v6; // r8
  char v7; // bl
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // rdx
  void *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct IDCompThumbnail *v16; // [rsp+20h] [rbp-10h] BYREF
  struct IDCompThumbnail *v17; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
    0);
  if ( a2 == 3 )
  {
    v17 = a3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
    v7 = 1;
    v8 = 0;
    v9 = *((_QWORD *)this + 9);
    if ( v9 != *((_QWORD *)this + 11)
      || (v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 (__int64)this + 64,
                 v9 + 1,
                 v6),
          v8 >= 0) )
    {
      v10 = *((_QWORD *)this + 9);
      *((_QWORD *)this + 9) = v10 + 1;
      v11 = (__int64 *)(*((_QWORD *)this + 8) + 8 * v10);
      if ( v11 )
      {
        *v11 = 0LL;
        if ( v11 != (__int64 *)&v17 )
        {
          v17 = 0LL;
LABEL_12:
          *v11 = (__int64)a3;
        }
      }
    }
  }
  else
  {
    v16 = a3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
    v7 = 2;
    v8 = 0;
    v13 = *((_QWORD *)this + 13);
    if ( v13 != *((_QWORD *)this + 15)
      || (v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 (__int64)this + 96,
                 v13 + 1,
                 v12),
          v8 >= 0) )
    {
      v14 = *((_QWORD *)this + 13);
      *((_QWORD *)this + 13) = v14 + 1;
      v11 = (__int64 *)(*((_QWORD *)this + 12) + 8 * v14);
      if ( v11 )
      {
        *v11 = 0LL;
        if ( v11 != (__int64 *)&v16 )
        {
          v16 = 0LL;
          goto LABEL_12;
        }
      }
    }
  }
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  if ( (v7 & 1) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    928LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
