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
  __int64 v15; // rdx
  __int64 *v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // esi
  __int64 *v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // rdx
  ULONG_PTR v23; // rsi
  int v24; // eax
  __int128 v25; // [rsp+20h] [rbp-30h] BYREF
  __int128 v26; // [rsp+30h] [rbp-20h] BYREF
  char *v27; // [rsp+40h] [rbp-10h]
  __int64 retaddr; // [rsp+78h] [rbp+28h]

  v3 = *(struct _FILE_OBJECT **)(a1 + 56);
  v5 = (*(_DWORD *)(a1 + 16) & 0x1000000) == 0;
  v25 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  p_ImageSectionObject = (__int64 *)&v3->SectionObjectPointer->ImageSectionObject;
  if ( v5 )
  {
    p_ImageSectionObject = (__int64 *)v3->SectionObjectPointer;
  }
  while ( 1 )
  {
    v9 = ExAcquireSpinLockExclusive(&dword_140E2CD80);
    v10 = *p_ImageSectionObject;
    v11 = v9;
    if ( !*p_ImageSectionObject )
    {
      *p_ImageSectionObject = a2;
      v17 = KeAbPreAcquire((__int64)p_ImageSectionObject, 0LL, 0LL);
      if ( v17 )
      {
        *((_BYTE *)v17 + 10) = 1;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CD80);
      if ( (_BYTE)v11 != 17 )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v18) = v11;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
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
    MiReleaseSpinLockExclusive(&dword_140E2CD80, v11);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    dword_140E2CD80 = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2CD80, retaddr);
  }
  v12 = (ULONG *)*((_QWORD *)qword_140E30108 + (*(_WORD *)(v10 + 60) & 0x3FF));
  v13 = *(ULONG ***)(a1 + 176);
  if ( v13 )
  {
    if ( *v13 == v12 && (((unsigned __int8)(*(_DWORD *)a1 >> 22) ^ *(_BYTE *)(v10 + 62)) & 1) == 0 )
    {
      goto LABEL_11;
    }
    *(_DWORD *)a1 |= 0x800000u;
LABEL_52:
    v19 = -1073740682;
    MiReleaseSpinLockExclusive((_DWORD *)(v10 + 72), v11);
LABEL_53:
    if ( (*(_DWORD *)a1 & 1) == 0 )
    {
      KeGetCurrentThread()[1].TrapFrame = *(_KTRAP_FRAME **)(a1 + 184);
      FsRtlReleaseFile(v3);
      *(_DWORD *)a1 &= ~2u;
    }
    return v19;
  }
  if ( (*(_BYTE *)(v10 + 62) & 1) != 0 )
  {
    if ( v12 == *((ULONG **)qword_140E30108 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink)) )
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
      v24 = *(_DWORD *)a1 | 0x1000000;
    }
    else
    {
      v24 = *(_DWORD *)a1 | 0x800000;
    }
    *(_DWORD *)a1 = v24;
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
      v19 = -1073740277;
      goto LABEL_53;
    }
    v14 = *(__int64 **)(v10 + 80);
    if ( v14 )
    {
      do
      {
        v20 = (__int64 *)*v14;
        if ( (v14[1] & 4) != 0 )
        {
          *((_DWORD *)v14 + 3) = 1;
        }
        v14 = v20;
      }
      while ( v20 );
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
        LOBYTE(v15) = v11;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
      }
      __writecr8(v11);
    }
    MiReleaseControlAreaWaiters(0LL);
    *a3 = v10;
    return 0LL;
  }
  v21 = KeAbPreAcquire((__int64)p_ImageSectionObject, 0LL, 0LL);
  v23 = (ULONG_PTR)v21;
  if ( v21 )
  {
    KeAbPreWait((char *)v21, v22);
  }
  DWORD1(v26) = 0;
  v27 = (char *)&v26 + 8;
  LOWORD(v26) = 263;
  *((_QWORD *)&v26 + 1) = (char *)&v26 + 8;
  BYTE2(v26) = 6;
  DWORD2(v25) = 1;
  *(_QWORD *)&v25 = *(_QWORD *)(v10 + 80);
  *(_QWORD *)(v10 + 80) = &v25;
  MiReleaseSpinLockExclusive((_DWORD *)(v10 + 72), v11);
  if ( (*(_DWORD *)a1 & 1) == 0 )
  {
    KeGetCurrentThread()[1].TrapFrame = *(_KTRAP_FRAME **)(a1 + 184);
    FsRtlReleaseFile(v3);
    *(_DWORD *)a1 &= ~2u;
  }
  KeWaitForGate(&v26, 18LL, 0LL);
  if ( v23 )
  {
    KeAbPreAcquire((__int64)p_ImageSectionObject, v23, 0LL);
    KeAbPostReleaseEx((ULONG_PTR)p_ImageSectionObject, v23);
  }
  *a3 = 0LL;
  return 3221226029LL;
}
