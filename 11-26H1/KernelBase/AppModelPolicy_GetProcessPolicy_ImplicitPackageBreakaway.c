/*
 * XREFs of AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x18009EA4C
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     AppModelPolicy_GetPolicy_Internal @ 0x18009FCF0 (AppModelPolicy_GetPolicy_Internal.c)
 */

__int64 __fastcall AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway(int a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  result = (unsigned int)AppModelPolicy_GetPolicy_Internal(a1, 11, (_DWORD)a2, (unsigned int)&v4, (__int64)&v5) | 0x10000000;
  if ( (int)result >= 0 )
  {
    if ( *a2 == 720896 && (v4 & 0x24) == 0x24 )
      *a2 = 720898;
    return 0LL;
  }
  return result;
}
