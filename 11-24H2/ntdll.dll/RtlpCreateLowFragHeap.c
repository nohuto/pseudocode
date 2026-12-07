/*
 * XREFs of RtlpCreateLowFragHeap
 * Callers:
 *     RtlpActivateLowFragmentationHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpGetHeapProtection
 *     RtlpInitializeLfhRandomDataArray
 *     RtlpInitializeLowFragHeap
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     RtlpQueryPhysicalMemoryPolicy
 *     RtlpSecMemFreeVirtualMemory
 *     ZwAllocateVirtualMemory
 */

PVOID __fastcall RtlpCreateLowFragHeap(__int64 a1)
{
  int v2; // ebx
  int v3; // ecx
  int v4; // esi
  ULONG_PTR v5; // rcx
  ULONG PageProtection; // eax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // r15
  ULONG HeapProtection; // eax
  __int64 v12; // rcx
  unsigned __int8 *v13; // rsi
  _BYTE *v14; // rcx
  int v15; // [rsp+70h] [rbp+40h] BYREF
  PVOID BaseAddress; // [rsp+78h] [rbp+48h] BYREF
  ULONG_PTR RegionSize; // [rsp+80h] [rbp+50h] BYREF
  ULONG_PTR v18; // [rsp+88h] [rbp+58h] BYREF

  v15 = 0;
  v2 = 0;
  if ( (int)RtlpQueryPhysicalMemoryPolicy(&v15) >= 0 && v15 <= 10 )
  {
    v2 = 3;
  }
  if ( (*(_DWORD *)(a1 + 112) & 0x75010F63) != 2 || (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
  {
    v5 = 0LL;
    v4 = v2 & 1;
  }
  else
  {
    v3 = RtlpAffinityState[0];
    v4 = v2 & 1;
    if ( (v2 & 1) != 0 )
    {
      v3 = 1;
    }
    v5 = 48 * ((unsigned int)(v3 - 1) + 69LL + 4LL * (unsigned int)(129 * v3));
  }
  BaseAddress = 0LL;
  RegionSize = v5;
  PageProtection = RtlpGetHeapProtection(a1, 1);
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, PageProtection) < 0 )
  {
    return 0LL;
  }
  v8 = RtlpAffinityState[0];
  if ( v4 )
  {
    v8 = 1;
  }
  v9 = (unsigned int)(v8 - 1);
  v10 = (unsigned int)v9;
  v18 = (48 * v9 + 7407) & 0xFFFFFFFFFFFFF000uLL;
  HeapProtection = RtlpGetHeapProtection(a1, 1);
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &v18, 0x1000u, HeapProtection) < 0 )
  {
    RegionSize = 0LL;
    RtlpSecMemFreeVirtualMemory(v12, &BaseAddress, &RegionSize, 0x8000u);
    return 0LL;
  }
  v13 = (_BYTE *)(&SharedUserData + 896);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v14 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v14 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v14 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v13 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
    }
    RtlpLogHeapExtendEvent(a1, (__int64)BaseAddress, v18, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v13);
    RtlpLogHeapCommit(a1, (__int64)BaseAddress, v18, 9);
  }
  RtlpInitializeLowFragHeap(a1, v2, BaseAddress);
  *(_QWORD *)(*((_QWORD *)BaseAddress + 3) + 568LL) += RegionSize;
  *(_QWORD *)(*((_QWORD *)BaseAddress + 3) + 576LL) += v18;
  *((_QWORD *)BaseAddress + 6) = (char *)BaseAddress + RegionSize;
  *((_QWORD *)BaseAddress + 5) = (char *)BaseAddress + v18;
  *((_QWORD *)BaseAddress + 4) = (char *)BaseAddress + 48 * v10 + 3312;
  if ( (RtlpLowFragHeapGlobalFlags & 3) == 0 )
  {
    RtlpLowFragHeapGlobalFlags |= 1u;
    RtlpInitializeLfhRandomDataArray();
  }
  *((_DWORD *)BaseAddress + 168) = v2;
  return BaseAddress;
}
