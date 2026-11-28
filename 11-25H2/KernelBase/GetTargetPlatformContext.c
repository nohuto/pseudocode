/*
 * XREFs of GetTargetPlatformContext @ 0x1800FB1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTargetPlatformContext(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 0LL;
  if ( !a1 || !a3 )
    return 87LL;
  v4 = *(_QWORD *)(a1 + 160);
  if ( !v4 )
    return 1168LL;
  *a3 = v4;
  return result;
}
