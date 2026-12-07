/*
 * XREFs of HT_InitializeSessionGlobals
 * Callers:
 *     EnableHalftone
 * Callees:
 *     memset_0
 */

__int64 __fastcall HT_InitializeSessionGlobals(__int64 a1)
{
  __int64 SessionState; // rbx
  __int64 result; // rax
  __int64 v3; // rdi

  SessionState = W32GetSessionState(a1);
  result = (__int64)EngAllocMem(1u, 0x4E8u, 0x73675448u);
  *(_QWORD *)(SessionState + 112) = result;
  v3 = result;
  if ( result )
  {
    memset_0((void *)(result + 80), 255, 0x400uLL);
    result = 1LL;
    *(_DWORD *)(v3 + 72) = 1;
    *(_DWORD *)(v3 + 76) = 20000000;
  }
  return result;
}
