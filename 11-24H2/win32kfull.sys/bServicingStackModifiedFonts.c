/*
 * XREFs of bServicingStackModifiedFonts
 * Callers:
 *     InitFNTCache
 * Callees:
 *     bQueryFntCacheReg
 *     bSetFntCacheReg
 */

_BOOL8 __fastcall bServicingStackModifiedFonts(int a1, int a2)
{
  BOOL v2; // ebx
  __int64 SessionState; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  v2 = 1;
  SessionState = W32GetSessionState(a1, a2);
  if ( (unsigned int)bQueryFntCacheReg(
                       *(HANDLE *)(*(_QWORD *)(SessionState + 96) + 19616LL),
                       L"ServicingStackModifiedFonts",
                       &v7) )
  {
    v2 = v7 != 2;
  }
  bSetFntCacheReg(2LL, 2LL, v4, v5);
  return v2;
}
