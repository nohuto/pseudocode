/*
 * XREFs of ProcessorpSelectProcessorSetFromClusters
 * Callers:
 *     ProcessorpFindIdtEntriesApic
 * Callees:
 *     ProcessorpSelectClusterInGroup
 *     ProcessorpSelectGroup
 *     ProcessorpSelectProcessorsInCluster
 */

__int64 __fastcall ProcessorpSelectProcessorSetFromClusters(__int64 a1, char a2, char a3, __int64 a4, __int64 a5)
{
  __int16 v7; // r11
  __int64 v8; // rdi
  __int64 result; // rax
  __int16 v10; // r11
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int16 v13; // ax
  __int64 v14; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+38h] [rbp-10h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  ProcessorpSelectGroup(a2, a3, a5, &v14);
  v8 = v14;
  if ( *(_DWORD *)(v14 + 36) != 1 && (unsigned __int16)(v7 - 1) > 2u && v7 != 6 )
  {
    return 3221225485LL;
  }
  ProcessorpSelectClusterInGroup(v14, a3, &v15);
  v11 = ProcessorpSelectProcessorsInCluster(v10, a3, v8, v15, a5);
  v12 = *(_QWORD *)(a5 + 16);
  if ( !*(_BYTE *)a5 )
  {
    *(_QWORD *)(a5 + 8) = v12;
    *(_BYTE *)a5 = 1;
    *(_QWORD *)(a5 + 24) = v8;
LABEL_7:
    v13 = *(_WORD *)(v8 + 32);
    *(_OWORD *)a4 = 0LL;
    *(_WORD *)(a4 + 8) = v13;
    result = 0LL;
    *(_QWORD *)a4 = v11;
    return result;
  }
  if ( *(_QWORD *)(a5 + 8) != v12 )
  {
    goto LABEL_7;
  }
  return 3221226021LL;
}
