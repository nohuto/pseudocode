/*
 * XREFs of MiCleanSection
 * Callers:
 *     MiAttemptSectionDelete
 *     MiCheckControlArea
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiDestroySection
 *     MiFlushSection
 *     MiInsertUnusedSegment
 *     MiReleaseSpinLockExclusive
 *     MiReturnCrossPartitionSectionCharges
 */

__int64 __fastcall MiCleanSection(unsigned __int64 a1, unsigned __int8 a2, char a3)
{
  int v5; // esi
  _BOOL8 v6; // r12
  _QWORD *v8; // rcx
  __int128 *v9; // rdi
  KIRQL v10; // al
  __int128 *v11; // rcx
  __int128 *v12; // rax
  unsigned __int64 inserted; // rdi
  __int64 v14; // rbx
  __int128 v16; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h] BYREF
  char *v19; // [rsp+70h] [rbp-10h]
  int v20; // [rsp+C0h] [rbp+40h]
  _DWORD *v21; // [rsp+D8h] [rbp+58h]

  v19 = 0LL;
  v5 = 1;
  v6 = *(_QWORD *)(a1 + 64) != 0LL;
  v8 = (_QWORD *)(a1 + 40);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
    {
      goto LABEL_21;
    }
    DWORD1(v18) = 0;
    v19 = (char *)&v18 + 8;
    v9 = (__int128 *)(a1 + 80);
    *((_QWORD *)&v17 + 1) = 4LL;
    *((_QWORD *)&v18 + 1) = (char *)&v18 + 8;
    *(_QWORD *)&v17 = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = &v17;
    LOWORD(v18) = 263;
    BYTE2(v18) = 6;
    v21 = (_DWORD *)(a1 + 72);
    MiReleaseSpinLockExclusive((_DWORD *)(a1 + 72), a2);
    v20 = MiFlushSection(0LL, 0LL, (__int64 *)(a1 + 128), 0LL, 0LL, 0x80000000, 0LL, &v16);
    v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
    v11 = *(__int128 **)(a1 + 80);
    a2 = v10;
    v12 = *(__int128 **)v11;
    while ( v11 != &v17 )
    {
      v9 = v11;
      v11 = v12;
      v12 = *(__int128 **)v12;
    }
    *(_QWORD *)v9 = v12;
    v8 = (_QWORD *)(a1 + 40);
    if ( !HIDWORD(v17) )
    {
      break;
    }
    if ( *v8 != 1LL || *(_QWORD *)(a1 + 24) )
    {
      goto LABEL_12;
    }
  }
  if ( v20 >= 0 )
  {
LABEL_21:
    *v8 = 0LL;
    MiDestroySection(a1, a2);
    return 1LL;
  }
  v5 = 2;
  v8 = (_QWORD *)(a1 + 40);
LABEL_12:
  --*v8;
  if ( a3 )
  {
    *(_DWORD *)(a1 + 56) |= 0x40000u;
  }
  inserted = 0LL;
  if ( v5 == 2 && (inserted = MiInsertUnusedSegment(a1)) != 0 )
  {
    v14 = *((_QWORD *)qword_140E30108 + (*(_WORD *)(a1 + 60) & 0x3FF));
  }
  else
  {
    v14 = 0LL;
  }
  MiReleaseSpinLockExclusive(v21, a2);
  if ( inserted )
  {
    MiReturnCrossPartitionSectionCharges(v14, v6, inserted);
  }
  return 0LL;
}
