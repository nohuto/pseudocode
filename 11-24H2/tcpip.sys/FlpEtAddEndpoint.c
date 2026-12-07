/*
 * XREFs of FlpEtAddEndpoint
 * Callers:
 *     FlpEdgeTraversalCalloutClassify
 * Callees:
 *     FlpAllocateMemory
 *     FlpEtNotify
 *     RoReferenceEx
 */

__int64 __fastcall FlpEtAddEndpoint(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *Memory; // rbx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  unsigned int v13; // edi
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v14 = 0LL;
  Memory = FlpAllocateMemory(0x28uLL);
  if ( !Memory )
  {
    return 8LL;
  }
  v7 = *(_QWORD *)(a1 + 112);
  Memory[3] = 0LL;
  Memory[2] = v7;
  *((_DWORD *)Memory + 8) = 2;
  if ( !RoReferenceEx((volatile signed __int32 *)Memory + 8) )
  {
    v13 = 8;
    goto LABEL_9;
  }
  v8 = FwpsRequestEndpointDeleteNotification0(
         (__int64)FlpDeviceObject,
         *(_QWORD *)(a1 + 112),
         (__int64)FlpEtEndpointDeleteNotification,
         (__int64)Memory,
         (__int64)&v14);
  if ( v8 < 0 )
  {
    v13 = v8;
LABEL_9:
    ExFreePoolWithTag(Memory, 0);
    return v13;
  }
  Memory[3] = v14;
  v10 = (_QWORD *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(v11 + 8) != a2 + 24 )
  {
    __fastfail(3u);
  }
  Memory[1] = v10;
  *Memory = v11;
  *(_QWORD *)(v11 + 8) = Memory;
  *v10 = Memory;
  if ( _InterlockedIncrement(&Fl6tTunnelReadOnlyDynamic) == 1 )
  {
    FlpEtNotify(v11, v9);
  }
  *a3 = Memory;
  return 0LL;
}
