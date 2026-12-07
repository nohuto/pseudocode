/*
 * XREFs of ProcessorpSelectProcessorSetFromClusters
 * Callers:
 *     ProcessorpFindIdtEntriesApic
 * Callees:
 *     ProcessorpSelectClusterInGroup
 *     ProcessorpSelectGroup
 *     ProcessorpSelectProcessorsInCluster
 */

__int64 __fastcall ProcessorpSelectProcessorSetFromClusters(__int16 a1, char a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rdi
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int16 v12; // ax
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14[8]; // [rsp+38h] [rbp-40h] BYREF

  v14[0] = 0LL;
  v13 = 0LL;
  ProcessorpSelectGroup(a2, a3, a5, &v13);
  v8 = v13;
  if ( *(_DWORD *)(v13 + 36) != 1 && (unsigned __int16)(a1 - 1) > 2u && a1 != 6 )
  {
    return 3221225485LL;
  }
  ProcessorpSelectClusterInGroup(v13, a3, v14);
  v10 = ProcessorpSelectProcessorsInCluster(a1, a3, v8, v14[0], a5);
  v11 = *(_QWORD *)(a5 + 16);
  if ( !*(_BYTE *)a5 )
  {
    *(_QWORD *)(a5 + 8) = v11;
    *(_BYTE *)a5 = 1;
    *(_QWORD *)(a5 + 24) = v8;
LABEL_7:
    v12 = *(_WORD *)(v8 + 32);
    *(_OWORD *)a4 = 0LL;
    *(_WORD *)(a4 + 8) = v12;
    result = 0LL;
    *(_QWORD *)a4 = v10;
    return result;
  }
  if ( *(_QWORD *)(a5 + 8) != v11 )
  {
    goto LABEL_7;
  }
  return 3221226021LL;
}
