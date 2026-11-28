/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_a401b34dce66882b4d3d582794009291___ @ 0x1801E9B44
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801ED7B0 (-Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_a401b34dce66882b4d3d582794009291___ @ 0x1801E92D0 (Windows--Internal--COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows--Inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_a401b34dce66882b4d3d582794009291___(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  void *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax

  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  if ( v7 )
    v9 = Windows::Internal::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_a401b34dce66882b4d3d582794009291___(
           (__int64)v7,
           a4);
  return Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
           a1,
           a2,
           v8,
           v9);
}
