/*
 * XREFs of EQoSpLookupNetPolicyInNetBlockListByName @ 0x14016EAAC
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x14016CD70 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x14016DBC4 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x14016E298 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpTransplantNetBlock @ 0x14016FD0C (EQoSpTransplantNetBlock.c)
 * Callees:
 *     EQoSEqualUnicodeString @ 0x14016C910 (EQoSEqualUnicodeString.c)
 */

__int64 __fastcall EQoSpLookupNetPolicyInNetBlockListByName(__int64 **a1, __int64 a2, const void **a3)
{
  __int64 *i; // rbx
  unsigned int v7; // r15d
  __int64 j; // rdi

  for ( i = *a1; i != (__int64 *)a1; i = (__int64 *)*i )
  {
    if ( !a2 || a2 == i[2] )
    {
      v7 = *((_DWORD *)i + 8);
      for ( j = 0LL; (unsigned int)j < v7; j = (unsigned int)(j + 1) )
      {
        if ( EQoSEqualUnicodeString(a3, (__int64)&i[18 * j + 5]) )
          return (__int64)&i[18 * j + 5];
      }
    }
  }
  return 0LL;
}
