/*
 * XREFs of RtlpQueryExtendedHeapInformation
 * Callers:
 *     RtlpQueryMemoryUsageInformation
 *     RtlQueryHeapInformation
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtCreateSection
 *     NtUnmapViewOfSection
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlLockHeap
 *     RtlpGetNextProcessHeapDescriptor
 *     RtlpHeapIsProtected
 *     RtlpHeapPerformCrossProcessQuery
 *     RtlpQueryExtendedInformationAllHeaps
 *     RtlpQueryExtendedInformationHeap
 *     RtlUnlockHeap
 *     ZwMapViewOfSection
 */

__int64 __fastcall RtlpQueryExtendedHeapInformation(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  int ExtendedInformationHeap; // edi
  __int64 **i; // rcx
  __int64 *NextProcessHeapDescriptor; // rax
  __int64 v10; // r8
  void *v11; // rcx
  int IsProtected; // esi
  int v13; // ecx
  unsigned int v14; // esi
  unsigned __int64 v15; // rdx
  NTSTATUS v17; // edi
  void *v18; // rcx
  int v19; // eax
  __int64 (__fastcall *v20)(); // r13
  unsigned __int64 v21; // r14
  unsigned int j; // eax
  unsigned __int64 v23; // r14
  char *v24; // rbx
  unsigned __int64 v25; // rcx
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+58h] [rbp-A8h] BYREF
  ULONG_PTR CommitSize; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v30[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 (__fastcall *v31)(); // [rsp+78h] [rbp-88h]
  _QWORD *v32; // [rsp+80h] [rbp-80h]
  _QWORD *v33; // [rsp+88h] [rbp-78h]
  _QWORD v34[9]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v36; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v37; // [rsp+E8h] [rbp-18h]
  HANDLE Buffer[3]; // [rsp+F0h] [rbp-10h] BYREF
  int v39; // [rsp+108h] [rbp+8h]
  __int64 v40; // [rsp+110h] [rbp+10h]
  unsigned int v41; // [rsp+118h] [rbp+18h]
  unsigned int v42; // [rsp+190h] [rbp+90h]
  HANDLE SectionHandle; // [rsp+1A8h] [rbp+A8h] BYREF

  memset_thunk_772440563353939046(v34, 0, 0x60uLL);
  SectionOffset.QuadPart = 0LL;
  CommitSize = 0LL;
  v30[1] = 0;
  memset_thunk_772440563353939046(Buffer, 0, 0x60uLL);
  if ( *(_QWORD *)a1 == -1LL )
  {
    v30[0] = *(_DWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 24) )
    {
      v31 = *(__int64 (__fastcall **)())(a1 + 24);
      v6 = *(_QWORD **)(a1 + 32);
    }
    else
    {
      v34[0] = a1;
      v36 = a1 + 40;
      v37 = a1 + a2;
      v6 = v34;
      v35 = a1;
      v31 = RtlpExtendedHeapInformationGenerator;
    }
    v32 = v6;
    RtlEnterCriticalSection(&RtlpProcessHeapsLock);
    if ( *(_QWORD *)(a1 + 8) )
    {
      for ( i = 0LL; ; i = (__int64 **)NextProcessHeapDescriptor )
      {
        NextProcessHeapDescriptor = RtlpGetNextProcessHeapDescriptor(i);
        if ( !NextProcessHeapDescriptor )
        {
          ExtendedInformationHeap = -1073741811;
          goto LABEL_16;
        }
        if ( NextProcessHeapDescriptor[2] == v10 )
        {
          break;
        }
      }
      IsProtected = RtlpHeapIsProtected(v10);
      if ( !IsProtected )
      {
        RtlLockHeap(v11);
      }
      ExtendedInformationHeap = RtlpQueryExtendedInformationHeap(*(_QWORD *)(a1 + 8), (__int64)v30);
      if ( !IsProtected )
      {
        RtlUnlockHeap(*(HANDLE *)(a1 + 8));
      }
    }
    else
    {
      ExtendedInformationHeap = RtlpQueryExtendedInformationAllHeaps((__int64)v30);
    }
LABEL_16:
    RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
    v13 = 0;
    if ( ExtendedInformationHeap != -2147483622 )
    {
      v13 = ExtendedInformationHeap;
    }
    v14 = v13;
    if ( v31 == RtlpExtendedHeapInformationGenerator )
    {
      if ( v13 >= 0 )
      {
        v15 = v36;
        if ( a3 )
        {
          *a3 = v36 - v35;
        }
        if ( v15 > v37 )
        {
          return (unsigned int)-1073741789;
        }
      }
    }
    else if ( a3 )
    {
      *a3 = 88LL;
    }
    return v14;
  }
  else
  {
    SectionHandle = 0LL;
    BaseAddress = 0LL;
    for ( MaximumSize.QuadPart = 0x10000LL; ; MaximumSize.QuadPart = (v40 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL )
    {
      v17 = NtCreateSection(&SectionHandle, 0xF001Fu, 0LL, &MaximumSize, 4u, 0x8000000u, 0LL);
      if ( v17 < 0 )
      {
        break;
      }
      memset_thunk_772440563353939046(Buffer, 0, 0x60uLL);
      v18 = *(void **)a1;
      Buffer[2] = *(HANDLE *)(a1 + 8);
      v39 = *(_DWORD *)(a1 + 16);
      Buffer[1] = (HANDLE)MaximumSize.QuadPart;
      Buffer[0] = SectionHandle;
      v19 = RtlpHeapPerformCrossProcessQuery(v18, Buffer);
      v17 = v19;
      if ( v19 != -1073741789 )
      {
        if ( v19 >= 0 )
        {
          CommitSize = 0x10000LL;
          v17 = ZwMapViewOfSection(
                  SectionHandle,
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  &BaseAddress,
                  0LL,
                  0x10000uLL,
                  &SectionOffset,
                  &CommitSize,
                  ViewUnmap,
                  0,
                  4u);
          if ( v17 >= 0 )
          {
            v20 = *(__int64 (__fastcall **)())(a1 + 24);
            v21 = 0LL;
            if ( v20 )
            {
              v33 = *(_QWORD **)(a1 + 32);
            }
            else
            {
              v34[0] = a1;
              v36 = a1 + 40;
              v20 = RtlpExtendedHeapInformationGenerator;
              v35 = a1;
              v37 = a1 + a2;
              v33 = v34;
            }
            for ( j = 0; ; j = v42 + 1 )
            {
              v42 = j;
              if ( j >= v41 )
              {
                break;
              }
              v23 = (v21 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
              if ( v23 >= MaximumSize.QuadPart
                || v23 >= 2 * CommitSize
                || (__int64)(CommitSize + SectionOffset.QuadPart) > MaximumSize.QuadPart )
              {
                v17 = STATUS_DATA_ERROR;
                break;
              }
              v24 = (char *)BaseAddress + v23;
              if ( v23 + 16 >= CommitSize || !*(_DWORD *)v24 )
              {
                NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
                BaseAddress = 0LL;
                SectionOffset.QuadPart += CommitSize;
                v17 = ZwMapViewOfSection(
                        SectionHandle,
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        &BaseAddress,
                        0LL,
                        CommitSize,
                        &SectionOffset,
                        &CommitSize,
                        ViewUnmap,
                        0,
                        4u);
                if ( v17 < 0 )
                {
                  break;
                }
                v24 = (char *)BaseAddress;
                v23 = 0LL;
              }
              v17 = ((__int64 (__fastcall *)(char *, _QWORD *))v20)(v24, v33);
              if ( v17 < 0 )
              {
                break;
              }
              v21 = *((_QWORD *)v24 + 1) + v23;
            }
            if ( v20 == RtlpExtendedHeapInformationGenerator )
            {
              if ( v17 >= 0 )
              {
                v25 = v36;
                if ( a3 )
                {
                  *a3 = v36 - v35;
                }
                if ( v25 > v37 )
                {
                  v17 = STATUS_BUFFER_TOO_SMALL;
                }
              }
            }
            else if ( a3 )
            {
              *a3 = 88LL;
            }
          }
        }
        break;
      }
      NtClose(SectionHandle);
      SectionHandle = 0LL;
    }
    if ( BaseAddress )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    }
    if ( SectionHandle )
    {
      NtClose(SectionHandle);
    }
    return (unsigned int)v17;
  }
}
