/*
 * XREFs of ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x18008CDD0
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18008CA30 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _IsPermittedNewMenuExtension(LPCWSTR pszStr1)
{
  unsigned int v2; // edi
  LPCWSTR *v3; // r14
  int v4; // ebp

  if ( *pszStr1 == 46 )
    return 1LL;
  v2 = 0;
  v3 = (LPCWSTR *)&off_180615FC8;
  v4 = 0;
  do
  {
    if ( v4 )
      break;
    if ( !StrCmpICW(pszStr1, *v3) )
      v2 = 1;
    v4 = 1;
    ++v3;
  }
  while ( !v2 );
  return v2;
}
