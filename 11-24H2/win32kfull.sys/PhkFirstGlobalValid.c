/*
 * XREFs of PhkFirstGlobalValid
 * Callers:
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 * Callees:
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     PhkNextValid
 */

__int64 __fastcall PhkFirstGlobalValid(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  PERESOURCE v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  v6 = *(PERESOURCE *)(W32GetUserSessionState(a1) + 43512);
  LockRefactorStagingAssertAny(&v6);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 512) + 8 * v2 + 48);
  if ( v4 && (*(_DWORD *)(v4 + 64) & 0x80u) != 0 )
  {
    return PhkNextValid(v4);
  }
  return v4;
}
