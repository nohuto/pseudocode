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

_BOOL8 __fastcall bSetFntCacheReg(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rbx
  __int64 SessionState; // rax

  v2 = a2;
  v3 = (unsigned int)a1;
  SessionState = W32GetSessionState(a1, a2);
  return bSetRegDWORDValue(*(HANDLE *)(*(_QWORD *)(SessionState + 96) + 19616LL), off_140371120[v3], v2);
}
