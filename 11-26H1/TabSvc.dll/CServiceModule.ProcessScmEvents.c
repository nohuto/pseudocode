/*
 * XREFs of ?ProcessScmEvents@CServiceModule@@QEAAJXZ
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ?_DestroyScmEvent@CServiceModule@@IEAAXPEAUScmEvent@1@@Z
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 */

__int64 __fastcall CServiceModule::ProcessScmEvents(_SLIST_HEADER *this)
{
  struct CServiceModule::ScmEvent *v2; // rbx
  PSLIST_ENTRY v3; // rax
  __int64 v4; // r8
  _SLIST_ENTRY *Next; // rdx
  struct CServiceModule::ScmEvent *v6; // rdx
  CServiceModule *v7; // rcx

  v2 = 0LL;
  v3 = InterlockedFlushSList(this + 39);
  if ( v3 )
  {
    do
    {
      Next = v3->Next;
      v3->Next = (_SLIST_ENTRY *)v2;
      v2 = (struct CServiceModule::ScmEvent *)v3;
      v3 = Next;
    }
    while ( Next );
  }
  while ( v2 )
  {
    CServiceModule::_ProcessScmEvent((const struct _GUID *)this, v2, v4);
    v6 = v2;
    v2 = *(struct CServiceModule::ScmEvent **)v2;
    CServiceModule::_DestroyScmEvent(v7, v6);
  }
  return 0LL;
}
