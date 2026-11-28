/*
 * XREFs of CopyOffloadIncapableStatus @ 0x1800FBA1C
 * Callers:
 *     _PrivCopyOffloadStatus @ 0x1800FB9A0 (_PrivCopyOffloadStatus.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CopyOffloadIncapableStatus(int a1)
{
  return a1 == -1073741637 || a1 == -1073700191 || a1 == -1073740701 || a1 == -1073741808 || a1 == -1073700190;
}
