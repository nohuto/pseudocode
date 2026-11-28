/*
 * XREFs of ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x1803129D0
 * Callers:
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18031246C (-EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x1803125A0 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180312E58 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x180312800 (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
        TabletModePositionerHelpers *this,
        struct IAppLayout *a2,
        struct IApplicationView **a3,
        struct IApplicationView **a4)
{
  int ApplicationViewsFromLayout; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rsi
  struct IApplicationView *v11; // r12
  struct IApplicationView *v12; // rbx
  int v13; // eax
  int v14; // r14d
  unsigned __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  unsigned __int64 v18; // [rsp+78h] [rbp+48h] BYREF
  struct IApplicationView *v19; // [rsp+80h] [rbp+50h] BYREF
  struct IApplicationView *v20; // [rsp+88h] [rbp+58h] BYREF

  *(_QWORD *)a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  LODWORD(v18) = 0;
  v20 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                 this,
                                 (struct IAppLayout *)&v18,
                                 (unsigned int *)&v20,
                                 &v19);
  v8 = ApplicationViewsFromLayout;
  if ( ApplicationViewsFromLayout < 0 )
  {
    v9 = 69LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"Desktop\\internal\\Shell\\inc\\private\\TabletModePositionerHelpers.h",
      (const char *)(unsigned int)ApplicationViewsFromLayout);
    goto LABEL_17;
  }
  v10 = (__int64)v20;
  if ( (_DWORD)v18 == 2 )
  {
    v18 = 0LL;
    v16 = 0LL;
    v11 = v20;
    ApplicationViewsFromLayout = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned __int64 *))(*(_QWORD *)v20 + 184LL))(
                                   v20,
                                   &v18);
    v8 = ApplicationViewsFromLayout;
    if ( ApplicationViewsFromLayout < 0 )
    {
      v9 = 75LL;
      goto LABEL_8;
    }
    v12 = v19;
    v13 = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned __int64 *))(*(_QWORD *)v19 + 184LL))(v19, &v16);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C,
        (__int64)"Desktop\\internal\\Shell\\inc\\private\\TabletModePositionerHelpers.h",
        (const char *)(unsigned int)v13);
      v8 = v14;
      goto LABEL_17;
    }
    if ( v16 > v18 )
    {
      v10 = (__int64)v12;
      v12 = v11;
      v19 = v11;
    }
  }
  else
  {
    v12 = v19;
  }
  v20 = 0LL;
  *(_QWORD *)a2 = v10;
  if ( a3 )
  {
    v19 = 0LL;
    *a3 = v12;
  }
  v8 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return v8;
}
