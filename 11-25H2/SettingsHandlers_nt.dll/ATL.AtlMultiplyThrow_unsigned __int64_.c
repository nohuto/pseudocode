/*
 * XREFs of ??$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z
 * Callers:
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z
 *     ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z
 * Callees:
 *     ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::AtlMultiplyThrow<unsigned __int64>(unsigned __int64 a1, unsigned __int64 a2)
{
  int v2; // eax
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  v2 = ATL::AtlMultiply<unsigned __int64>(&v4, a1, a2);
  if ( v2 < 0 )
  {
    ATL::AtlThrowImpl(v2);
  }
  return v4;
}
