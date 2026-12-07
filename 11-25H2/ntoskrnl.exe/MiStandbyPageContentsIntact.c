/*
 * XREFs of MiStandbyPageContentsIntact
 * Callers:
 *     MiConfirmCombinePageContents
 *     MiCopyDataPageToImagePage
 *     MiCopyHeaderIfResident
 *     MiStandbyPageStillCombineCandidate
 *     MiTranslatePageForCopy
 * Callees:
 *     MiCheckWriteInProgressFault
 *     MiGetPfnPriority
 *     MiGetPfnSlabType
 */

__int64 __fastcall MiStandbyPageContentsIntact(__int64 a1)
{
  char v1; // dl
  __int64 v2; // r8
  unsigned __int64 v3; // r8
  unsigned int PfnPriority; // eax
  __int64 v5; // r10
  unsigned int v6; // r11d

  v1 = *(_BYTE *)(a1 + 34);
  v2 = a1;
  if ( (v1 & 8) != 0 && (((v1 & 7) - 3) & 0xFB) == 0 && (int)MiCheckWriteInProgressFault(a1) < 0 )
  {
    return 0LL;
  }
  if ( (v1 & 7) != 2 )
  {
    return 1LL;
  }
  if ( (v1 & 0x20) == 0 && (*(_BYTE *)(v2 + 35) & 0x10) == 0 )
  {
    if ( !(unsigned __int16)*(_DWORD *)(v2 + 32)
      && ((unsigned int)MiGetPfnSlabType(v2) == 9 || (*(_DWORD *)(v3 + 32) & 0x8000000) == 0) )
    {
      PfnPriority = MiGetPfnPriority(v3);
      LOBYTE(v6) = PfnPriority >= *(unsigned __int8 *)(v5 + 16100);
      return v6;
    }
    return 1LL;
  }
  return 0LL;
}
