/*
 * XREFs of MiCanBeginHugeIoPageAccessor
 * Callers:
 *     MiBeginPageAccessor
 * Callees:
 *     MiLockHugeRangeColorHeadAtDpc
 */

__int64 __fastcall MiCanBeginHugeIoPageAccessor(__int64 *a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rdx

  if ( (*a1 & 0x800000000000000LL) != 0 )
  {
    return 0LL;
  }
  v3 = MiLockHugeRangeColorHeadAtDpc(a1);
  if ( (*a1 & 0x800000000000000LL) != 0 )
  {
    result = 0LL;
  }
  else
  {
    result = (((__int64)a1 - qword_140E30240) >> 3) & 0x3FFFFF;
    *a1 |= 0x800000000000000uLL;
  }
  _InterlockedAnd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFF7uLL);
  return result;
}
