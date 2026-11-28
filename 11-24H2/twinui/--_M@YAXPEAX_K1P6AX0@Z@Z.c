/*
 * XREFs of ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180110FB8
 * Callers:
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x18004CA3C (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180086990 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _lambda_fbc5d9725a77bfcd179943d6e2eca62b_::operator() @ 0x180088CD0 (_lambda_fbc5d9725a77bfcd179943d6e2eca62b_--operator().c)
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1800ADEBC (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___ @ 0x1800C035C (wil--details--ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___--_ScopeExitFn__lambda_fbc5.c)
 *     ??1CShellExperienceManagerFactory@@UEAA@XZ @ 0x1801E4984 (--1CShellExperienceManagerFactory@@UEAA@XZ.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_4db5165597dec8dac3e29467b843268c__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_4db5165597dec8dac3e29467b843268c__Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x1801EBF8C (Windows--Internal--COperationLambdaVar_0__lambda_4db5165597dec8dac3e29467b843268c__Windows--Inte.c)
 *     ??1?$array@UPayload@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@$01@std@@QEAA@XZ @ 0x180266384 (--1-$array@UPayload@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@W.c)
 *     ??1ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x1802663F8 (--1ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAA@XZ @ 0x1802B4158 (--1-$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVector.c)
 *     ??1?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x180346B9C (--1-$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil.c)
 *     _CEdgeUiManager::CEdgeUiManager_::_1_::dtor$3 @ 0x1803B9F14 (_CEdgeUiManager--CEdgeUiManager_--_1_--dtor$3.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x180111028 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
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
