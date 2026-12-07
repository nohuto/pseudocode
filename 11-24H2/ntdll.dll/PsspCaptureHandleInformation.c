/*
 * XREFs of PsspCaptureHandleInformation
 * Callers:
 *     PssNtCaptureSnapshot
 * Callees:
 *     NtClose
 *     NtCreateSection
 *     NtQueryInformationProcess
 *     NtUnmapViewOfSection
 *     PsspWalkHandleTable
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 *     ZwMapViewOfSection
 */

NTSTATUS __fastcall PsspCaptureHandleInformation(__int64 a1, void *a2, int a3)
{
  NTSTATUS result; // eax
  ULONG v7; // esi
  int v8; // ebx
  PVOID Heap; // rax
  NTSTATUS v10; // esi
  ULONG v11; // r12d
  ULONG_PTR RegionSize; // [rsp+58h] [rbp-19h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp-11h] BYREF
  ULONG ReturnLength; // [rsp+68h] [rbp-9h] BYREF
  HANDLE SectionHandle; // [rsp+70h] [rbp-1h] BYREF
  PVOID v16; // [rsp+78h] [rbp+7h] BYREF
  __int64 ProcessInformation; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+88h] [rbp+17h] BYREF
  int v19; // [rsp+90h] [rbp+1Fh]
  __int64 v20; // [rsp+94h] [rbp+23h]
  int v21; // [rsp+9Ch] [rbp+2Bh]
  LARGE_INTEGER MaximumSize; // [rsp+A0h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+F0h] [rbp+7Fh] BYREF

  ProcessInformation = 0LL;
  ReturnLength = 0;
  SectionHandle = 0LL;
  RegionSize = 0LL;
  v21 = 0;
  result = NtQueryInformationProcess(a2, ProcessHandleCount, &ProcessInformation, 8u, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  v7 = 4 * ProcessInformation;
  v8 = a3 & 0x20000000;
  if ( (a3 & 0x20000000) != 0 )
  {
    BaseAddress = 0LL;
    RegionSize = (unsigned int)(4 * ProcessInformation);
    result = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
    if ( result < 0 )
    {
      return result;
    }
    Heap = BaseAddress;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(4 * ProcessInformation));
    BaseAddress = Heap;
    if ( !Heap )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v10 = NtQueryInformationProcess(a2, ProcessHandleTable, Heap, v7, &ReturnLength);
  if ( v10 < 0 )
  {
    if ( !v8 )
    {
LABEL_18:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
      return v10;
    }
LABEL_15:
    RegionSize = 0LL;
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    return v10;
  }
  v11 = ReturnLength >> 2;
  LODWORD(v23) = 0;
  PsspWalkHandleTable(
    a2,
    (unsigned int *)BaseAddress,
    ReturnLength >> 2,
    a3,
    (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned int))PsspHandleStreamSizeCalculator,
    (__int64)&v23);
  MaximumSize.QuadPart = (unsigned int)v23;
  v10 = NtCreateSection(&SectionHandle, 0xF0007u, &stru_180184A90, &MaximumSize, 4u, 0x8000000u, 0LL);
  if ( v10 < 0 )
  {
LABEL_17:
    if ( !v8 )
    {
      goto LABEL_18;
    }
    goto LABEL_15;
  }
  v16 = 0LL;
  RegionSize = 0LL;
  v10 = ZwMapViewOfSection(
          SectionHandle,
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &v16,
          0LL,
          0LL,
          0LL,
          &RegionSize,
          ViewShare,
          0,
          4u);
  if ( v10 < 0 )
  {
    NtClose(SectionHandle);
    goto LABEL_17;
  }
  v18 = (__int64)v16;
  LODWORD(v23) = RegionSize;
  v19 = RegionSize;
  v20 = 0LL;
  PsspWalkHandleTable(
    a2,
    (unsigned int *)BaseAddress,
    v11,
    a3,
    (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned int))PsspHandleDumper,
    (__int64)&v18);
  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v16);
  if ( v8 )
  {
    RegionSize = 0LL;
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
  }
  else
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  *(_DWORD *)(a1 + 960) = HIDWORD(v20);
  *(_QWORD *)(a1 + 968) = (unsigned int)v20;
  *(_QWORD *)(a1 + 976) = SectionHandle;
  *(_QWORD *)(a1 + 984) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  return 0;
}
