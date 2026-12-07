/*
 * XREFs of HvlpSlowFlushAddressSpaceTb
 * Callers:
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 *     KiFlushAddressSpaceTb
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpPrepareFlushHeader
 *     KeDisableInterrupts
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetPhysicalAddress
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall HvlpSlowFlushAddressSpaceTb(__int64 a1, __int64 a2, char a3)
{
  char v3; // r12
  unsigned __int8 v4; // r14
  _QWORD *p_Next; // rdi
  PHYSICAL_ADDRESS Next; // r15
  struct _KPRCB *CurrentPrcb; // rsi
  PSLIST_ENTRY v8; // rax
  _SLIST_ENTRY *v9; // r13
  int v10; // edx
  unsigned __int8 CurrentIrql; // cl
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 HypercallCachedPages; // rcx
  struct _KPRCB *v15; // rax
  struct _KPRCB *v16; // rcx
  _DWORD *SchedulerAssist; // r8
  __int64 v18; // rdx
  int v19; // ett
  __int128 v21; // [rsp+30h] [rbp-31h]
  __int64 QuadPart; // [rsp+48h] [rbp-19h]
  _BYTE v25[7]; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v26[25]; // [rsp+77h] [rbp+16h] BYREF

  v21 = 0LL;
  if ( (HvlpFlags & 8) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v8 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList);
    p_Next = &v8->Next;
    if ( v8 )
    {
      Next = (PHYSICAL_ADDRESS)v8[1].Next;
      v3 = 1;
      v9 = v8;
      QuadPart = Next.QuadPart;
      v4 = (unsigned __int8)CurrentPrcb;
      *((_QWORD *)&v21 + 1) = CurrentPrcb;
      goto LABEL_12;
    }
    v10 = -4096;
    v3 = 2;
    p_Next = (_QWORD *)((unsigned __int64)v26 & 0xFFFFFFFFFFFFF000uLL);
    if ( (((unsigned __int64)v25 ^ (unsigned __int64)v26) & 0xFFFFFFFFFFFFF000uLL) == 0 )
    {
      p_Next = v25;
    }
    BYTE8(v21) = KeGetCurrentIrql();
    v4 = BYTE8(v21);
    if ( BYTE8(v21) < 2u )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v10) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
      }
    }
    Next = MmGetPhysicalAddress(p_Next);
    QuadPart = Next.QuadPart;
  }
  else
  {
    BYTE8(v21) = KeDisableInterrupts();
    v3 = 4;
    HIDWORD(v21) = 1;
    v4 = BYTE8(v21);
    p_Next = KeGetCurrentPrcb()->HypercallCachedPages;
    Next = (PHYSICAL_ADDRESS)p_Next[2];
    QuadPart = Next.QuadPart;
  }
  CurrentPrcb = (struct _KPRCB *)*((_QWORD *)&v21 + 1);
  v9 = 0LL;
LABEL_12:
  HvlpPrepareFlushHeader(p_Next, a1, a2, a3);
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))HvcallInitiateHypercall)(
             2LL,
             (PHYSICAL_ADDRESS)Next.QuadPart,
             0LL);
  HypercallCachedPages = 0LL;
  if ( (v3 & 1) != 0 )
  {
    v9[1].Next = (_SLIST_ENTRY *)Next.QuadPart;
    return (__int64)RtlpInterlockedPushEntrySList(&CurrentPrcb->HypercallPageList, v9);
  }
  else if ( (v3 & 2) != 0 )
  {
    if ( v4 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = v4;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
      }
      result = v4;
      __writecr8(v4);
    }
  }
  else
  {
    v15 = KeGetCurrentPrcb();
    if ( (BYTE12(v21) & 1) != 0 )
    {
      HypercallCachedPages = (__int64)v15->HypercallCachedPages;
    }
    else if ( (BYTE12(v21) & 2) != 0 )
    {
      HypercallCachedPages = (__int64)v15->HypercallCachedPages + 4096;
    }
    result = QuadPart;
    *(_QWORD *)(HypercallCachedPages + 16) = QuadPart;
    if ( BYTE8(v21) )
    {
      v16 = KeGetCurrentPrcb();
      SchedulerAssist = v16->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        LODWORD(result) = *SchedulerAssist;
        do
        {
          v18 = (unsigned int)result;
          LODWORD(v18) = result & 0xFFDFFFFF;
          v19 = result;
          result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
        }
        while ( v19 != (_DWORD)result );
        if ( (result & 0x200000) != 0 )
        {
          result = KiRemoveSystemWorkPriorityKick(v16, v18, SchedulerAssist);
        }
      }
      _enable();
    }
  }
  return result;
}
