/*
 * XREFs of ?SetDesktopInputSink@CDesktopInputSink@@SA_NPEAXAEBU_LUID@@@Z
 * Callers:
 *     ?UnInitialize@CDesktopInputSink@@SAXXZ
 *     NtUserSetDesktopVisualInputSink
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?AddMapping@InputObjectMap@@SAJAEBU_LUID@@PEBUCompositionInputObject@@@Z
 *     ?Clear@CDesktopInputSink@@AEAA?AU_LUID@@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?RemoveMapping@InputObjectMap@@SAJAEBU_LUID@@W4RemoveRestriction@1@@Z
 *     ?Set@CDesktopInputSink@@AEAA_NPEAXAEBU_LUID@@@Z
 */

char __fastcall CDesktopInputSink::SetDesktopInputSink(void *a1, const struct _LUID *a2)
{
  char v4; // bp
  void *v5; // rdi
  unsigned __int64 *v6; // rsi
  struct _LUID v7; // rbx
  struct _LUID v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = 1;
  v5 = 0LL;
  v6 = *(unsigned __int64 **)(W32GetUserSessionState(a1, a2) + 20304);
  CPushLock::AcquireLockExclusive(v6);
  v7 = **(struct _LUID **)&CDesktopInputSink::Clear((CDesktopInputSink *)v6, &v9);
  v9 = v7;
  if ( a1 )
  {
    v4 = CDesktopInputSink::Set((CDesktopInputSink *)v6, a1, a2);
    if ( v4 )
    {
      v5 = (void *)v6[2];
      ObReferenceObjectByPointer(v5, 3u, ExCompositionObjectType, 0);
    }
  }
  CPushLock::ReleaseLock(v6);
  if ( v7.LowPart || v9.HighPart )
  {
    InputObjectMap::RemoveMapping(&v9, 1);
  }
  if ( v5 )
  {
    InputObjectMap::AddMapping(a2, (const struct CompositionInputObject *)v5);
    ObfDereferenceObject(v5);
  }
  return v4;
}
