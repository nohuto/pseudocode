/*
 * XREFs of _ResourceStringAllocCopyExSysAlloc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ResourceStringAllocCopyExSysAlloc(__int64 a1, unsigned __int64 a2, BSTR *a3)
{
  BSTR v4; // rcx
  __int64 result; // rax

  if ( a2 < 2 )
  {
    return 2147942487LL;
  }
  if ( a2 > 0xFFFFFFFF )
  {
    return 2147942934LL;
  }
  v4 = SysAllocStringByteLen(0LL, (int)a2 - 2);
  result = 0LL;
  if ( !v4 )
  {
    return 2147942414LL;
  }
  *a3 = v4;
  return result;
}
