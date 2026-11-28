/*
 * XREFs of ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112C70
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1800869A0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ??0CShellExperienceManagerFactory@@QEAA@XZ @ 0x180104860 (--0CShellExperienceManagerFactory@@QEAA@XZ.c)
 *     ??0CEdgeUiManager@@QEAA@XZ @ 0x1801071C4 (--0CEdgeUiManager@@QEAA@XZ.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_a401b34dce66882b4d3d582794009291___ @ 0x1801E92D0 (Windows--Internal--COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows--Inte.c)
 *     ??0ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x180264CD4 (--0ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ??$?0V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@$$QEAV_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@PEAUIPickerInitializationInfo@@@Z @ 0x1802B195C (--$-0V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@@-$COperationLambdaVar@$00V_lambda_cef3ba3aafd4.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x180345C94 (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x180110D48 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}
