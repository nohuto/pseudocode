/*
 * XREFs of PpmUpdateIdleVeto
 * Callers:
 *     PpmUpdatePlatformIdleVeto
 *     PpmUpdateProcessorIdleVeto
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopUpdateNonAttributedCpuTimeReference
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall PpmUpdateIdleVeto(char a1, unsigned int a2, _PPM_VETO_ACCOUNTING *a3, _BYTE *a4)
{
  unsigned int v4; // ebx
  _PPM_VETO_ENTRY *PreallocatedVetoList; // rdx
  _LIST_ENTRY *p_VetoListHead; // rsi
  struct _LIST_ENTRY *Flink; // rdi
  struct _LIST_ENTRY *v12; // rcx
  struct _LIST_ENTRY *v13; // rax
  ULONGLONG v14; // rcx
  struct _LIST_ENTRY *v15; // rax
  _PPM_VETO_ENTRY *Pool2; // rdi
  ULONGLONG InterruptTimePrecise; // rax
  struct _LIST_ENTRY *Blink; // rax
  int Flink_high; // eax
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  *a4 = 0;
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  PreallocatedVetoList = a3->PreallocatedVetoList;
  p_VetoListHead = &a3->VetoListHead;
  Flink = a3->VetoListHead.Flink;
  if ( a1 )
  {
    while ( Flink != p_VetoListHead )
    {
      if ( LODWORD(Flink[1].Flink) == a2 )
      {
        Flink_high = HIDWORD(Flink[1].Flink);
        if ( Flink_high == -1 )
        {
          return (unsigned int)-1073741675;
        }
        else
        {
          HIDWORD(Flink[1].Flink) = Flink_high + 1;
        }
        return v4;
      }
      Flink = Flink->Flink;
    }
    if ( !PreallocatedVetoList )
    {
      Pool2 = (_PPM_VETO_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'iMPP');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      goto LABEL_25;
    }
    if ( a2 <= a3->PreallocatedVetoCount )
    {
      Pool2 = &PreallocatedVetoList[(unsigned __int64)(a2 - 1)];
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
      Pool2->LastActivationTime = InterruptTimePrecise;
      if ( !a3->CsAccountingBlocks )
      {
        Pool2->CsActivationTime = InterruptTimePrecise;
      }
      if ( a3->BlocksDrips )
      {
        PopUpdateNonAttributedCpuTimeReference(1);
      }
LABEL_25:
      Pool2->VetoReason = a2;
      Pool2->ReferenceCount = 1;
      if ( p_VetoListHead->Flink == p_VetoListHead )
      {
        _InterlockedOr(&a3->VetoPresent, 1u);
        *a4 = 1;
      }
      Blink = p_VetoListHead->Blink;
      if ( Blink->Flink == p_VetoListHead )
      {
        Pool2->Link.Flink = p_VetoListHead;
        Pool2->Link.Blink = Blink;
        Blink->Flink = &Pool2->Link;
        p_VetoListHead->Blink = &Pool2->Link;
        return v4;
      }
      goto LABEL_28;
    }
    return (unsigned int)-1073741811;
  }
  while ( 1 )
  {
    if ( Flink == p_VetoListHead )
    {
      return (unsigned int)-1073741811;
    }
    if ( LODWORD(Flink[1].Flink) == a2 )
    {
      break;
    }
    Flink = Flink->Flink;
  }
  if ( HIDWORD(Flink[1].Flink)-- == 1 )
  {
    v12 = Flink->Flink;
    if ( Flink->Flink->Blink == Flink )
    {
      v13 = Flink->Blink;
      if ( v13->Flink == Flink )
      {
        v13->Flink = v12;
        v12->Blink = v13;
        if ( PreallocatedVetoList )
        {
          *Flink = 0LL;
          v14 = RtlGetInterruptTimePrecise(&PerformanceCounter);
          Flink[2].Blink = (struct _LIST_ENTRY *)((char *)Flink[2].Blink + v14 - (unsigned __int64)Flink[2].Flink);
          v15 = Flink[3].Flink;
          Flink[2].Flink = 0LL;
          if ( v15 )
          {
            Flink[3].Flink = 0LL;
            Flink[3].Blink = (struct _LIST_ENTRY *)((char *)Flink[3].Blink + v14 - (_QWORD)v15);
          }
          if ( a3->BlocksDrips )
          {
            PopUpdateNonAttributedCpuTimeReference(0);
          }
        }
        else
        {
          ExFreePoolWithTag(Flink, 'iMPP');
        }
        if ( p_VetoListHead->Flink == p_VetoListHead )
        {
          _InterlockedAnd(&a3->VetoPresent, 0xFFFFFFFE);
          *a4 = 1;
        }
        return v4;
      }
    }
LABEL_28:
    __fastfail(3u);
  }
  return v4;
}
