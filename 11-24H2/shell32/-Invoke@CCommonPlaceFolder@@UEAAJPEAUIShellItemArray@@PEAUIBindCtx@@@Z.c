/*
 * XREFs of ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804004E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800842CC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A9930 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18016A2E0 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32_____lambda_1cadacd0c1a3152fd96be4757a642f32___ @ 0x1803FF0B0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1cadacd0c1a31.c)
 *     ??1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ @ 0x1803FF404 (--1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ @ 0x180400CBC (-StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCommonPlaceFolder::Invoke(
        CCommonPlaceFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // edi
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int v9; // eax
  enum AgileReferenceOptions v10; // edx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 *v14; // rax
  volatile int *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  struct IUnknown *v22; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD v23[4]; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v24[42]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v24,
    (__int64)"Shell_Favorites_RibbonActivity");
  v24[0] = (volatile signed __int32 *)&FavoritesTelemetry::Shell_Favorites_RibbonActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_RibbonActivity *)v24);
  if ( a2 )
  {
    v23[0] = 0;
    v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, _DWORD *))a2->lpVtbl->GetCount)(a2, v23);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 425LL;
      goto LABEL_5;
    }
    if ( v23[0] == 1 )
    {
      v22 = 0LL;
      GetItemAt = a2->lpVtbl->GetItemAt;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))GetItemAt)(a2, 0LL, &v22);
      v4 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AF,
          (int)"shell\\shell32\\placesfldr.cpp",
          (const char *)(unsigned int)v9);
LABEL_9:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        goto LABEL_23;
      }
      v19 = 0LL;
      v11 = AgileGitPtr::Initialize((AgileGitPtr *)&v19, v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v22);
      v4 = v11;
      if ( v11 < 0 )
      {
        v12 = (unsigned int)v11;
        v13 = 436LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\shell32\\placesfldr.cpp",
          (const char *)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        goto LABEL_9;
      }
      v21 = v19;
      if ( v19 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
      v14 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32_____lambda_1cadacd0c1a3152fd96be4757a642f32___(
              &v20,
              &v21);
      v16 = *v14;
      *v14 = 0LL;
      v17 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
          v17,
          v15);
      }
      v4 = SHTaskPoolQueueTask(1LL, 4LL, 0LL, 0LL, v16, 0LL);
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      if ( v4 < 0 )
      {
        v12 = (unsigned int)v4;
        v13 = 465LL;
        goto LABEL_12;
      }
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v24,
        0);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    }
    v4 = 0;
    goto LABEL_23;
  }
  v4 = -2147418113;
  v5 = 2147549183LL;
  v6 = 422LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v6, (int)"shell\\shell32\\placesfldr.cpp", (const char *)v5);
LABEL_23:
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::~Shell_Favorites_RibbonActivity(v24);
  return (unsigned int)v4;
}
