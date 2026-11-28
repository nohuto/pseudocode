/*
 * XREFs of ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18031366C
 * Callers:
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180314058 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x180313BD0 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackStack::EvictMostRecentlyActivatedAppHelper(
        BackStack *this,
        struct ITabletModePositioner *a2,
        struct IAppLayout *a3,
        struct IAppLayoutOperation **a4)
{
  struct IApplicationView **v7; // r9
  int ApplicationViewsInActivationOrder; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 (__fastcall *v11)(struct ITabletModePositioner *, GUID *, GUID *, BackStack **); // rbx
  int v12; // eax
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  BackStack *v16; // [rsp+50h] [rbp+20h] BYREF
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF

  v16 = this;
  *a4 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                        a3,
                                        (struct IAppLayout *)&v17,
                                        0LL,
                                        v7);
  v9 = ApplicationViewsInActivationOrder;
  if ( ApplicationViewsInActivationOrder >= 0 )
  {
    v10 = *(_QWORD *)a2;
    v16 = 0LL;
    v11 = *(__int64 (__fastcall **)(struct ITabletModePositioner *, GUID *, GUID *, BackStack **))(v10 + 80);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    v12 = v11(a2, &CLSID_AppSwitchOperation, &GUID_b3b709e2_bf68_4d75_b725_6b7d34fa01d3, &v16);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(BackStack *, __int64, __int64))(*(_QWORD *)v16 + 56LL))(v16, v17, 1LL);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v12 = (**(__int64 (__fastcall ***)(BackStack *, GUID *, struct IAppLayoutOperation **))v16)(
                v16,
                &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
                a4);
        v9 = v12;
        if ( v12 >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
          v9 = 0;
          goto LABEL_11;
        }
        v13 = 500LL;
      }
      else
      {
        v13 = 499LL;
      }
    }
    else
    {
      v13 = 498LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EF,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)ApplicationViewsInActivationOrder);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return v9;
}
