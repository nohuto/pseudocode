/*
 * XREFs of ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z
 * Callees:
 *     ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z
 *     ??0StackEntry@@QEAA@AEBU0@@Z
 *     ??1StackEntry@@QEAA@XZ
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v14; // r9
  int LayoutHelper; // eax
  __int64 v16; // rdx
  struct IApplicationView *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r9
  int inserted; // eax
  __int64 v21; // rdx
  int v23[2]; // [rsp+30h] [rbp-50h] BYREF
  int v24; // [rsp+38h] [rbp-48h]
  int v25; // [rsp+3Ch] [rbp-44h]
  __int64 v26; // [rsp+40h] [rbp-40h]
  int v27[2]; // [rsp+48h] [rbp-38h] BYREF
  int v28; // [rsp+50h] [rbp-30h]
  int v29; // [rsp+54h] [rbp-2Ch]
  __int64 v30; // [rsp+58h] [rbp-28h]
  TabletModePositionerHelpers *v31[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationView *v33; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v34; // [rsp+C0h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 1);
  for ( i = 24 * v2 - 24; ; i -= 24LL )
  {
    if ( !v2 )
    {
      return 0LL;
    }
    v6 = v2 - 1;
    v7 = (const struct StackEntry *)(i + *(_QWORD *)this);
    --v2;
    if ( *((_DWORD *)v7 + 2) == 1 )
    {
      break;
    }
  }
  StackEntry::StackEntry((StackEntry *)v31, v7);
  v8 = v31[0];
  if ( (*(unsigned int (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v31[0] + 80LL))(v31[0], 5LL) == 2 )
  {
    v9 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
           this,
           v6);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        292LL,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v9);
LABEL_23:
      StackEntry::~StackEntry((StackEntry *)v31);
      return v10;
    }
    v34 = 0LL;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
    ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                          v8,
                                          (struct IAppLayout *)&v34,
                                          &v33,
                                          v11);
    v10 = ApplicationViewsInActivationOrder;
    if ( ApplicationViewsInActivationOrder < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        296LL,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)ApplicationViewsInActivationOrder);
LABEL_22:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
      goto LABEL_23;
    }
    *(_QWORD *)v23 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v24 = 1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v23);
    LayoutHelper = BackStack::MakeAppFullScreenAndGetLayoutHelper(v13, (__int64)a2, v34, v14, v23);
    v10 = LayoutHelper;
    if ( LayoutHelper < 0 )
    {
      v16 = 304LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)LayoutHelper);
LABEL_21:
      StackEntry::~StackEntry((StackEntry *)v23);
      goto LABEL_22;
    }
    LayoutHelper = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                     this,
                     (const struct StackEntry *)v23,
                     v6);
    v10 = LayoutHelper;
    if ( LayoutHelper < 0 )
    {
      v16 = 305LL;
      goto LABEL_12;
    }
    v17 = v33;
    if ( v33 )
    {
      *(_QWORD *)v27 = 0LL;
      v29 = 0;
      v30 = 0LL;
      v28 = 1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v27);
      inserted = BackStack::MakeAppFullScreenAndGetLayoutHelper(v18, (__int64)a2, (__int64)v17, v19, v27);
      v10 = inserted;
      if ( inserted < 0 )
      {
        v21 = 315LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)inserted);
        StackEntry::~StackEntry((StackEntry *)v27);
        goto LABEL_21;
      }
      inserted = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                   this,
                   (const struct StackEntry *)v27,
                   v6);
      v10 = inserted;
      if ( inserted < 0 )
      {
        v21 = 316LL;
        goto LABEL_20;
      }
      StackEntry::~StackEntry((StackEntry *)v27);
    }
    StackEntry::~StackEntry((StackEntry *)v23);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  }
  StackEntry::~StackEntry((StackEntry *)v31);
  return 0LL;
}
