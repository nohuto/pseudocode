/*
 * XREFs of ExInitializeProcessor
 * Callers:
 *     ExpInitSystemPhase1
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeSystemLookasideList
 *     ExpNodeHotAddProcessor
 */

__int64 __fastcall ExInitializeProcessor(__int64 a1, char a2)
{
  signed __int64 v4; // rbx
  PVOID Pool2; // rdi
  __int64 v6; // rdx

  v4 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'CIxE');
  if ( Pool2 )
  {
    ExInitializeSystemLookasideList((__int64)Pool2, 512, 1264, 1128888389, 32, (__int64)&ExSystemLookasideListHead);
    *(_QWORD *)(a1 + 2176) = Pool2;
  }
  if ( a2 )
  {
    v6 = **((unsigned __int16 **)&KeNodeBlock + *(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 138LL));
    if ( *((_UNKNOWN **)&KeNodeBlock + v6) != (_UNKNOWN *)((char *)&KiNodeInit + 824 * v6) )
    {
      v4 = *((_QWORD *)&KeNodeBlock + *(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 138LL));
    }
    ExpNodeHotAddProcessor(v4);
    *(_QWORD *)(a1 + 35760) = *(_QWORD *)(ExSaPageArrays + 8LL * *(unsigned int *)(a1 + 36));
  }
  return 0LL;
}
