/*
 * XREFs of KeRevertToUserMultipleGroupAffinityThread
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     PsRevertToUserMultipleGroupAffinityThread
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeAddGroupAffinityEx
 *     KeBugCheckEx
 *     KeIsEmptyAffinityEx
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetSystemAffinityThread
 *     memset_0
 */

char __fastcall KeRevertToUserMultipleGroupAffinityThread(__int64 a1, __int16 a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  int MiscFlags; // eax
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r15
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned int UserIdealProcessor; // ebp
  unsigned __int16 Count; // dx
  unsigned __int16 *v10; // rsi
  char v11; // al
  char v12; // al
  struct _SINGLE_LIST_ENTRY *v13; // r8
  char v14; // al
  struct _KAFFINITY_EX *v15; // rsi
  char *v16; // rdx
  int v18; // [rsp+68h] [rbp+10h] BYREF
  __int64 v19; // [rsp+70h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  MiscFlags = CurrentThread->MiscFlags;
  if ( (MiscFlags & 8) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v18 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v18);
      }
      while ( CurrentThread->ThreadLock );
    }
    Next = CurrentThread->SystemAffinityTokenListHead.Next;
    UserIdealProcessor = 2048;
    Count = KeActiveProcessors.Count;
    if ( Next )
    {
      CurrentThread->SystemAffinityTokenListHead = (_SINGLE_LIST_ENTRY)Next->Next;
    }
    v10 = *(unsigned __int16 **)(a1 + 24);
    if ( *v10 > Count
      || v10[1] < Count
      || (v11 = *(_BYTE *)(a1 + 19), (v11 & 1) == 0)
      || Next != (struct _SINGLE_LIST_ENTRY *)a1 )
    {
      KeBugCheckEx(0x1E8u, (ULONG_PTR)CurrentThread, 1uLL, 0LL, 0LL);
    }
    if ( *(_BYTE *)(a1 + 18) == 1 )
    {
      *(_BYTE *)(a1 + 18) = v11 & 2;
    }
    memset_0(v10 + 4, 0, 8LL * *v10);
    *v10 = 1;
    v12 = *(_BYTE *)(a1 + 18);
    if ( v12 )
    {
      if ( v12 == 2 )
      {
        if ( (*(_BYTE *)(a1 + 19) & 2) == 0 )
        {
          KeBugCheckEx(0x1E8u, (ULONG_PTR)CurrentThread, 3uLL, 0LL, 0LL);
        }
        KeAddGroupAffinityEx(*(unsigned __int16 **)(a1 + 24), *(_WORD *)(a1 + 16), *(_QWORD *)(a1 + 8));
      }
    }
    else
    {
      v13 = CurrentThread->SystemAffinityTokenListHead.Next;
      if ( v13 )
      {
        v14 = BYTE2(v13[2].Next);
        if ( v14 && v14 != 2 )
        {
          KeBugCheckEx(0x1E8u, (ULONG_PTR)CurrentThread, 2uLL, 0LL, 0LL);
        }
        KiCopyAffinityEx(
          *(struct _KAFFINITY_EX **)(a1 + 24),
          *(_WORD *)(*(_QWORD *)(a1 + 24) + 2LL),
          (struct _KAFFINITY_EX *)v13[3].Next);
      }
    }
    v15 = *(struct _KAFFINITY_EX **)(a1 + 24);
    if ( (unsigned int)KeIsEmptyAffinityEx(&v15->Count) )
    {
      KiCopyAffinityEx(v15, v15->Size, CurrentThread->UserAffinity);
      CurrentThread->MiscFlags &= ~8u;
      UserIdealProcessor = CurrentThread->UserIdealProcessor;
    }
    v16 = *(char **)(a1 + 24);
    v19 = 0LL;
    KiSetSystemAffinityThread(CurrentPrcb, v16, 0LL, UserIdealProcessor, &v19);
    LOBYTE(MiscFlags) = KiProcessDeferredReadyList(CurrentPrcb, (struct _SINGLE_LIST_ENTRY *)&v19, CurrentIrql);
  }
  return MiscFlags;
}
