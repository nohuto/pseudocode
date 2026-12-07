/*
 * XREFs of KeBlockEnclavePage
 * Callers:
 *     MiDecommitHardwareEnclavePages
 * Callees:
 *     KiEncls
 *     KiEnclsStatus
 */

__int64 __fastcall KeBlockEnclavePage(__int64 a1)
{
  int v2; // eax

  if ( !_bittest64(&KeFeatureBits, 0x28u) )
  {
    return 3221225659LL;
  }
  do
  {
    v2 = KiEncls(9u, 0LL, a1, 0LL);
  }
  while ( v2 == 15 );
  return KiEnclsStatus(v2);
}
