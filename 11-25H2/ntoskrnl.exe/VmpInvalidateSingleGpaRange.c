/*
 * XREFs of VmpInvalidateSingleGpaRange
 * Callers:
 *     VmpProcessInvalidateList
 * Callees:
 *     HvlMapGpaPages
 */

__int64 __fastcall VmpInvalidateSingleGpaRange(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  int v5; // r8d
  __int64 result; // rax
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v5 = ((a4 << 31) + 16842752) | 0x8000;
  if ( (a4 & 2) == 0 )
  {
    v5 = (a4 << 31) + 16842752;
  }
  result = HvlMapGpaPages(a1, a2, v5, a3, 0LL, &v7);
  if ( (int)result < 0 )
  {
    NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
  }
  if ( v7 != a3 )
  {
    NT_ASSERT("PageCountProcessed == NumberOfPages");
  }
  return result;
}
