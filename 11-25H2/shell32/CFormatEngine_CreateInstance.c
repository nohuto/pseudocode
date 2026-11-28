/*
 * XREFs of CFormatEngine_CreateInstance @ 0x180263490
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x18022B780 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x18025E6AC (-CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z.c)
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
    Instance = QISearch(that, &stru_180652130, a2, a3);
    CFormatEngine::Release((CFormatEngine *)that);
  }
  return (unsigned int)Instance;
}
