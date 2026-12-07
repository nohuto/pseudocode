/*
 * XREFs of ?iHash@@YAIPEBGI@Z
 * Callers:
 *     ?bFindBitmapFont@MAPPER@@QEAAHPEBG@Z
 *     ?bFoundExactMatch@MAPPER@@QEAAHPEAPEAU_FONTHASH@@H@Z
 *     ?bInsert@FHOBJ@@QEAAHAEAVPFEOBJ@@@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?GrepRemoveFontResource@@YAHPEBGKKKKPEAUtagDESIGNVECTOR@@K@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KPEAPEAPEAV2@H@Z
 *     ?vDelete@FHOBJ@@QEAAXAEAVPFEOBJ@@@Z
 *     ?vSetUniqueness@PFFOBJ@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall iHash(const unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // r8d

  v2 = 0;
  while ( *a1 )
  {
    v3 = *(unsigned __int8 *)a1++;
    v2 = v3 + 257 * v2;
  }
  return v2 % a2;
}
