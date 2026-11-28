/*
 * XREFs of IdpDoesAddrMatchV6Subnet @ 0x14018FD5C
 * Callers:
 *     IdpEnumStateEntries @ 0x14018FF10 (IdpEnumStateEntries.c)
 *     IdpDoesAddrMatchPolicy @ 0x1402840D0 (IdpDoesAddrMatchPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IdpDoesAddrMatchV6Subnet(__int64 a1, __int64 a2)
{
  __int64 v3; // r11
  int v4; // edx
  unsigned int v5; // r10d
  unsigned int i; // r8d

  v3 = *(unsigned __int8 *)(a2 + 16) >> 3;
  v4 = *(unsigned __int8 *)(a2 + 16) % 8;
  v5 = 0;
  for ( i = 0; i < (unsigned int)v3; ++i )
  {
    if ( *(_BYTE *)(i + a1) != *(_BYTE *)(i + a2) )
      return 0LL;
  }
  if ( !v4 )
    return 1LL;
  LOBYTE(v5) = ((unsigned __int8)(-1 << (8 - v4)) & *(_BYTE *)(v3 + a1)) == ((unsigned __int8)(-1 << (8 - v4)) & *(_BYTE *)(v3 + a2));
  return v5;
}
