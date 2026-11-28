/*
 * XREFs of ?LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z @ 0x18013FEE0
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180087690 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(
        const unsigned __int16 *a1,
        __int16 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  const unsigned __int16 *v4; // rcx

  v2 = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  v4 = &a1[v3];
  while ( v3 )
  {
    if ( *v4 == a2 )
      return v4 + 1;
    --v3;
    --v4;
  }
  return (const unsigned __int16 *)v2;
}
