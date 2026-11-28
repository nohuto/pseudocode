/*
 * XREFs of ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x180293D2C
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180294470 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::Append(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = 0LL;
  if ( a2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *(_WORD *)(a2 + 2 * v3) );
    v2 = (unsigned int)v3;
  }
  return ATL::CSimpleStringT<unsigned short,0>::Append(a1, a2, v2);
}
