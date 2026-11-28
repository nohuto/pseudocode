/*
 * XREFs of _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x1803FF430
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32___::Run @ 0x1804009C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180223680 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802BECFC (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x1802E30C4 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1802F4110 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x180400B3C (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x180401200 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x180401520 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x1804018E8 (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_1cadacd0c1a3152fd96be4757a642f32_::operator()(AgileGitPtr *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int CountOnBackgroundThread; // eax
  __int64 v5; // rcx
  IUnknown *v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rax
  unsigned int v9; // r9d
  bool v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct IItemCollection *v14; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  v2 = AgileGitPtr::CopyLocal(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks((struct IShellItem *)punk, &v14);
    v3 = CountOnBackgroundThread;
    if ( CountOnBackgroundThread >= 0 )
    {
      v15 = 0;
      v17 = 0;
      CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v14, &v17, &v15);
      v3 = CountOnBackgroundThread;
      if ( CountOnBackgroundThread >= 0 )
      {
        if ( v15 )
        {
          CountOnBackgroundThread = CCommonPlaceFolder::_DeleteQueryResults(v14, v15, v17);
          v3 = CountOnBackgroundThread;
          if ( CountOnBackgroundThread >= 0 )
          {
            v6 = punk;
            if ( FavoritesTelemetry::IsEnabled(v5) )
            {
              v8 = wil::details::static_lazy<FavoritesTelemetry>::get(
                     v7,
                     (void (__cdecl *)())_lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
              v9 = v15;
              v10 = 0;
LABEL_13:
              FavoritesTelemetry::Shell_Favorites_RibbonVerb_((FavoritesTelemetry *)v8, v6, v10, v9);
              goto LABEL_14;
            }
            goto LABEL_14;
          }
        }
        else
        {
          CountOnBackgroundThread = CCommonPlaceFolder::_AddItem(punk);
          v3 = CountOnBackgroundThread;
          if ( CountOnBackgroundThread >= 0 )
          {
            v6 = punk;
            if ( FavoritesTelemetry::IsEnabled(v11) )
            {
              v8 = wil::details::static_lazy<FavoritesTelemetry>::get(
                     v12,
                     (void (__cdecl *)())_lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
              v9 = 0;
              v10 = 1;
              goto LABEL_13;
            }
LABEL_14:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
            v3 = 0;
            goto LABEL_15;
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D1,
      (int)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)CountOnBackgroundThread);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D1,
    (int)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v2);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v3;
}
