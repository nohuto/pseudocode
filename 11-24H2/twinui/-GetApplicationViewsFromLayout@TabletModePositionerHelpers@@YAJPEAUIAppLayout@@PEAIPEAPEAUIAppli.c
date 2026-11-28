/*
 * XREFs of ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x180313A00
 * Callers:
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x180313510 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x180313BD0 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TabletModePositionerHelpers::GetApplicationViewsFromLayout(
        TabletModePositionerHelpers *this,
        struct IAppLayout *a2,
        unsigned int *a3,
        struct IApplicationView **a4)
{
  __int64 v7; // rax
  int v9; // esi
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(TabletModePositionerHelpers *, _QWORD, __int64, GUID *, __int64 *); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v17)(TabletModePositionerHelpers *, __int64, __int64, GUID *, __int64 *); // rbx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, GUID *, struct IApplicationView **); // rdi
  __int64 v21; // rax
  struct IApplicationView *v22; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v24; // [rsp+70h] [rbp+40h] BYREF
  struct IApplicationView *v25; // [rsp+78h] [rbp+48h] BYREF
  __int64 v26; // [rsp+80h] [rbp+50h] BYREF

  *(_QWORD *)a3 = 0LL;
  *a4 = 0LL;
  v7 = *(_QWORD *)this;
  *(_DWORD *)a2 = 0;
  v9 = (*(__int64 (__fastcall **)(TabletModePositionerHelpers *, __int64))(v7 + 80))(this, 1LL);
  if ( v9 )
  {
    v10 = *(_QWORD *)this;
    v26 = 0LL;
    v25 = 0LL;
    v24 = 0LL;
    v11 = *(__int64 (__fastcall **)(TabletModePositionerHelpers *, _QWORD, __int64, GUID *, __int64 *))(v10 + 104);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    v12 = v11(this, 0LL, 1LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, &v24);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 42LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"Desktop\\internal\\Shell\\inc\\private\\TabletModePositionerHelpers.h",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      return v13;
    }
    v15 = v24;
    v16 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v24 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    v12 = v16(v15, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v26);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 43LL;
      goto LABEL_11;
    }
    if ( v9 == 2 )
    {
      v17 = *(__int64 (__fastcall **)(TabletModePositionerHelpers *, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)this + 104LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      v12 = v17(this, 1LL, 1LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, &v24);
      v13 = v12;
      if ( v12 < 0 )
      {
        v14 = 47LL;
        goto LABEL_11;
      }
      v18 = v24;
      v19 = *(__int64 (__fastcall **)(__int64, GUID *, struct IApplicationView **))(*(_QWORD *)v24 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      v12 = v19(v18, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v25);
      v13 = v12;
      if ( v12 < 0 )
      {
        v14 = 48LL;
        goto LABEL_11;
      }
    }
    v21 = v26;
    v26 = 0LL;
    *(_QWORD *)a3 = v21;
    v22 = v25;
    v25 = 0LL;
    *a4 = v22;
    *(_DWORD *)a2 = v9;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  }
  return 0LL;
}
