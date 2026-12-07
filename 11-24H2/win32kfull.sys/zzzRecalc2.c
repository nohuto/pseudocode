/*
 * XREFs of ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 * Callers:
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 *     ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 */

void __fastcall zzzRecalc2(struct tagQ *a1)
{
  __int64 UserSessionState; // rax
  AtomicExecutionCheck *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 CurrentThreadWin32Thread; // rbp
  int v8; // r12d
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // r15
  struct _LIST_ENTRY *Flink; // rdi
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  _LIST_ENTRY *v12; // r14
  _QWORD *i; // rbx
  __int64 v14; // rsi
  __int64 v15; // rax

  UserSessionState = W32GetUserSessionState(a1);
  ++*(_DWORD *)(UserSessionState + 58088);
  AtomicExecutionCheck::EnforceConsistency(v3);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v5, v4);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  do
  {
    v8 = 0;
    RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry(v6);
    Flink = RecalcHeadPtiListEntry->Flink;
    if ( RecalcHeadPtiListEntry->Flink == RecalcHeadPtiListEntry )
    {
      break;
    }
    do
    {
      RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(Flink);
      v12 = RecalcPtiFromListEntry;
      if ( RecalcPtiFromListEntry && (struct tagQ *)RecalcPtiFromListEntry[44].Flink == a1 )
      {
        for ( i = *(_QWORD **)(W32GetUserSessionState(v6) + 17960); i; i = (_QWORD *)*i )
        {
          W32GetUserSessionState(v6);
          v14 = i[1];
          if ( (_LIST_ENTRY *)v14 == v12 )
          {
            v14 = i[2];
          }
          else if ( (_LIST_ENTRY *)i[2] != v12 )
          {
            continue;
          }
          if ( *(struct tagQ **)(v14 + 704) != a1 )
          {
            v15 = tagTHREADINFO::AssignAttachQueue(v14, (__int64)a1);
            if ( v15 )
            {
              zzzDestroyQueue(v15, v14);
            }
            v8 = 1;
          }
        }
      }
      Flink = Flink->Flink;
    }
    while ( Flink != RecalcHeadPtiListEntry );
  }
  while ( v8 );
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  zzzEndDeferWinEventNotify();
}
