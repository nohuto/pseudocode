/*
 * XREFs of EdpIsExcludedFromAutomaticEncryption
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 * Callees:
 *     _EdpIsExcludedExtension
 *     _EdpIsExcludedPath
 */

char __fastcall EdpIsExcludedFromAutomaticEncryption(const WCHAR *a1)
{
  char v2; // bl

  v2 = 0;
  if ( EdpIsExcludedPath(a1) || EdpIsExcludedExtension(a1) )
  {
    return 1;
  }
  return v2;
}
