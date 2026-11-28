/*
 * XREFs of GetAce @ 0x1800207A0
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetAce(PACL pAcl, DWORD dwAceIndex, LPVOID *pAce)
{
  int Ace; // eax

  Ace = RtlGetAce(pAcl, dwAceIndex, pAce);
  if ( Ace >= 0 )
    return 1;
  BaseSetLastNTError(Ace);
  return 0;
}
