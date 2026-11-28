/*
 * XREFs of ?IsShowDeskIconProperty@@YAHPEBG@Z @ 0x180507570
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180507820 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x180507D50 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsShowDeskIconProperty(PCWSTR psz2)
{
  __int64 v1; // rdi
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rax
  unsigned int v8; // eax

  v1 = -1LL;
  v2 = -1LL;
  v3 = 0;
  do
    ++v2;
  while ( aSp0[v2] );
  if ( !StrCmpNIW(L"SP_1", psz2, v2) )
    goto LABEL_10;
  v5 = -1LL;
  do
    ++v5;
  while ( aSp0[v5] );
  if ( !StrCmpNIW(L"SP_0", psz2, v5) )
    goto LABEL_10;
  v6 = -1LL;
  do
    ++v6;
  while ( aSp0[v6] );
  if ( !StrCmpNIW(L"POLI", psz2, v6) )
  {
LABEL_10:
    v7 = -1LL;
    do
      ++v7;
    while ( aSp0[v7] );
    v8 = v7 + 38;
    do
      ++v1;
    while ( psz2[v1] );
    if ( v8 <= (unsigned int)v1 )
      return 1;
  }
  return v3;
}
