/*
 * XREFs of PspJobHasChildren
 * Callers:
 *     PsInsertPermanentSiloContextEx
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 * Callees:
 *     <none>
 */

char __fastcall PspJobHasChildren(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)(a1 + 212) || *(_QWORD *)(a1 + 1288) != a1 + 1288 )
  {
    return 1;
  }
  return v1;
}
