/*
 * XREFs of MiReferenceExistingControlArea
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiLockSectionControlArea
 *     MiReleaseControlAreaWaiters
 *     MiReleaseSpinLockExclusive
 *     MiRemoveUnusedSegment
 */

__int64 __fastcall MiReferenceExistingControlArea(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  ULONG *v5; // r9
  ULONG **v6; // rax
  unsigned __int8 v7; // cl
  __int64 *v8; // rcx
  LONG *v9; // rcx
  unsigned __int64 v10; // rbx
  unsigned int v12; // edi
  __int64 *v13; // rdx
  int v14; // eax
  unsigned __int8 v15; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v15 = 0;
  v3 = MiLockSectionControlArea(*(PSECTION_OBJECT_POINTERS *)(v1 + 40), (*(_BYTE *)(a1 + 19) & 1) == 0, &v15);
  v4 = v3;
  if ( !v3 )
  {
    return 3221225473LL;
  }
  if ( (*(_DWORD *)(v3 + 56) & 3) != 0 )
  {
    MiReleaseSpinLockExclusive((_DWORD *)(v3 + 72), v15);
    return 3221225473LL;
  }
  v5 = (ULONG *)*((_QWORD *)qword_140E30108 + (*(_WORD *)(v3 + 60) & 0x3FF));
  v6 = *(ULONG ***)(a1 + 176);
  if ( !v6 )
  {
    if ( (*(_BYTE *)(v4 + 62) & 1) != 0 )
    {
      if ( v5 == *((ULONG **)qword_140E30108 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink)) )
      {
        goto LABEL_7;
      }
      if ( (*(_DWORD *)a1 & 1) == 0 )
      {
        v14 = *(_DWORD *)a1 | 0x800000;
LABEL_35:
        *(_DWORD *)a1 = v14;
        goto LABEL_23;
      }
    }
    else if ( v5 == &MiSystemPartition )
    {
LABEL_7:
      v7 = *(_BYTE *)(v4 + 62);
      goto LABEL_8;
    }
    if ( (*(_DWORD *)a1 & 0x1000000) != 0 )
    {
      goto LABEL_7;
    }
    v14 = *(_DWORD *)a1 | 0x1000000;
    goto LABEL_35;
  }
  if ( *v6 != v5 || (v7 = *(_BYTE *)(v4 + 62), ((v7 ^ (unsigned __int8)(*(_DWORD *)a1 >> 22)) & 1) != 0) )
  {
    *(_DWORD *)a1 |= 0x800000u;
LABEL_23:
    v12 = -1073740682;
LABEL_30:
    MiReleaseSpinLockExclusive((_DWORD *)(v4 + 72), v15);
    return v12;
  }
LABEL_8:
  if ( (*(_DWORD *)a1 & 0x2000000) != 0 && (v7 & 0xC) != 0 )
  {
    v12 = -1073739503;
    goto LABEL_30;
  }
  v8 = *(__int64 **)(v4 + 80);
  if ( v8 )
  {
    do
    {
      v13 = (__int64 *)*v8;
      if ( (v8[1] & 4) != 0 )
      {
        *((_DWORD *)v8 + 3) = 1;
      }
      v8 = v13;
    }
    while ( v13 );
  }
  ++*(_QWORD *)(v4 + 24);
  MiRemoveUnusedSegment(v4);
  if ( (*(_DWORD *)a1 & 1) != 0 )
  {
    *(_DWORD *)(v4 + 56) |= 0x8000u;
  }
  else
  {
    ++*(_QWORD *)(v4 + 48);
  }
  v9 = (LONG *)(v4 + 72);
  v10 = v15;
  ExReleaseSpinLockExclusiveFromDpcLevel(v9);
  if ( (_BYTE)v10 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
    }
    __writecr8(v10);
  }
  MiReleaseControlAreaWaiters(0LL);
  return 0LL;
}
