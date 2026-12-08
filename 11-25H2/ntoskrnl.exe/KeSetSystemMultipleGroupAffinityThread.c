/*
 * XREFs of KeSetSystemMultipleGroupAffinityThread
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     PsSetSystemMultipleGroupAffinityThread
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAddGroupAffinityEx
 *     KeFirstGroupAffinityEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCpuPartitionCheckAffinitization
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetSystemAffinityThread
 */

__int64 __fastcall KeSetSystemMultipleGroupAffinityThread(_GROUP_AFFINITY *a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v3; // r15
  unsigned __int16 *v6; // rax
  unsigned __int64 Mask; // rdx
  unsigned __int16 v8; // cx
  unsigned int i; // r8d
  _GROUP_AFFINITY *v10; // rdx
  __int64 Group; // rax
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r13
  unsigned int v14; // esi
  __int64 CurrentThread; // rdi
  int v16; // eax
  char v17; // r14
  __int64 v18; // rcx
  int v19; // ecx
  int v20; // ecx
  __int64 v21; // rsi
  unsigned int v22; // ebx
  __int64 v24; // [rsp+88h] [rbp+20h] BYREF

  v3 = a2;
  v24 = 0LL;
  KeGetCurrentIrql();
  if ( KeGetCurrentIrql() > 2u )
  {
    return (unsigned int)-1073741811;
  }
  if ( a2 > (unsigned __int16)KeActiveProcessors )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_BYTE *)(a3 + 18) >= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v6 = *(unsigned __int16 **)(a3 + 24);
  LODWORD(Mask) = *v6;
  if ( !(_WORD)Mask )
  {
    return (unsigned int)-1073741811;
  }
  v8 = v6[1];
  if ( (unsigned __int16)Mask > v8 || *((_DWORD *)v6 + 1) || v8 < (unsigned __int16)KeActiveProcessors )
  {
    return (unsigned int)-1073741811;
  }
  for ( i = 0; i < (unsigned int)v3; ++i )
  {
    v10 = &a1[i];
    if ( v10->Reserved[0] | (unsigned __int16)(v10->Reserved[1] | v10->Reserved[2]) )
    {
      return (unsigned int)-1073741811;
    }
    Group = v10->Group;
    if ( (unsigned __int16)Group >= (unsigned __int16)KeActiveProcessors )
    {
      return (unsigned int)-1073741811;
    }
    Mask = v10->Mask;
    if ( (*((_QWORD *)&KeActiveProcessors + Group + 1) & Mask) != Mask )
    {
      return (unsigned int)-1073741811;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(Mask) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, Mask);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v14 = 0;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
  {
    do
    {
      if ( (++v14 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v14);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(CurrentThread + 64) );
  }
  v16 = *(_DWORD *)(CurrentThread + 116);
  v17 = 1;
  if ( (v16 & 8) == 0 )
  {
    *(_DWORD *)(CurrentThread + 116) = v16 | 8;
    if ( (*(_BYTE *)(a3 + 19) & 1) != 0 )
    {
      goto LABEL_45;
    }
    goto LABEL_34;
  }
  v18 = *(_QWORD *)(CurrentThread + 1104);
  if ( !v18 )
  {
    goto LABEL_43;
  }
  if ( v18 != a3 )
  {
    if ( (*(_BYTE *)(a3 + 19) & 1) != 0 )
    {
      goto LABEL_45;
    }
    v19 = *(unsigned __int8 *)(v18 + 18);
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( v20 != 1 )
        {
          goto LABEL_35;
        }
        goto LABEL_34;
      }
LABEL_43:
      KeFirstGroupAffinityEx((_GROUP_AFFINITY *)(a3 + 8), *(unsigned __int16 **)(CurrentThread + 576));
      *(_BYTE *)(a3 + 19) |= 2u;
      *(_BYTE *)(a3 + 18) = 2;
      goto LABEL_35;
    }
LABEL_34:
    *(_BYTE *)(a3 + 18) = 0;
    goto LABEL_35;
  }
  if ( *(_BYTE *)(a3 + 18) != 1 )
  {
    v17 = 0;
LABEL_35:
    if ( (_WORD)v3 )
    {
      v21 = v3;
      do
      {
        KeAddGroupAffinityEx(*(unsigned __int16 **)(a3 + 24), a1->Group, a1->Mask);
        ++a1;
        --v21;
      }
      while ( v21 );
    }
    if ( v17 )
    {
      *(_BYTE *)(a3 + 19) |= 1u;
      *(_QWORD *)a3 = *(_QWORD *)(CurrentThread + 1104);
      *(_QWORD *)(CurrentThread + 1104) = a3;
    }
    KiSetSystemAffinityThread(CurrentPrcb, *(char **)(a3 + 24), 0LL, 0x800u, &v24);
    if ( (WORD2(xmmword_140FC7B50) & 0x200) != 0 )
    {
      KiCpuPartitionCheckAffinitization(CurrentThread, *(struct _KAFFINITY_EX **)(CurrentThread + 576), 1u, 0);
    }
    KiProcessDeferredReadyList(CurrentPrcb, &v24, CurrentIrql);
    return 0;
  }
LABEL_45:
  *(_QWORD *)(CurrentThread + 64) = 0LL;
  v22 = -1073741811;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v22;
}
