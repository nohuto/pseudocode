/*
 * XREFs of Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_unsigned_char_0___lambda_4db5165597dec8dac3e29467b843268c___
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=3
char *__fastcall Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_unsigned_char_0___lambda_4db5165597dec8dac3e29467b843268c___(
        char *a1)
{
  char *v2; // rbx

  v2 = (char *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 0LL;
  }
  *(_QWORD *)v2 = &CCrashDetector::CHandler::`vftable';
  *((_QWORD *)v2 + 1) = 0LL;
  if ( v2 + 8 != a1 )
  {
    *((_QWORD *)v2 + 1) = *(_QWORD *)a1;
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)v2 = &off_1803E8300;
  *((_DWORD *)v2 + 4) = 0;
  `eh vector constructor iterator'(v2 + 24, 8LL, 1LL, (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *((_DWORD *)v2 + 4) = 0;
  return v2;
}
