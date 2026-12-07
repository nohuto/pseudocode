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

void __fastcall zzzRecalcThreadAttachment(__int64 a1)
{
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // rsi
  struct _LIST_ENTRY *i; // rbx
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx

  RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry(a1);
  for ( i = RecalcHeadPtiListEntry->Flink; i != RecalcHeadPtiListEntry; i = i->Flink )
  {
    RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(i);
    v4 = (__int64)RecalcPtiFromListEntry;
    if ( RecalcPtiFromListEntry && !RecalcPtiFromListEntry[44].Flink )
    {
      if ( tagQ::AreMultipleThreadsAttached((tagQ *)RecalcPtiFromListEntry[29].Blink) )
      {
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v6 = tagQ::Alloc(v4);
        }
        else
        {
          v6 = AllocQueue(0LL, 0LL);
        }
        if ( !v6 )
        {
          return;
        }
        v7 = v6;
      }
      else
      {
        v7 = v5;
      }
      tagTHREADINFO::AssignAttachQueue(v4, v7);
      zzzRecalc2(*(struct tagQ **)(v4 + 704));
    }
  }
}
