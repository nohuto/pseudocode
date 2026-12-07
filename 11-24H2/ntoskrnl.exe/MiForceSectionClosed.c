/*
 * XREFs of MiForceSectionClosed
 * Callers:
 *     MiCreateImageOrDataSection
 *     MmForceSectionClosed
 *     MmForceSectionClosedEx
 * Callees:
 *     MiAttemptSectionDelete
 *     MiLockSectionControlArea
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiForceSectionClosed(_QWORD *a1, char a2, char a3)
{
  unsigned __int64 v5; // rax
  unsigned __int8 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  v5 = MiLockSectionControlArea(a1, a2 & 1, &v7);
  if ( v5 )
  {
    if ( (a3 & 1) == 0 || (*(_BYTE *)(v5 + 62) & 0xC) != 0 )
    {
      return 2 - (unsigned int)(MiAttemptSectionDelete(v5, v7, a2 & 4) != 0);
    }
    MiReleaseSpinLockExclusive((_DWORD *)(v5 + 72), v7);
  }
  return 0LL;
}
