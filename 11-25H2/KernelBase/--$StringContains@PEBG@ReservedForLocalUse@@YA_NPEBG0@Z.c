/*
 * XREFs of ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x180028B0C
 * Callers:
 *     ?VerifyPackagePublisher@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAW4PackagePublisherNamespace@@@Z @ 0x1800FA570 (-VerifyPackagePublisher@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAW4PackagePublis.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180027960 (CompareStringOrdinalCounted.c)
 */

char __fastcall ReservedForLocalUse::StringContains<unsigned short const *>(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  int v6; // eax

  while ( 1 )
  {
    if ( !*a1 )
      return 0;
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
    v5 = -1LL;
    do
      ++v5;
    while ( a1[v5] );
    if ( v5 >= v4 )
      break;
LABEL_12:
    ++a1;
  }
  if ( !a2 )
  {
LABEL_15:
    SetLastError_0(0x57u);
    goto LABEL_12;
  }
  if ( (v4 & 0x80000000) != 0LL )
  {
    if ( (_DWORD)v4 == -1 )
    {
      v6 = CompareStringOrdinalNullTerminated(a1, a2, 0);
      goto LABEL_11;
    }
    goto LABEL_15;
  }
  v6 = CompareStringOrdinalCounted(a1, v4, a2, v4, 0);
LABEL_11:
  if ( v6 != 2 )
    goto LABEL_12;
  return 1;
}
