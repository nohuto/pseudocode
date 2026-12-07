/*
 * XREFs of ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z
 * Callers:
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayoutOperation@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BackStack::MakeAppFullScreenAndGetLayoutHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 v8; // rcx
  __int64 v9; // r9
  int AppFullScreenHelper; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v15 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  AppFullScreenHelper = BackStack::MakeAppFullScreenHelper(v8, a2, a3, v9, &v15);
  v11 = AppFullScreenHelper;
  if ( AppFullScreenHelper >= 0 )
  {
    AppFullScreenHelper = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 48LL))(v15, v5);
    v11 = AppFullScreenHelper;
    if ( AppFullScreenHelper >= 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v12 = 466LL;
  }
  else
  {
    v12 = 465LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)AppFullScreenHelper);
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  return v11;
}
