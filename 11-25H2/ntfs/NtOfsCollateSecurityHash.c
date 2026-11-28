/*
 * XREFs of NtOfsCollateSecurityHash @ 0x1402409D0
 * Callers:
 *     ReadIndexBuffer @ 0x140147530 (ReadIndexBuffer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsCollateSecurityHash(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r8
  _DWORD *v3; // r9
  unsigned int v4; // ecx
  unsigned int v5; // edx

  v2 = *(_DWORD **)(a1 + 8);
  v3 = *(_DWORD **)(a2 + 8);
  if ( *v2 < *v3 )
    return 0xFFFFFFFFLL;
  if ( *v2 <= *v3 )
  {
    v4 = v2[1];
    v5 = v3[1];
    if ( v4 >= v5 )
      return v4 > v5;
    return 0xFFFFFFFFLL;
  }
  return 1LL;
}
