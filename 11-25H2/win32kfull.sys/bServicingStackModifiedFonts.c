/*
 * XREFs of bServicingStackModifiedFonts
 * Callers:
 *     InitFNTCache
 * Callees:
 *     bQueryFntCacheReg
 *     bSetFntCacheReg
 */

_BOOL8 __fastcall bServicingStackModifiedFonts(__int64 a1, __int64 a2)
{
  BOOL v2; // ebx
  __int64 SessionState; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  v2 = 1;
  SessionState = W32GetSessionState(a1, a2);
  if ( (unsigned int)bQueryFntCacheReg(
                       *(HANDLE *)(*(_QWORD *)(SessionState + 96) + 19616LL),
                       L"ServicingStackModifiedFonts",
                       &v5) )
  {
    v2 = v5 != 2;
  }
  bSetFntCacheReg(2LL, 2LL);
  return v2;
}
