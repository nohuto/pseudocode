/*
 * XREFs of ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 * Callers:
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 *     ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 */

void __fastcall zzzRecalc2(struct tagQ *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r15d
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // r14
  struct _LIST_ENTRY *Flink; // rdi
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  _LIST_ENTRY *v10; // rbp
  _QWORD *i; // rbx
  __int64 v12; // rsi
  __int64 v13; // rax
  _BYTE v14[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  v15 = 0LL;
  v14[0] = 0;
  ++*(_DWORD *)(UserSessionState + 58088);
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
  do
  {
    v6 = 0;
    RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry(v5, v4);
    Flink = RecalcHeadPtiListEntry->Flink;
    if ( RecalcHeadPtiListEntry->Flink == RecalcHeadPtiListEntry )
    {
      break;
    }
    do
    {
      RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(Flink, v4);
      v10 = RecalcPtiFromListEntry;
      if ( RecalcPtiFromListEntry && (struct tagQ *)RecalcPtiFromListEntry[44].Flink == a1 )
      {
        for ( i = *(_QWORD **)(W32GetUserSessionState(v5, v4) + 17960); i; i = (_QWORD *)*i )
        {
          W32GetUserSessionState(v5, v4);
          v12 = i[1];
          if ( (_LIST_ENTRY *)v12 == v10 )
          {
            v12 = i[2];
          }
          else if ( (_LIST_ENTRY *)i[2] != v10 )
          {
            continue;
          }
          if ( *(struct tagQ **)(v12 + 704) != a1 )
          {
            v13 = tagTHREADINFO::AssignAttachQueue(v12, (__int64)a1);
            if ( v13 )
            {
              zzzDestroyQueue(v13, v12);
            }
            v6 = 1;
          }
        }
      }
      Flink = Flink->Flink;
    }
    while ( Flink != RecalcHeadPtiListEntry );
  }
  while ( v6 );
  if ( v14[0] )
  {
    --*(_DWORD *)(v15 + 28);
  }
  zzzEndDeferWinEventNotify();
}
