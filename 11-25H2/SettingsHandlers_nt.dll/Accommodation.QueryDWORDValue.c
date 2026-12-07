/*
 * XREFs of ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 * Callees:
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z
 */

__int64 __fastcall Accommodation::QueryDWORDValue(HKEY *a1, unsigned __int16 *a2, BYTE *a3, unsigned int a4)
{
  *(_DWORD *)a3 = a4;
  if ( !ATL::CRegKey::QueryDWORDValue(a1, a2, a3) )
  {
    return 1LL;
  }
  *(_DWORD *)a3 = a4;
  return 0LL;
}
