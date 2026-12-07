/*
 * XREFs of ?AllocateAnyBit@IfIndexRange@@QEAAJPEAK@Z
 * Callers:
 *     ?ndisIfAllocateIfIndex@@YAHKPEAK@Z
 * Callees:
 *     ?Grow@IfIndexRange@@AEAAJK@Z
 */

__int64 __fastcall IfIndexRange::AllocateAnyBit(IfIndexRange *this, unsigned int *a2)
{
  __int64 ClearBitsAndSet; // rax
  __int64 result; // rax
  ULONG64 SizeOfBitMap; // rdi

  *a2 = 0;
  ClearBitsAndSet = RtlFindClearBitsAndSetEx((__int64)&BitMapHeader, 1LL, 0LL);
  if ( ClearBitsAndSet != -1 )
  {
    goto LABEL_2;
  }
  SizeOfBitMap = BitMapHeader.SizeOfBitMap;
  result = IfIndexRange::Grow((IfIndexRange *)&dword_140132CF8, LODWORD(BitMapHeader.SizeOfBitMap) + 64);
  if ( !(_DWORD)result )
  {
    LODWORD(ClearBitsAndSet) = RtlFindClearBitsAndSetEx((__int64)&BitMapHeader, 1LL, SizeOfBitMap);
LABEL_2:
    *a2 = ClearBitsAndSet + dword_140132CF8;
    return 0LL;
  }
  return result;
}
