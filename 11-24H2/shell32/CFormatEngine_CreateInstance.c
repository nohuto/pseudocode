/*
 * XREFs of CFormatEngine_CreateInstance @ 0x180266B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x18022ED30 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x180261D8C (-CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CFormatEngine_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT Instance; // ebx
  void *that; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  that = 0LL;
  Instance = CFormatEngine::CreateInstance((struct CFormatEngine **)&that);
  if ( Instance >= 0 )
  {
    Instance = QISearch(that, &stru_18063AF00, a2, a3);
    CFormatEngine::Release((CFormatEngine *)that);
  }
  return (unsigned int)Instance;
}
