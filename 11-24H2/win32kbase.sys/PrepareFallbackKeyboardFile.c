/*
 * XREFs of ?PrepareFallbackKeyboardFile@@YAPEAUtagKbdLayer@@PEAUtagKBDFILE@@@Z
 * Callers:
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

struct tagKbdLayer *__fastcall PrepareFallbackKeyboardFile(struct tagKBDFILE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 UserSessionState; // rax
  struct tagKbdLayer *result; // rax

  v4 = Win32AllocPoolZInitImpl(256LL, 0x68uLL, 1953198933LL);
  if ( v4 )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    *(_OWORD *)v4 = *(_OWORD *)(UserSessionState + 15096);
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(UserSessionState + 15112);
    *(_OWORD *)(v4 + 32) = *(_OWORD *)(UserSessionState + 15128);
    *(_OWORD *)(v4 + 48) = *(_OWORD *)(UserSessionState + 15144);
    *(_OWORD *)(v4 + 64) = *(_OWORD *)(UserSessionState + 15160);
    *(_OWORD *)(v4 + 80) = *(_OWORD *)(UserSessionState + 15176);
    *(_QWORD *)(v4 + 96) = *(_QWORD *)(UserSessionState + 15192);
  }
  *((_QWORD *)a1 + 6) = 0LL;
  result = (struct tagKbdLayer *)v4;
  *((_QWORD *)a1 + 3) = v4;
  return result;
}
