/*
 * XREFs of MiControlAreaRequiresCharge
 * Callers:
 *     MiCreatePrototypePtes
 *     MiDeleteVad
 *     MiInsertInSystemSpace
 *     MiMapImageInSystemSpace
 *     MiMapViewOfImageSection
 *     MiReferenceControlArea
 *     MiUpControlAreaRefs
 *     MmLoadSystemImageEx
 * Callees:
 *     <none>
 */

__int64 __fastcall MiControlAreaRequiresCharge(__int64 a1, unsigned int a2)
{
  char v2; // r10
  ULONG *v4; // rdx

  v2 = *(_BYTE *)(a1 + 62);
  if ( (v2 & 0xC) != 0 || !*(_QWORD *)(a1 + 64) && (*(_DWORD *)(a1 + 92) & 0x10000) != 0 )
  {
    return 1LL;
  }
  v4 = a2 > 1
     ? &MiSystemPartition
     : (ULONG *)*((_QWORD *)qword_140E30108 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
  if ( v4 == *((ULONG **)qword_140E30108 + (*(_WORD *)(a1 + 60) & 0x3FF)) )
  {
    return 1LL;
  }
  if ( (v2 & 1) == 0 || ((a2 - 1) & 0xFFFFFFFD) == 0 )
  {
    return 2LL;
  }
  ++dword_140E30110;
  return 0LL;
}
