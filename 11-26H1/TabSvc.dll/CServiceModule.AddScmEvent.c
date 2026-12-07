/*
 * XREFs of ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z
 *     ?s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z
 *     ?StaticWatchDogThreadProc@CPenProcess@@KAKPEAX@Z
 * Callees:
 *     ?_CreateScmEvent@CServiceModule@@IEAAPEAUScmEvent@1@KKKPEAX@Z
 */

__int64 __fastcall CServiceModule::AddScmEvent(CServiceModule *this, int a2, int a3, int a4, void *a5)
{
  struct CServiceModule::ScmEvent *ScmEvent; // rax

  ScmEvent = CServiceModule::_CreateScmEvent(this, a2, a3, a4, a5);
  if ( !ScmEvent )
  {
    return 2147942414LL;
  }
  InterlockedPushEntrySList((PSLIST_HEADER)this + 39, (PSLIST_ENTRY)ScmEvent);
  SetEvent(*((HANDLE *)this + 19));
  return 0LL;
}
