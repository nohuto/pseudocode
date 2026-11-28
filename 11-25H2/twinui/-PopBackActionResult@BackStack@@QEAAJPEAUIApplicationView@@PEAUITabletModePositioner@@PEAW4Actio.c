/*
 * XREFs of ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180312E58
 * Callers:
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x180310778 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18010497C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x18030F7C4 (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x180311FAC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18031246C (-EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x1803129D0 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180312D64 (-MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4Back.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803131EC (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackStack::PopBackActionResult(
        BackStack *this,
        struct IUnknown *a2,
        struct ITabletModePositioner *a3,
        enum Action *a4,
        struct IAppLayoutOperation **a5)
{
  struct IAppLayoutOperation **v5; // r14
  __int64 v10; // rbx
  unsigned __int64 v12; // rbx
  const struct StackEntry *v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  struct IAppLayout *v18; // rbx
  int v19; // eax
  BackStack *v20; // rcx
  struct IApplicationView **v21; // r9
  int AppFullScreenHelper; // eax
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 *v26; // rcx
  __int64 *v27; // rcx
  BackStack *v28; // rcx
  __int64 v29; // rax
  unsigned __int64 v30; // rbx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // rax
  struct IApplicationView **v36; // r9
  int ApplicationViewsInActivationOrder; // eax
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // [rsp+30h] [rbp-30h] BYREF
  int v42; // [rsp+38h] [rbp-28h]
  struct IAppLayout *v43; // [rsp+48h] [rbp-18h] BYREF
  char v44; // [rsp+54h] [rbp-Ch]
  struct IUnknown *v45; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v47; // [rsp+90h] [rbp+30h] BYREF

  v5 = a5;
  *(_DWORD *)a4 = 1;
  *v5 = 0LL;
  v10 = *((_QWORD *)this + 1);
  if ( !v10 )
    return 0LL;
  *(_DWORD *)a4 = 0;
  v12 = v10 - 1;
  v13 = (const struct StackEntry *)(*(_QWORD *)this + 24 * v12);
  if ( !*((_DWORD *)v13 + 2) )
  {
    v14 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            this,
            v12);
    if ( (v14 & 0x80000000) == 0 )
    {
      *(_DWORD *)a4 = 2;
      return 0LL;
    }
    v15 = 135LL;
    goto LABEL_52;
  }
  if ( *((_DWORD *)v13 + 2) != 1 )
  {
    v14 = -2147418113;
    v15 = 258LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)v14);
    return v14;
  }
  StackEntry::StackEntry((StackEntry *)&v43, v13);
  v16 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
          this,
          v12);
  v14 = v16;
  if ( v16 < 0 )
  {
    v17 = 147LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_50;
  }
  v18 = v43;
  v19 = (*(__int64 (__fastcall **)(struct IAppLayout *, __int64))(*(_QWORD *)v43 + 80LL))(v43, 1LL);
  if ( v19 != 2 )
  {
    if ( v19 != 1 )
    {
      *(_DWORD *)a4 = 1;
      goto LABEL_49;
    }
    if ( !(*(unsigned int (__fastcall **)(struct IAppLayout *))(*(_QWORD *)v18 + 48LL))(v18) )
    {
      a5 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
      ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                            v18,
                                            (struct IAppLayout *)&a5,
                                            0LL,
                                            v36);
      v14 = ApplicationViewsInActivationOrder;
      if ( ApplicationViewsInActivationOrder >= 0 )
      {
        ApplicationViewsInActivationOrder = BackStack::MakeAppFullScreenHelper(v38, (__int64)a3, (__int64)a5, v39, v5);
        v14 = ApplicationViewsInActivationOrder;
        if ( ApplicationViewsInActivationOrder >= 0 )
        {
          *(_DWORD *)a4 = 3;
          v27 = (__int64 *)&a5;
LABEL_20:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v27);
          goto LABEL_49;
        }
        v40 = 242LL;
      }
      else
      {
        v40 = 241LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v40,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)ApplicationViewsInActivationOrder);
      v26 = (__int64 *)&a5;
      goto LABEL_16;
    }
    v29 = *((_QWORD *)this + 1);
    if ( !v29 )
    {
      *(_DWORD *)a4 = 3;
      v16 = BackStack::EvictMostRecentlyActivatedAppHelper(v28, a3, v18, v5);
      v14 = v16;
      if ( v16 < 0 )
      {
        v17 = 184LL;
        goto LABEL_23;
      }
      goto LABEL_49;
    }
    v30 = v29 - 1;
    StackEntry::StackEntry((StackEntry *)&v41, (const struct StackEntry *)(*(_QWORD *)this + 24 * (v29 - 1)));
    v31 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            this,
            v30);
    v14 = v31;
    if ( v31 < 0 )
    {
      v33 = 199LL;
LABEL_31:
      v34 = (unsigned int)v31;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v33,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)v34);
      StackEntry::~StackEntry((StackEntry *)&v41);
      goto LABEL_50;
    }
    if ( v42 )
    {
      if ( v42 != 1 )
      {
        v14 = -2147418113;
        v33 = 234LL;
        v34 = 2147549183LL;
        goto LABEL_32;
      }
      v31 = BackStack::SwitchToCustomLayoutHelper(v32, a3, v41, 0LL, v5);
      v14 = v31;
      if ( v31 < 0 )
      {
        v33 = 227LL;
        goto LABEL_31;
      }
      *(_DWORD *)a4 = 3;
    }
    else
    {
      v35 = *((_QWORD *)this + 1);
      *(_DWORD *)a4 = 1;
      if ( *(_DWORD *)(*(_QWORD *)this + 24 * v35 - 16) == 1 )
        *((_BYTE *)this + 32) = 1;
    }
    StackEntry::~StackEntry((StackEntry *)&v41);
    goto LABEL_49;
  }
  if ( (v44 & 1) == 0 || !(unsigned int)SHIsSameObject(v45, a2) )
  {
    *(_DWORD *)a4 = 3;
    v16 = BackStack::EvictMostRecentlyActivatedAppHelper(v20, a3, v18, v5);
    v14 = v16;
    if ( v16 < 0 )
    {
      v17 = 167LL;
      goto LABEL_23;
    }
LABEL_49:
    v14 = 0;
    goto LABEL_50;
  }
  v47 = 0LL;
  a5 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
  AppFullScreenHelper = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                          v18,
                          (struct IAppLayout *)&v47,
                          (struct IApplicationView **)&a5,
                          v21);
  v14 = AppFullScreenHelper;
  if ( AppFullScreenHelper >= 0 )
  {
    AppFullScreenHelper = BackStack::MakeAppFullScreenHelper(v23, (__int64)a3, (__int64)a5, v24, v5);
    v14 = AppFullScreenHelper;
    if ( AppFullScreenHelper < 0 )
    {
      v25 = 160LL;
      goto LABEL_15;
    }
    *(_DWORD *)a4 = 3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
    v27 = &v47;
    goto LABEL_20;
  }
  v25 = 158LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)AppFullScreenHelper);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  v26 = &v47;
LABEL_16:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v26);
LABEL_50:
  StackEntry::~StackEntry((StackEntry *)&v43);
  return v14;
}
