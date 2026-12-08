/*
 * XREFs of RtlQueryProcessHeapInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpEnumProcessHeaps
 *     RtlpGetHeapTag
 *     RtlpReleaseHeapListLock
 *     RtlQueryHeapInformation
 *     RtlStringCbPrintfW
 *     ZwAllocateVirtualMemory
 */

__int64 __fastcall RtlQueryProcessHeapInformation(PRTL_DEBUG_INFORMATION a1)
{
  SIZE_T v2; // rdi
  SIZE_T CommitSize; // rcx
  unsigned int *v4; // r12
  int v5; // r15d
  _DWORD *v6; // rsi
  SIZE_T v7; // rdi
  SIZE_T v8; // rcx
  SIZE_T v9; // rax
  char *v10; // r14
  unsigned int i; // edx
  unsigned int *v12; // rdi
  PVOID SpecificHeap; // rax
  ULONG_PTR v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // esi
  SIZE_T v17; // r14
  SIZE_T v18; // rcx
  SIZE_T OffsetFree; // rax
  _QWORD *v20; // r13
  ULONG_PTR v21; // r14
  __int64 v22; // rsi
  unsigned int j; // edi
  wchar_t *v24; // r10
  __int64 v25; // rdx
  const wchar_t *v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r9
  unsigned int k; // ecx
  ULONG Flags; // edi
  int v31; // eax
  unsigned int v33; // [rsp+38h] [rbp-110h]
  PVOID BaseAddress; // [rsp+48h] [rbp-100h] BYREF
  PVOID v35; // [rsp+50h] [rbp-F8h] BYREF
  wchar_t *v36; // [rsp+58h] [rbp-F0h]
  __int64 v37; // [rsp+60h] [rbp-E8h]
  const wchar_t *v38; // [rsp+68h] [rbp-E0h]
  __int64 v39; // [rsp+70h] [rbp-D8h]
  __int64 v40; // [rsp+78h] [rbp-D0h]
  __int64 v41; // [rsp+80h] [rbp-C8h]
  _QWORD v42[5]; // [rsp+88h] [rbp-C0h] BYREF
  _QWORD HeapInformation[2]; // [rsp+B0h] [rbp-98h] BYREF
  int v44; // [rsp+C0h] [rbp-88h]
  __int64 (__fastcall *v45)(__int64, _QWORD **); // [rsp+C8h] [rbp-80h]
  _QWORD *v46; // [rsp+D0h] [rbp-78h]
  ULONG_PTR v47; // [rsp+150h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+158h] [rbp+10h] BYREF
  ULONG_PTR v49; // [rsp+160h] [rbp+18h] BYREF
  PVOID v50; // [rsp+168h] [rbp+20h] BYREF

  a1->ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v50 = 0LL;
  v47 = 0LL;
  v2 = a1->OffsetFree + 8;
  CommitSize = a1->CommitSize;
  if ( v2 > CommitSize )
  {
    if ( v2 > a1->ViewSize )
    {
      return 3221225495LL;
    }
    v50 = (char *)a1 + CommitSize;
    v47 = v2 - CommitSize;
    if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v50, 0LL, &v47, 0x1000u, 4u) < 0 )
    {
      return 3221225495LL;
    }
    a1->CommitSize += v47;
  }
  v4 = (unsigned int *)((char *)a1 + a1->OffsetFree);
  a1->OffsetFree = v2;
  if ( v4 )
  {
    *v4 = 0;
    a1->Heaps = v4;
    RtlEnterCriticalSection(&RtlpProcessHeapsLock);
    v5 = RtlpEnumProcessHeaps(
           (__int64 (__fastcall *)(__int64, __int64))RtlpQueryProcessEnumHeapsRoutine,
           (__int64)a1,
           2);
    if ( v5 < 0 )
    {
      a1->Heaps = 0LL;
    }
    else if ( (a1->Flags & 8) != 0 )
    {
      v6 = (_DWORD *)RtlpGlobalTagHeap;
      if ( !RtlpGlobalTagHeap || !*(_QWORD *)(RtlpGlobalTagHeap + 232) )
      {
LABEL_10:
        for ( i = 0; ; ++i )
        {
          v33 = i;
          if ( i >= *v4 )
          {
            break;
          }
          v12 = &v4[24 * i];
          SpecificHeap = a1->SpecificHeap;
          if ( !SpecificHeap || SpecificHeap == *((PVOID *)v12 + 1) )
          {
            v14 = *((_QWORD *)v12 + 1);
            RegionSize = v14;
            v15 = *(unsigned __int16 *)(v14 + 224);
            v12[10] = v15;
            v16 = 72 * v15;
            if ( *(_QWORD *)(v14 + 328) )
            {
              v12[10] = v15 + 129;
              v16 += 9288;
            }
            v35 = 0LL;
            v49 = 0LL;
            v17 = a1->OffsetFree + ((v16 + 7) & 0xFFFFFFF8);
            v18 = a1->CommitSize;
            if ( v17 > v18 )
            {
              if ( v17 > a1->ViewSize )
              {
                goto LABEL_51;
              }
              v35 = (char *)a1 + v18;
              v49 = v17 - v18;
              if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v35, 0LL, &v49, 0x1000u, 4u) < 0 )
              {
                goto LABEL_51;
              }
              a1->CommitSize += v49;
            }
            OffsetFree = a1->OffsetFree;
            v20 = (HANDLE *)((char *)&a1->SectionHandleClient + OffsetFree);
            a1->OffsetFree = v17;
            if ( !(PRTL_DEBUG_INFORMATION)((char *)a1 + OffsetFree) )
            {
              v5 = -1073741801;
              goto LABEL_54;
            }
            memset_thunk_772440563353939046((char *)a1 + OffsetFree, 0, v16);
            *((_QWORD *)v12 + 10) = v20;
            v21 = RegionSize;
            v22 = *(_QWORD *)(RegionSize + 328);
            v41 = v22;
            if ( v22 )
            {
              v12[12] = 129;
              v12[13] = 16;
              for ( j = 0; j <= 0x80; ++j )
              {
                *(_DWORD *)v20 = *(_DWORD *)v22;
                *((_DWORD *)v20 + 1) = *(_DWORD *)(v22 + 4);
                v20[1] = 16LL * *(_QWORD *)(v22 + 8);
                *((_WORD *)v20 + 8) = j | 0x8000;
                v24 = (wchar_t *)v20 + 10;
                if ( j )
                {
                  if ( j >= 0x80 )
                  {
                    v25 = 2147483646LL;
                    v40 = 2147483646LL;
                    v26 = L"VirtualAlloc";
                    v38 = L"VirtualAlloc";
                    v27 = 24LL;
                    v39 = 24LL;
                    v36 = (wchar_t *)v20 + 10;
                    v28 = 0LL;
                    v37 = 0LL;
                    while ( v27 )
                    {
                      if ( !v25 || !*v26 )
                      {
                        goto LABEL_31;
                      }
                      *v24++ = *v26;
                      v36 = v24;
                      v38 = ++v26;
                      v39 = --v27;
                      v40 = --v25;
                      v37 = ++v28;
                    }
                    v36 = --v24;
                    v37 = v28 - 1;
LABEL_31:
                    *v24 = 0;
                  }
                  else
                  {
                    RtlStringCbPrintfW((wchar_t *)v20 + 10, 0x30uLL, L"Objects=%4u", 16 * j);
                  }
                }
                else
                {
                  RtlStringCbPrintfW((wchar_t *)v20 + 10, 0x30uLL, L"Objects>%4u", 2048LL);
                }
                v20 += 9;
                v22 += 16LL;
                v41 = v22;
              }
            }
            memmove(v20, *(const void **)(v21 + 232), 72LL * *(unsigned __int16 *)(v21 + 224));
            for ( k = 0; k < *(unsigned __int16 *)(v21 + 224); ++k )
            {
              v20[1] *= 16LL;
              v20 += 9;
            }
            i = v33;
          }
        }
        goto LABEL_39;
      }
      BaseAddress = 0LL;
      RegionSize = 0LL;
      v7 = a1->OffsetFree + 96;
      v8 = a1->CommitSize;
      if ( v7 > v8 )
      {
        if ( v7 > a1->ViewSize )
        {
          goto LABEL_51;
        }
        BaseAddress = (char *)a1 + v8;
        RegionSize = v7 - v8;
        if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
        {
          goto LABEL_51;
        }
        a1->CommitSize += RegionSize;
      }
      v9 = a1->OffsetFree;
      v10 = (char *)a1 + v9;
      a1->OffsetFree = v7;
      if ( (PRTL_DEBUG_INFORMATION)((char *)a1 + v9) )
      {
        memset_thunk_772440563353939046((char *)a1 + v9, 0, 0x60uLL);
        *(_QWORD *)v10 = v6;
        *((_DWORD *)v10 + 2) = v6[28];
        *((_WORD *)v10 + 6) = 16;
        *((_QWORD *)v10 + 11) = RtlpGetHeapTag(v6);
        ++*v4;
        goto LABEL_10;
      }
LABEL_51:
      v5 = -1073741801;
LABEL_54:
      RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
      return (unsigned int)v5;
    }
LABEL_39:
    if ( v5 >= 0 )
    {
      Flags = a1->Flags;
      if ( (Flags & 0x210) != 0 )
      {
        memset_thunk_772440563353939046(HeapInformation, 0, 0x58uLL);
        HeapInformation[0] = -1LL;
        HeapInformation[1] = a1->SpecificHeap;
        v45 = RtlpWalkCallbackRoutine;
        v46 = v42;
        v31 = 3;
        if ( (Flags & 0x10) != 0 )
        {
          v31 = 5;
        }
        v44 = v31;
        v42[0] = a1;
        v42[1] = v4;
        v42[2] = 0LL;
        v42[3] = v4 + 2;
        v5 = RtlQueryHeapInformation(0LL, (HEAP_INFORMATION_CLASS)2, HeapInformation, 0x58uLL, 0LL);
      }
    }
    goto LABEL_54;
  }
  return 3221225495LL;
}
