/*
 * XREFs of PciGetBarRequirementCount @ 0x140072D44
 * Callers:
 *     PciBuildRequirementsList @ 0x1400724CC (PciBuildRequirementsList.c)
 * Callees:
 *     PciResizableBarGetInfoPtr @ 0x14001331C (PciResizableBarGetInfoPtr.c)
 */

__int64 __fastcall PciGetBarRequirementCount(__int64 a1)
{
  unsigned int v1; // ebx
  _WORD *InfoPtr; // rax
  unsigned int *v4; // rdi
  __int64 v5; // rsi

  v1 = 39;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  if ( InfoPtr && *InfoPtr )
  {
    v4 = (unsigned int *)(InfoPtr + 2);
    v5 = 6LL;
    do
    {
      v1 += RtlNumberOfSetBitsUlongPtr(*v4++);
      --v5;
    }
    while ( v5 );
  }
  return v1;
}
