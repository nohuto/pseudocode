/*
 * XREFs of MiReferenceControlArea
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     FsRtlReleaseFile
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForGate
 *     KiLowerIrqlProcessIrqlFlags
 *     MiControlAreaRequiresCharge
 *     MiReleaseControlAreaWaiters
 *     MiReleaseSpinLockExclusive
 *     MiRemoveUnusedSegment
 */

__int64 __fastcall MiReferenceControlArea(__int64 a1, __int64 a2, __int64 *a3)
{
  struct _FILE_OBJECT *v3; // r13
  bool v5; // zf
  __int64 *p_ImageSectionObject; // r15
  KIRQL v9; // al
  __int64 v10; // rbx
  unsigned __int64 v11; // r14
  ULONG *v12; // r8
  ULONG **v13; // rax
  __int64 *v14; // rcx
  __int64 *v16; // rax
  unsigned int v17; // esi
  __int64 *v18; // rdx
  __int64 *v19; // rax
  __int64 v20; // rdx
  _KLOCK_ENTRY *v21; // rsi
  int v22; // eax
  __int128 v23; // [rsp+20h] [rbp-30h] BYREF
  __int128 v24; // [rsp+30h] [rbp-20h] BYREF
  char *v25; // [rsp+40h] [rbp-10h]
  __int64 retaddr; // [rsp+78h] [rbp+28h]

  v3 = *(struct _FILE_OBJECT **)(a1 + 56);
  v5 = (*(_DWORD *)(a1 + 16) & 0x1000000) == 0;
  v23 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  p_ImageSectionObject = (__int64 *)&v3->SectionObjectPointer->ImageSectionObject;
  if ( v5 )
  {
    p_ImageSectionObject = (__int64 *)v3->SectionObjectPointer;
  }
  while ( 1 )
  {
    v9 = ExAcquireSpinLockExclusive(&dword_140E2CE80);
    v10 = *p_ImageSectionObject;
    v11 = v9;
    if ( !*p_ImageSectionObject )
    {
      *p_ImageSectionObject = a2;
      v16 = KeAbPreAcquire((__int64)p_ImageSectionObject, 0LL);
      if ( v16 )
      {
        *((_BYTE *)v16 + 10) = 1;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CE80);
      if ( (_BYTE)v11 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
        }
        __writecr8(v11);
      }
      *a3 = a2;
      return 0LL;
    }
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 72)) )
    {
      break;
    }
    MiReleaseSpinLockExclusive(&dword_140E2CE80, v11);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    dword_140E2CE80 = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2CE80, retaddr);
  }
  v12 = (ULONG *)*((_QWORD *)qword_140E30208 + (*(_WORD *)(v10 + 60) & 0x3FF));
  v13 = *(ULONG ***)(a1 + 176);
  if ( v13 )
  {
    if ( *v13 == v12 && (((unsigned __int8)(*(_DWORD *)a1 >> 22) ^ *(_BYTE *)(v10 + 62)) & 1) == 0 )
    {
      goto LABEL_11;
    }
    *(_DWORD *)a1 |= 0x800000u;
LABEL_52:
    v17 = -1073740682;
    MiReleaseSpinLockExclusive((_DWORD *)(v10 + 72), v11);
LABEL_53:
    if ( (*(_DWORD *)a1 & 1) == 0 )
    {
      KeGetCurrentThread()[1].TrapFrame = *(_KTRAP_FRAME **)(a1 + 184);
      FsRtlReleaseFile(v3);
      *(_DWORD *)a1 &= ~2u;
    }
    return v17;
  }
  if ( (*(_BYTE *)(v10 + 62) & 1) != 0 )
  {
    if ( v12 == *((ULONG **)qword_140E30208 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink)) )
    {
      goto LABEL_11;
    }
    if ( (*(_DWORD *)a1 & 1) != 0 )
    {
LABEL_10:
      if ( (*(_DWORD *)a1 & 0x1000000) != 0 )
      {
        goto LABEL_11;
      }
      v22 = *(_DWORD *)a1 | 0x1000000;
    }
    else
    {
      v22 = *(_DWORD *)a1 | 0x800000;
    }
    *(_DWORD *)a1 = v22;
    goto LABEL_52;
  }
  if ( v12 != &MiSystemPartition )
  {
    goto LABEL_10;
  }
LABEL_11:
  if ( !(*(_DWORD *)(v10 + 56) & 1 | ((*(_DWORD *)(v10 + 56) & 2) != 0)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
      && (*(_DWORD *)(a1 + 20) & 0x100000) != 0
      && !(unsigned int)MiControlAreaRequiresCharge(v10, 2u) )
    {
      MiReleaseSpinLockExclusive((_DWORD *)(v10 + 72), v11);
      v17 = -1073740277;
      goto LABEL_53;
    }
    v14 = *(__int64 **)(v10 + 80);
    if ( v14 )
    {
      do
      {
        v18 = (__int64 *)*v14;
        if ( (v14[1] & 4) != 0 )
        {
          *((_DWORD *)v14 + 3) = 1;
        }
        v14 = v18;
      }
      while ( v18 );
    }
    ++*(_QWORD *)(v10 + 24);
    MiRemoveUnusedSegment(v10);
    if ( (*(_DWORD *)a1 & 1) != 0 )
    {
      *(_DWORD *)(v10 + 56) |= 0x8000u;
    }
    else
    {
      ++*(_QWORD *)(v10 + 48);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v10 + 72));
    if ( (_BYTE)v11 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
      }
      __writecr8(v11);
    }
    MiReleaseControlAreaWaiters(0LL);
    *a3 = v10;
    return 0LL;
  }
  v19 = KeAbPreAcquire((__int64)p_ImageSectionObject, 0LL);
  v21 = (_KLOCK_ENTRY *)v19;
  if ( v19 )
  {
    KeAbPreWait((char *)v19, v20);
  }
  DWORD1(v24) = 0;
  v25 = (char *)&v24 + 8;
  LOWORD(v24) = 263;
  *((_QWORD *)&v24 + 1) = (char *)&v24 + 8;
  BYTE2(v24) = 6;
  DWORD2(v23) = 1;
  *(_QWORD *)&v23 = *(_QWORD *)(v10 + 80);
  *(_QWORD *)(v10 + 80) = &v23;
  MiReleaseSpinLockExclusive((_DWORD *)(v10 + 72), v11);
  if ( (*(_DWORD *)a1 & 1) == 0 )
  {
    KeGetCurrentThread()[1].TrapFrame = *(_KTRAP_FRAME **)(a1 + 184);
    FsRtlReleaseFile(v3);
    *(_DWORD *)a1 &= ~2u;
  }
  KeWaitForGate((__int64)&v24, 18, 0);
  if ( v21 )
  {
    KeAbPreAcquire((__int64)p_ImageSectionObject, v21);
    KeAbPostReleaseEx((ULONG_PTR)p_ImageSectionObject, (ULONG_PTR)v21);
  }
  *a3 = 0LL;
  return 3221226029LL;
}
