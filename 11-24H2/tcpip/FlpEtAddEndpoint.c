/*
 * XREFs of FlpEtAddEndpoint @ 0x14004EA24
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x14004E6C0 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     FlpAllocateMemory @ 0x14004EB3C (FlpAllocateMemory.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     FlpEtNotify @ 0x14011FF30 (FlpEtNotify.c)
 */

__int64 __fastcall FlpEtAddEndpoint(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *Memory; // rbx
  __int64 v7; // rax
  int v8; // eax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  unsigned int v12; // edi
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0LL;
  Memory = (_QWORD *)FlpAllocateMemory(40LL);
  if ( !Memory )
    return 8LL;
  v7 = *(_QWORD *)(a1 + 112);
  Memory[3] = 0LL;
  Memory[2] = v7;
  *((_DWORD *)Memory + 8) = 2;
  if ( !(unsigned __int8)RoReferenceEx(Memory + 4) )
  {
    v12 = 8;
    goto LABEL_9;
  }
  v8 = FwpsRequestEndpointDeleteNotification0(
         FlpDeviceObject,
         *(_QWORD *)(a1 + 112),
         FlpEtEndpointDeleteNotification,
         Memory,
         &v13);
  if ( v8 < 0 )
  {
    v12 = v8;
LABEL_9:
    ExFreePoolWithTag(Memory, 0);
    return v12;
  }
  Memory[3] = v13;
  v9 = (_QWORD *)(a2 + 24);
  v10 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(v10 + 8) != a2 + 24 )
    __fastfail(3u);
  Memory[1] = v9;
  *Memory = v10;
  *(_QWORD *)(v10 + 8) = Memory;
  *v9 = Memory;
  if ( _InterlockedIncrement(&Fl6tTunnelReadOnlyDynamic) == 1 )
    FlpEtNotify();
  *a3 = Memory;
  return 0LL;
}
