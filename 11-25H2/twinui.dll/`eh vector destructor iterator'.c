/*
 * XREFs of ??_M@YAXPEAX_K1P6AX0@Z@Z
 * Callers:
 *     ??1?$array@UPayload@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@$01@std@@QEAA@XZ
 *     ??1?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAA@XZ
 *     ??1?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??1CEdgeUiManager@@MEAA@XZ
 *     ??1ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ
 *     ??1CShellExperienceManagerFactory@@UEAA@XZ
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z
 *     _CEdgeUiManager::CEdgeUiManager_::_1_::dtor$3
 *     _lambda_fbc5d9725a77bfcd179943d6e2eca62b_::operator()
 *     wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___
 *     Windows::Internal::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___::_COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx
  char *i; // rdi

  v5 = a3;
  for ( i = &a1[a3 * a2]; v5--; a4(i) )
  {
    i -= a2;
  }
}
