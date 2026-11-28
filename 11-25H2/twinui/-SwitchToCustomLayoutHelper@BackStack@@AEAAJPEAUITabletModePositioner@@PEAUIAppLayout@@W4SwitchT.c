/*
 * XREFs of ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803131EC
 * Callers:
 *     ?ApplyLayoutOnTargetChangedToLauncher@BackStack@@AEAAJPEAUIUnknown@@@Z @ 0x1800D78A0 (-ApplyLayoutOnTargetChangedToLauncher@BackStack@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180312E58 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackStack::SwitchToCustomLayoutHelper(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  __int64 (__fastcall *v9)(__int64, GUID *, GUID *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  v15 = 0LL;
  *a5 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)a2 + 80LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  v10 = v9(a2, &CLSID_TabletModePositionerOperation, &GUID_ef9dff78_5b41_4081_a5aa_407c9421d1b6, &v15);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 56LL))(v15, a3, a4 | 1u);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v15)(
              v15,
              &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
              v5);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v11 = 0;
        goto LABEL_9;
      }
      v12 = 517LL;
    }
    else
    {
      v12 = 516LL;
    }
  }
  else
  {
    v12 = 515LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v10);
LABEL_9:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  return v11;
}
