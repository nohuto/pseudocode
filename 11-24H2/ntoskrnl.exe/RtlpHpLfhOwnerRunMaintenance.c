/*
 * XREFs of RtlpHpLfhOwnerRunMaintenance
 * Callers:
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpLfhOwnerFreeListProcess
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentReformatAsMulti
 */

void __fastcall RtlpHpLfhOwnerRunMaintenance(__int64 *a1, __int64 a2, unsigned __int64 *a3, char a4)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // r14
  unsigned __int64 v10; // rdi
  __int64 *v11; // r8
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  __int64 **v14; // rcx
  unsigned __int64 **v15; // r8
  unsigned __int64 **v16; // rax

  v4 = *(_QWORD **)(a2 + 24);
  v5 = (_QWORD *)(a2 + 24);
  while ( v4 != v5 )
  {
    v10 = (unsigned __int64)v4;
    v4 = (_QWORD *)*v4;
    if ( *(unsigned __int16 *)(v10 + 18) + *(unsigned __int16 *)(v10 + 32)
      || ((*(_BYTE *)a2 & 1) != 0 || (*(_QWORD *)(a2 + 56) ^ v10) - 1 > 0xFFE)
      && !(unsigned int)RtlpHpLfhOwnerMoveSubsegment((__int64)a1, (char *)a2, (__int64 *)v10, 1, 2) )
    {
      if ( (a4 & 1) != 0 && *(_WORD *)(v10 + 18)
        || *(unsigned __int16 *)(v10 + 18) + *(unsigned __int16 *)(v10 + 32) == *(unsigned __int16 *)(v10 + 34)
        && *(_WORD *)(v10 + 18) )
      {
        RtlpHpLfhSubsegmentDelayFreeListProcess(
          (__int64)a1,
          v10,
          (unsigned int)_InterlockedExchange((volatile __int32 *)(v10 + 16), 0));
      }
      if ( *(_WORD *)(v10 + 32) == *(_WORD *)(v10 + 34) )
      {
        RtlpHpLfhOwnerMoveSubsegment((__int64)a1, (char *)a2, (__int64 *)v10, 3, 2);
        v12 = *a3;
        if ( *(unsigned __int64 **)(*a3 + 8) != a3 )
        {
          goto LABEL_25;
        }
        *(_QWORD *)v10 = v12;
        *(_QWORD *)(v10 + 8) = a3;
        *(_QWORD *)(v12 + 8) = v10;
        *a3 = v10;
      }
      else if ( (a4 & 4) != 0
             && *(_BYTE *)(v10 + 39) == 1
             && *(_BYTE *)(v10 + 38)
             && ((*(_BYTE *)a2 & 1) != 0 || (*(_QWORD *)(a2 + 56) ^ v10) - 1 > 0xFFE) )
      {
        RtlpHpLfhSubsegmentReformatAsMulti(a1, v10, 0LL);
      }
    }
  }
  RtlpHpLfhOwnerFreeListProcess((__int64)a1, a2, a3, a4);
  do
  {
    if ( (unsigned __int64 *)*a3 == a3 )
    {
      return;
    }
    v11 = (__int64 *)a3[1];
    if ( *((_WORD *)v11 + 16) == *((_WORD *)v11 + 17) && (a4 & 2) != 0 )
    {
      return;
    }
    v13 = *v11;
    if ( *(__int64 **)(*v11 + 8) != v11 )
    {
      goto LABEL_25;
    }
    v14 = (__int64 **)v11[1];
    if ( *v14 != v11 )
    {
      goto LABEL_25;
    }
    *v14 = (__int64 *)v13;
    *(_QWORD *)(v13 + 8) = v14;
  }
  while ( (unsigned int)RtlpHpLfhOwnerMoveSubsegment((__int64)a1, (char *)a2, v11, 0, 2) );
  v16 = (unsigned __int64 **)a3[1];
  if ( *v16 != a3 )
  {
LABEL_25:
    __fastfail(3u);
  }
  *v15 = a3;
  v15[1] = (unsigned __int64 *)v16;
  *v16 = (unsigned __int64 *)v15;
  a3[1] = (unsigned __int64)v15;
}
