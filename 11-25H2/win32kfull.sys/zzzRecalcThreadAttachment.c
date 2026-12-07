/*
 * XREFs of ?zzzRecalcThreadAttachment@@YAXXZ
 * Callers:
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 *     ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall zzzRecalcThreadAttachment(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // rsi
  struct _LIST_ENTRY *i; // rbx
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx

  RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry(a1, a2);
  for ( i = RecalcHeadPtiListEntry->Flink; i != RecalcHeadPtiListEntry; i = i->Flink )
  {
    RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(i, v2);
    v6 = (__int64)RecalcPtiFromListEntry;
    if ( RecalcPtiFromListEntry && !RecalcPtiFromListEntry[44].Flink )
    {
      if ( tagQ::AreMultipleThreadsAttached((tagQ *)RecalcPtiFromListEntry[29].Blink) )
      {
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v8 = tagQ::Alloc(v6);
        }
        else
        {
          v8 = AllocQueue(0LL, 0LL);
        }
        if ( !v8 )
        {
          return;
        }
        v9 = v8;
      }
      else
      {
        v9 = v7;
      }
      tagTHREADINFO::AssignAttachQueue(v6, v9);
      zzzRecalc2(*(struct tagQ **)(v6 + 704), v10);
    }
  }
}
