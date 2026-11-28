/*
 * XREFs of ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x1803137A0
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x180313DB8 (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180104BBC (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803109C4 (--1StackEntry@@QEAA@XZ.c)
 *     ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z @ 0x1803130F8 (--$_InsertAt@AEBUStackEntry@@@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStac.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803131AC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x180313BD0 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z @ 0x180313EB4 (-MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplication.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackStack::FlattenPreviousLayouts(BackStack *this, struct ITabletModePositioner *a2)
{
  __int64 v2; // r8
  __int64 i; // rcx
  unsigned __int64 v6; // rsi
  const struct StackEntry *v7; // rdx
  TabletModePositionerHelpers *v8; // r15
  int v9; // eax
  unsigned int v10; // ebx
  struct IApplicationView **v11; // r9
  int ApplicationViewsInActivationOrder; // eax
  __int64 v13; // rcx
  int LayoutHelper; // eax
  __int64 v15; // rdx
  struct IApplicationView *v16; // rbx
  __int64 v17; // rcx
  int inserted; // eax
  __int64 v19; // rdx
  int v21[2]; // [rsp+30h] [rbp-50h] BYREF
  int v22; // [rsp+38h] [rbp-48h]
  int v23; // [rsp+3Ch] [rbp-44h]
  __int64 v24; // [rsp+40h] [rbp-40h]
  int v25[2]; // [rsp+48h] [rbp-38h] BYREF
  int v26; // [rsp+50h] [rbp-30h]
  int v27; // [rsp+54h] [rbp-2Ch]
  __int64 v28; // [rsp+58h] [rbp-28h]
  TabletModePositionerHelpers *v29[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationView *v31; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v32; // [rsp+C0h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 1);
  for ( i = 24 * v2 - 24; ; i -= 24LL )
  {
    if ( !v2 )
      return 0LL;
    v6 = v2 - 1;
    v7 = (const struct StackEntry *)(i + *(_QWORD *)this);
    --v2;
    if ( *((_DWORD *)v7 + 2) == 1 )
      break;
  }
  StackEntry::StackEntry((StackEntry *)v29, v7);
  v8 = v29[0];
  if ( (*(unsigned int (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v29[0] + 80LL))(v29[0], 5LL) == 2 )
  {
    v9 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
           this,
           v6);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x124,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v9);
LABEL_23:
      StackEntry::~StackEntry((StackEntry *)v29);
      return v10;
    }
    v32 = 0LL;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
    ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                          v8,
                                          (struct IAppLayout *)&v32,
                                          &v31,
                                          v11);
    v10 = ApplicationViewsInActivationOrder;
    if ( ApplicationViewsInActivationOrder < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x128,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)ApplicationViewsInActivationOrder);
LABEL_22:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
      goto LABEL_23;
    }
    *(_QWORD *)v21 = 0LL;
    v23 = 0;
    v24 = 0LL;
    v22 = 1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v21);
    LayoutHelper = BackStack::MakeAppFullScreenAndGetLayoutHelper(v13, a2, v32);
    v10 = LayoutHelper;
    if ( LayoutHelper < 0 )
    {
      v15 = 304LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)LayoutHelper);
LABEL_21:
      StackEntry::~StackEntry((StackEntry *)v21);
      goto LABEL_22;
    }
    LayoutHelper = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                     this,
                     (const struct StackEntry *)v21,
                     v6);
    v10 = LayoutHelper;
    if ( LayoutHelper < 0 )
    {
      v15 = 305LL;
      goto LABEL_12;
    }
    v16 = v31;
    if ( v31 )
    {
      *(_QWORD *)v25 = 0LL;
      v27 = 0;
      v28 = 0LL;
      v26 = 1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v25);
      inserted = BackStack::MakeAppFullScreenAndGetLayoutHelper(v17, a2, v16);
      v10 = inserted;
      if ( inserted < 0 )
      {
        v19 = 315LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)inserted);
        StackEntry::~StackEntry((StackEntry *)v25);
        goto LABEL_21;
      }
      inserted = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                   this,
                   (const struct StackEntry *)v25,
                   v6);
      v10 = inserted;
      if ( inserted < 0 )
      {
        v19 = 316LL;
        goto LABEL_20;
      }
      StackEntry::~StackEntry((StackEntry *)v25);
    }
    StackEntry::~StackEntry((StackEntry *)v21);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
  }
  StackEntry::~StackEntry((StackEntry *)v29);
  return 0LL;
}
