/*
 * XREFs of ?IoPerfInitializeSummaryData@@YAEPEAU_IO_PERF_SUMMARY_DATA@@W4_POOL_TYPE@@@Z @ 0x14012FE94
 * Callers:
 *     IoPerfPrepareToSendData @ 0x14019EFA0 (IoPerfPrepareToSendData.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall IoPerfInitializeSummaryData(struct _IO_PERF_SUMMARY_DATA *a1, enum _POOL_TYPE a2)
{
  ULONG v2; // ebp
  POOL_TYPE v4; // ebx
  __int64 v5; // rsi
  PVOID PoolWithTag; // rax
  PVOID v7; // rax
  unsigned int i; // r10d
  unsigned int v9; // r8d
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 *v12; // r9
  bool v13; // cf
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx

  v2 = Tag;
  v4 = a2 | 0x400;
  v5 = 8LL * (unsigned __int16)word_140098CA4;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a2 | 0x400), 448LL * (unsigned __int16)dword_140098A98, Tag);
  *((_QWORD *)a1 + 1) = PoolWithTag;
  if ( !PoolWithTag )
    return 0;
  v7 = ExAllocatePoolWithTag(
         v4,
         (unsigned __int16)word_140098CA4
       * (unsigned __int16)dword_140098A98
       * (unsigned __int64)(unsigned __int16)word_140098CA6,
         v2);
  *(_QWORD *)a1 = v7;
  if ( !v7 )
    return 0;
  for ( i = 0; i < (unsigned __int16)dword_140098A98; v12[3] = v15 )
  {
    v9 = (unsigned __int16)word_140098CA6;
    v10 = *(_QWORD *)a1 + i * (unsigned __int16)word_140098CA6 * (unsigned __int64)(unsigned __int16)word_140098CA4;
    v11 = v10 + v5;
    v12 = (unsigned __int64 *)(*((_QWORD *)a1 + 1) + 448LL * i);
    v13 = (unsigned __int16)word_140098CA6 < 0x18u;
    *v12 = v10;
    v14 = v10 + v5 + v5;
    if ( v13 )
      v14 = 0LL;
    v12[2] = v11;
    v12[1] = v14;
    v15 = v5 + v14;
    if ( v9 < 0x20 )
      v15 = 0LL;
    ++i;
  }
  return 1;
}
