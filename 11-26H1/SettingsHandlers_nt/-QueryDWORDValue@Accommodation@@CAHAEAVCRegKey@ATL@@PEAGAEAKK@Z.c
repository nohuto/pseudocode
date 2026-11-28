/*
 * XREFs of ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z @ 0x18023E2B0
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x18023E0A8 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18023CF54 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 */

__int64 __fastcall Accommodation::QueryDWORDValue(HKEY *a1, const WCHAR *a2, BYTE *a3, unsigned int a4)
{
  *(_DWORD *)a3 = a4;
  if ( !ATL::CRegKey::QueryDWORDValue(a1, a2, a3) )
    return 1LL;
  *(_DWORD *)a3 = a4;
  return 0LL;
}
