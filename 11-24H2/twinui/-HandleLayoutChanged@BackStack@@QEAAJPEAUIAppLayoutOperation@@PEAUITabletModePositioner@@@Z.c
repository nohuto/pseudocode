/*
 * XREFs of ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x180313DB8
 * Callers:
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180310B30 (-AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x1800A9558 (-OnBackStackUpdated@BackStack@@AEAAJXZ.c)
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180313204 (-AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x180313510 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x1803137A0 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackStack::HandleLayoutChanged(
        BackStack *this,
        struct IAppLayoutOperation *a2,
        struct ITabletModePositioner *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v7)(struct IAppLayoutOperation *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  v13 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(v3 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v8 = v7(a2, &v13);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13) )
    {
      v8 = BackStack::FlattenPreviousLayouts(this, a3);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 42LL;
        goto LABEL_6;
      }
      v8 = BackStack::AddLayoutChangeStackEntry(this, a2);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 45LL;
        goto LABEL_6;
      }
      v8 = BackStack::DedupeApplicationViewsBasedOnTopMostLayout(this);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 48LL;
        goto LABEL_6;
      }
      v8 = BackStack::OnBackStackUpdated(this);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 51LL;
        goto LABEL_6;
      }
    }
    v9 = 0;
    goto LABEL_14;
  }
  v10 = 38LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v8);
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return v9;
}
