/*
 * XREFs of ?VarTypeFromStringCch@@YAJPEBGHPEAG@Z @ 0x18049D1FC
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x18049DFF0 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall VarTypeFromStringCch(PCWSTR psz1, int nChar, unsigned __int16 *a3)
{
  LPCWSTR *v4; // rdi
  unsigned int v7; // ebp
  int i; // esi

  v4 = (LPCWSTR *)&c_pttovtt;
  v7 = -2147467259;
  for ( i = 0; (unsigned __int64)i < 0x13; ++i )
  {
    if ( nChar == lstrlenW(*v4) && !StrCmpNW(psz1, *v4, nChar) )
    {
      v7 = 0;
      *a3 = *((_WORD *)&c_pttovtt + 8 * i + 4);
      return v7;
    }
    v4 += 2;
  }
  return v7;
}
