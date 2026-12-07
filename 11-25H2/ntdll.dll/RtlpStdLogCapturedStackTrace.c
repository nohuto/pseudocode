/*
 * XREFs of RtlpStdLogCapturedStackTrace
 * Callers:
 *     RtlStdLogStackTrace
 * Callees:
 *     memmove
 *     RtlCompareMemory
 *     RtlpStdGetSpaceForTrace
 *     RtlpStdLockAcquire
 *     RtlpStdLockRelease
 */

PSLIST_ENTRY __fastcall RtlpStdLogCapturedStackTrace(__int64 a1, __int64 a2, unsigned int a3)
{
  SIZE_T v4; // rbp
  __int64 v7; // r14
  PSLIST_ENTRY i; // rbx
  PSLIST_ENTRY SpaceForTrace; // rax
  __int16 v10; // cx
  __int64 v11; // rcx
  __int16 v12; // cx

  v4 = 8LL * *(unsigned __int16 *)(a2 + 14);
  v7 = 16LL * (a3 % *(_DWORD *)(a1 + 720));
  _InterlockedAdd((volatile signed __int32 *)(a1 + 176), 1u);
  RtlpStdLockAcquire((_RTL_SRWLOCK *)(v7 + a1 + 736));
  for ( i = *(PSLIST_ENTRY *)(v7 + a1 + 728); i; i = i->Next )
  {
    if ( *((_WORD *)&i->Next + 7) == *(_WORD *)(a2 + 14) && RtlCompareMemory(&i[1], (const void *)(a2 + 16), v4) == v4 )
    {
      goto LABEL_8;
    }
  }
  SpaceForTrace = RtlpStdGetSpaceForTrace(a1, *(_WORD *)(a2 + 14));
  i = SpaceForTrace;
  if ( !SpaceForTrace )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 200), 1u);
    goto LABEL_10;
  }
  memmove(&SpaceForTrace[1], (const void *)(a2 + 16), v4);
  v10 = *(_WORD *)(a2 + 14);
  *((_WORD *)&i->Next + 4) &= 0xF800u;
  *((_WORD *)&i->Next + 7) = v10;
  v11 = 2LL * (a3 % *(_DWORD *)(a1 + 720));
  i->Next = *(_SLIST_ENTRY **)(a1 + 16LL * (a3 % *(_DWORD *)(a1 + 720)) + 728);
  *(_QWORD *)(a1 + 8 * v11 + 728) = i;
LABEL_8:
  v12 = *((_WORD *)&i->Next + 4);
  if ( (v12 & 0x7FF) != 0x7FF )
  {
    *((_WORD *)&i->Next + 4) = v12 ^ (v12 ^ (v12 + 1)) & 0x7FF;
  }
LABEL_10:
  RtlpStdLockRelease((_RTL_SRWLOCK *)(v7 + a1 + 736));
  return i;
}
