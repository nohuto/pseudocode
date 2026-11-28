/*
 * XREFs of PciEvaluateDsmMethodPrepareInputBuffer @ 0x140077464
 * Callers:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1400671C8 (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x140067418 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     PciPrepareInputParametersForDsmMethod @ 0x1400776BC (PciPrepareInputParametersForDsmMethod.c)
 */

__int64 __fastcall PciEvaluateDsmMethodPrepareInputBuffer(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 *a5)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rax

  if ( a4 )
    *a4 = 64;
  result = ExAllocatePool2(256LL, 64LL, 1114202960LL);
  v8 = result;
  if ( result )
  {
    v9 = PciPrepareInputParametersForDsmMethod(result, v7, a1, 4LL);
    if ( a5 )
      *a5 = v9;
    return v8;
  }
  return result;
}
