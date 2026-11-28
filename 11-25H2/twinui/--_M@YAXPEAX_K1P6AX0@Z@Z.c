/*
 * XREFs of ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180110CD8
 * Callers:
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x18004CA4C (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1800869A0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _lambda_fbc5d9725a77bfcd179943d6e2eca62b_::operator() @ 0x180088CE0 (_lambda_fbc5d9725a77bfcd179943d6e2eca62b_--operator().c)
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1800ADECC (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___ @ 0x1800C036C (wil--details--ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___--_ScopeExitFn__lambda_fbc5.c)
 *     ??1CShellExperienceManagerFactory@@UEAA@XZ @ 0x1801E3CB4 (--1CShellExperienceManagerFactory@@UEAA@XZ.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x1801EB494 (Windows--Internal--COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291___ea_1801EB494.c)
 *     ??1?$array@UPayload@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@$01@std@@QEAA@XZ @ 0x180265484 (--1-$array@UPayload@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@W.c)
 *     ??1ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x1802654F8 (--1ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAA@XZ @ 0x1802B31B8 (--1-$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVector.c)
 *     ??1?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x180345E7C (--1-$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil.c)
 *     _CEdgeUiManager::CEdgeUiManager_::_1_::dtor$3 @ 0x1803B9726 (_CEdgeUiManager--CEdgeUiManager_--_1_--dtor$3.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x180110D48 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx
  char *i; // rdi

  v5 = a3;
  for ( i = &a1[a3 * a2]; v5--; a4(i) )
    i -= a2;
}
