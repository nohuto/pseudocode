/*
 * XREFs of PhkFirstGlobalValid
 * Callers:
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 * Callees:
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     PhkNextValid
 */

__int64 __fastcall PhkFirstGlobalValid(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  PERESOURCE v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (int)a2;
  v8 = *(PERESOURCE *)(W32GetUserSessionState(a1, a2) + 43512);
  LockRefactorStagingAssertAny(&v8, v4);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 512) + 8 * v2 + 48);
  if ( v6 && (*(_DWORD *)(v6 + 64) & 0x80u) != 0 )
  {
    return PhkNextValid(v6, v5);
  }
  return v6;
}
