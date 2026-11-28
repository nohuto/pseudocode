/*
 * XREFs of ?Destroy@CTypeAheadLocalSettings@@SAXAEAUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180552B78
 * Callers:
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x180536E20 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CTypeAheadLocalSettings::Destroy(LPVOID *a1)
{
  __int64 v2; // rdi
  unsigned int i; // ebp

  CoTaskMemFree(*a1);
  v2 = 0LL;
  for ( i = 0; i < *((_DWORD *)a1 + 2); ++i )
    CoTaskMemFree(*((LPVOID *)a1[2] + i));
  CoTaskMemFree(a1[2]);
  if ( *((_DWORD *)a1 + 6) )
  {
    do
    {
      SafeRelease<IViewSettings>((__int64 *)a1[4] + v2);
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *((_DWORD *)a1 + 6) );
  }
  CoTaskMemFree(a1[4]);
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  a1[4] = 0LL;
}
