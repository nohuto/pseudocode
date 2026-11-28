/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_a401b34dce66882b4d3d582794009291___ @ 0x1801E92D0
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_a401b34dce66882b4d3d582794009291___ @ 0x1801E9B44 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__bool_Wind.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112C70 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_a401b34dce66882b4d3d582794009291__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_a401b34dce66882b4d3d582794009291___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  v3 = (_QWORD *)(a1 + 8);
  *v3 = 0LL;
  if ( v3 != a2 )
  {
    *v3 = *a2;
    *a2 = 0LL;
  }
  *(_QWORD *)a1 = &off_1803E8328;
  *(_DWORD *)(a1 + 16) = 0;
  `eh vector constructor iterator'(
    (char *)(a1 + 24),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *(_DWORD *)(a1 + 16) = 0;
  return a1;
}
