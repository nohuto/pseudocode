/*
 * XREFs of Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_unsigned_char_0___lambda_4db5165597dec8dac3e29467b843268c___ @ 0x1801EA808
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801EE310 (-Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112F50 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=3
char *__fastcall Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_unsigned_char_0___lambda_4db5165597dec8dac3e29467b843268c___(
        char *a1)
{
  char *v2; // rbx

  v2 = (char *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 0LL;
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
