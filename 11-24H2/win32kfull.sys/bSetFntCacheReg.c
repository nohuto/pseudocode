/*
 * XREFs of bSetFntCacheReg
 * Callers:
 *     bServicingStackModifiedFonts
 *     EngCloseFNTCache
 *     EngFntCacheFault
 *     InitFNTCache
 * Callees:
 *     bSetRegDWORDValue
 */

_BOOL8 __fastcall bSetFntCacheReg(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 SessionState; // rax

  v4 = a2;
  v5 = (unsigned int)a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  return bSetRegDWORDValue(*(HANDLE *)(*(_QWORD *)(SessionState + 96) + 19616LL), off_140370130[v5], v4);
}
