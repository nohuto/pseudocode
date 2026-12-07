/*
 * XREFs of xxxSynchronizeDWMWindowChanges
 * Callers:
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 * Callees:
 *     DwmSyncFlushWindowChanges
 */

__int64 __fastcall xxxSynchronizeDWMWindowChanges(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  void *v5; // rbx
  __int64 v6; // rdx

  result = ReferenceDwmApiPort(a1, a2);
  v5 = (void *)result;
  if ( result )
  {
    UserSessionSwitchLeaveCrit(v4, v3);
    DwmSyncFlushWindowChanges(v5, v6);
    return EnterCrit(1LL, 0LL);
  }
  return result;
}
