/*
 * XREFs of RtlpHpGCTimerEnable
 * Callers:
 *     RtlEnableHeapGC
 * Callees:
 *     RtlAllocateHeap
 *     TppInitializeTimer
 *     TppRaiseInvalidParameter
 *     TpReleaseTimer
 */

__int64 __fastcall RtlpHpGCTimerEnable(__int64 a1, __int64 a2)
{
  _TP_TIMER *v2; // rdi
  int v3; // ebx
  _PEB_LDR_DATA *Ldr; // rcx
  _TP_TIMER *Heap; // rax
  _TP_TIMER *v6; // rsi
  _DWORD v8[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h]
  __int64 v10; // [rsp+40h] [rbp-40h]
  __int64 v11; // [rsp+48h] [rbp-38h]
  __int128 v12; // [rsp+50h] [rbp-30h]
  __int64 v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+6Ch] [rbp-14h]
  int v16; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+8h]

  v2 = 0LL;
  v8[1] = 0;
  if ( Timer )
  {
    return 255;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
    v13 = 0LL;
    Ldr = NtCurrentPeb()->Ldr;
    v14 = 0;
    v8[0] = 3;
    v12 = 0LL;
    v16 = 72;
    v9 = a2;
    v15 = 2;
    if ( Ldr->ShutdownInProgress )
    {
      TppRaiseInvalidParameter();
      return (unsigned int)-1073741811;
    }
    Heap = (_TP_TIMER *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 0x100000) | 8, 0x168uLL);
    v6 = Heap;
    if ( Heap )
    {
      Heap->Work.CleanupGroupMember.AllocCaller.ReturnAddress = retaddr;
      v3 = TppInitializeTimer(
             (__int64)Heap,
             0,
             (__int64)&Timer,
             (__int64)v8,
             (__int64)TppTimerpCleanupGroupMemberVFuncs,
             (__int64)&TppTimerpTaskVFuncs);
      if ( v3 >= 0 )
      {
        v2 = v6;
        v6->Work.CleanupGroupMember.Callback = RtlpHpGCTimerCallback;
      }
    }
    else
    {
      v3 = -1073741801;
    }
    if ( v3 >= 0 )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&Timer, (signed __int64)v2, 0LL) )
      {
        return 0;
      }
      v3 = 255;
    }
    if ( v2 )
    {
      TpReleaseTimer(v2);
    }
  }
  return (unsigned int)v3;
}
