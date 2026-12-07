/*
 * XREFs of EtwpProcessorRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGetProcessorNumberFromIndex
 *     KeQueryActiveGroupCount
 *     KeQueryActiveProcessorCountEx
 *     KeQueryGroupAffinity
 *     KeQueryHighestNodeNumber
 *     KeQueryNodeActiveAffinity
 *     memset_0
 */

__int64 __fastcall EtwpProcessorRundown(int *a1)
{
  _PROCESSOR_NUMBER *Pool2; // rdi
  ULONG ActiveProcessorCount; // eax
  __int64 v4; // rbx
  int v5; // r8d
  __int64 v6; // rdx
  USHORT ActiveGroupCount; // ax
  unsigned int v8; // edi
  unsigned int v9; // ebx
  KAFFINITY *v10; // rsi
  KAFFINITY GroupAffinity; // rax
  int v12; // r8d
  __int64 v13; // rdx
  USHORT HighestNodeNumber; // ax
  unsigned int v15; // ebx
  bool v16; // zf
  int v17; // eax
  int v18; // r8d
  __int64 v19; // rdx
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD P[64]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int *v25; // [rsp+440h] [rbp+340h] BYREF
  int v26; // [rsp+448h] [rbp+348h]
  int v27; // [rsp+44Ch] [rbp+34Ch]
  _PROCESSOR_NUMBER *v28; // [rsp+450h] [rbp+350h]
  int v29; // [rsp+458h] [rbp+358h]
  int v30; // [rsp+45Ch] [rbp+35Ch]

  memset_0(P, 0, sizeof(P));
  Pool2 = (_PROCESSOR_NUMBER *)P;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v21 = ActiveProcessorCount;
  if ( ActiveProcessorCount > 0x20 )
  {
    Pool2 = (_PROCESSOR_NUMBER *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * ActiveProcessorCount, 'twtE');
    if ( !Pool2 )
    {
      goto LABEL_8;
    }
    ActiveProcessorCount = v21;
  }
  v4 = 0LL;
  if ( ActiveProcessorCount )
  {
    do
    {
      KeGetProcessorNumberFromIndex(v4, &Pool2[v4]);
      ActiveProcessorCount = v21;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v21 );
  }
  v5 = *a1;
  v6 = *((_QWORD *)a1 + 170);
  v27 = 0;
  v30 = 0;
  v25 = &v21;
  v26 = 4;
  v28 = Pool2;
  v29 = 4 * ActiveProcessorCount;
  EtwpLogKernelEvent((unsigned int)&v25, v6, v5, 2, 2843, 5249026);
  if ( Pool2 != (_PROCESSOR_NUMBER *)P )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_8:
  ActiveGroupCount = KeQueryActiveGroupCount();
  v8 = ActiveGroupCount;
  v9 = 0;
  v23 = ActiveGroupCount;
  if ( ActiveGroupCount )
  {
    v10 = (KAFFINITY *)P;
    do
    {
      GroupAffinity = KeQueryGroupAffinity(v9++);
      *v10++ = GroupAffinity;
    }
    while ( v9 < v8 );
  }
  v12 = *a1;
  v13 = *((_QWORD *)a1 + 170);
  v27 = 0;
  v30 = 0;
  v25 = (unsigned int *)&v23;
  v28 = (_PROCESSOR_NUMBER *)P;
  v29 = 8 * v8;
  v26 = 4;
  EtwpLogKernelEvent((unsigned int)&v25, v13, v12, 2, 2842, 5249026);
  HighestNodeNumber = KeQueryHighestNodeNumber();
  v15 = 0;
  v16 = HighestNodeNumber == -1;
  v17 = HighestNodeNumber + 1;
  v22 = v17;
  if ( !v16 )
  {
    do
    {
      KeQueryNodeActiveAffinity(v15, (PGROUP_AFFINITY)&P[v15], 0LL);
      v17 = v22;
      ++v15;
    }
    while ( v15 < v22 );
  }
  v27 = 0;
  v30 = 0;
  v18 = *a1;
  v19 = *((_QWORD *)a1 + 170);
  v25 = &v22;
  v28 = (_PROCESSOR_NUMBER *)P;
  v26 = 4;
  v29 = 16 * v17;
  return EtwpLogKernelEvent((unsigned int)&v25, v19, v18, 2, 2840, 5249026);
}
