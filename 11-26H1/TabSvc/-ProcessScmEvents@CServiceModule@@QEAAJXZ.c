/*
 * XREFs of ?ProcessScmEvents@CServiceModule@@QEAAJXZ @ 0x18000E8C0
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?_DestroyScmEvent@CServiceModule@@IEAAXPEAUScmEvent@1@@Z @ 0x180027770 (-_DestroyScmEvent@CServiceModule@@IEAAXPEAUScmEvent@1@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 */

__int64 __fastcall CServiceModule::ProcessScmEvents(_SLIST_HEADER *this)
{
  struct CServiceModule::ScmEvent *v2; // rbx
  PSLIST_ENTRY v3; // rax
  _SLIST_ENTRY *Next; // rdx
  struct CServiceModule::ScmEvent *v5; // rdx
  CServiceModule *v6; // rcx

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
    CServiceModule::_ProcessScmEvent((CServiceModule *)this, v2);
    v5 = v2;
    v2 = *(struct CServiceModule::ScmEvent **)v2;
    CServiceModule::_DestroyScmEvent(v6, v5);
  }
  return 0LL;
}
