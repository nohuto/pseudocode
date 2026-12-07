/*
 * XREFs of ?TryAllocateSpecificBit@IfIndexRange@@QEAAJK@Z
 * Callers:
 *     ?ndisIfAllocateIfIndex@@YAHKPEAK@Z
 * Callees:
 *     ?Grow@IfIndexRange@@AEAAJK@Z
 */

__int64 __fastcall IfIndexRange::TryAllocateSpecificBit(IfIndexRange *this, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx

  if ( a2 < *(_DWORD *)this )
  {
    return 3221225659LL;
  }
  v4 = a2 - *(_DWORD *)this;
  result = IfIndexRange::Grow(this, v4 + 1);
  if ( !(_DWORD)result )
  {
    if ( RtlTestBitEx((PRTL_BITMAP_EX)((char *)this + 8), v4) )
    {
      return 3221225505LL;
    }
    else
    {
      RtlSetBitEx((PRTL_BITMAP_EX)((char *)this + 8), v4);
      return 0LL;
    }
  }
  return result;
}
