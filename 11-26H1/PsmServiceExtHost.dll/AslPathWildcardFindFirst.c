/*
 * XREFs of AslPathWildcardFindFirst
 * Callers:
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslDoesFileExistNtPath
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathCleanUstr
 *     AslPathWildcardFindNext
 *     AslpPathWildcardAllocMatchNode
 *     AslpPathWildcardFreeFindContext
 *     AslpPathWildcardFreeMatchNode
 *     AslpPathWildcardMakeLeaves
 *     memset_0
 *     RtlStringCbCopyNW
 *     RtlStringCchCopyW
 *     RtlUShortAdd
 *     ULongLongMult
 */

__int64 __fastcall AslPathWildcardFindFirst(_WORD *a1, ULONGLONG a2, const WCHAR *a3, __int64 *a4)
{
  _WORD *v6; // r14
  WCHAR *v8; // r15
  NTSTATUS v9; // eax
  int Next; // ebx
  int v11; // eax
  NTSTATUS v12; // eax
  unsigned __int64 v13; // rbx
  WCHAR *Heap; // rax
  int v15; // eax
  int Leaves; // eax
  WCHAR *Buffer; // rcx
  int v18; // eax
  __int64 v19; // rdi
  HRESULT v20; // eax
  ULONGLONG v21; // r11
  int v22; // esi
  int v23; // r10d
  void *v24; // r8
  void *v25; // rcx
  PVOID v26; // rax
  PVOID v27; // rbx
  void *v28; // r8
  int matched; // eax
  ULONGLONG v30; // r13
  ULONGLONG v31; // rcx
  __int64 v32; // rbx
  ULONGLONG v33; // rax
  ULONGLONG v34; // rdx
  ULONGLONG v35; // rcx
  ULONGLONG v36; // rbx
  void *v37; // r8
  void *v38; // rcx
  PVOID v39; // rax
  PVOID v40; // r14
  ULONGLONG v41; // rcx
  _OWORD *v42; // rdx
  __int128 v43; // xmm0
  __int64 v44; // [rsp+20h] [rbp-60h]
  __int64 v45; // [rsp+20h] [rbp-60h]
  _DWORD *v46; // [rsp+30h] [rbp-50h] BYREF
  ULONGLONG pullResult; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+40h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  __int128 v50; // [rsp+60h] [rbp-20h] BYREF
  __int128 v51; // [rsp+70h] [rbp-10h]
  ULONGLONG pusResult; // [rsp+C8h] [rbp+48h] BYREF

  pusResult = a2;
  v6 = a1;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( !a3 || !*a3 )
  {
    return 3221225713LL;
  }
  if ( !a4 )
  {
    return 3221225714LL;
  }
  *a4 = 0LL;
  *a1 = 0;
  v46 = 0LL;
  LOWORD(pusResult) = 0;
  NtFileName = 0LL;
  v8 = 0LL;
  DestinationString = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v9 = RtlDosPathNameToNtPathName_U_WithStatus(a3, &NtFileName, 0LL, 0LL);
  Next = v9;
  if ( v9 >= 0 )
  {
    v11 = AslPathCleanUstr(&NtFileName.Length);
    Next = v11;
    if ( v11 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2263LL, (__int64)"AslPathCleanUstr failed [%x]", v11);
      goto LABEL_50;
    }
    v12 = RtlUShortAdd(NtFileName.Length, 4u, (USHORT *)&pusResult);
    Next = v12;
    if ( v12 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2269LL, (__int64)"RtlUShortAdd failed [%x]", v12);
      goto LABEL_50;
    }
    v13 = (unsigned __int16)pusResult;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned __int16)pusResult);
    v8 = Heap;
    if ( !Heap )
    {
      goto LABEL_14;
    }
    v15 = RtlStringCbCopyNW(Heap, v13, (__int64)NtFileName.Buffer, NtFileName.Length);
    Next = v15;
    if ( v15 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2281LL, (__int64)"RtlStringCbCopyNW failed [%x]", v15);
      goto LABEL_50;
    }
    Leaves = AslpPathWildcardMakeLeaves(v8);
    if ( !Leaves )
    {
      Next = -1073741767;
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2299LL, (__int64)"Failed to split the wildcard path");
      goto LABEL_50;
    }
    if ( Leaves == 1 )
    {
      Buffer = NtFileName.Buffer;
      *a4 = -1LL;
      if ( (unsigned int)AslDoesFileExistNtPath(Buffer) )
      {
        v18 = RtlStringCchCopyW(v6, 260LL, (__int64)a3);
        Next = v18;
        if ( v18 >= 0 )
        {
          Next = 0;
        }
        else
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"AslPathWildcardFindFirst",
            2317LL,
            (__int64)"RtlStringCbCopyNW failed [%x]",
            v18);
        }
      }
      else
      {
        Next = -2147483642;
      }
      goto LABEL_50;
    }
    v46 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
    v19 = (__int64)v46;
    if ( !v46 )
    {
LABEL_14:
      Next = -1073741801;
      goto LABEL_50;
    }
    *v46 = wcsncmp(a3, L"\\??\\", 4uLL) != 0;
    *(_QWORD *)(v19 + 8) = v8;
    v8 = 0LL;
    *(_OWORD *)(v19 + 16) = 0LL;
    *(_OWORD *)(v19 + 32) = 0LL;
    *(_OWORD *)(v19 + 48) = 0LL;
    *(_QWORD *)(v19 + 16) = NtCurrentPeb()->ProcessHeap;
    *(_QWORD *)(v19 + 48) = 16LL;
    *(_QWORD *)(v19 + 24) = 32LL;
    pusResult = 0LL;
    v20 = ULongLongMult(0LL, 0x20uLL, &pullResult);
    v22 = -1073741801;
    v23 = -1073741675;
    if ( v20 < 0 || ULongLongMult(v21, *(_QWORD *)(v19 + 24), &pusResult) < 0 )
    {
      Next = v23;
    }
    else
    {
      v24 = *(void **)(v19 + 56);
      v25 = *(void **)(v19 + 16);
      if ( v24 )
      {
        v27 = RtlReAllocateHeap(v25, 0, v24, pusResult);
      }
      else
      {
        v26 = RtlAllocateHeap(v25, 0, pusResult);
        v27 = v26;
        if ( v26 )
        {
          memset_0(v26, 0, pusResult);
        }
      }
      if ( v27 )
      {
        *(_QWORD *)(v19 + 56) = v27;
        *(_QWORD *)(v19 + 40) = 16LL;
        goto LABEL_40;
      }
      Next = -1073741801;
    }
    v28 = *(void **)(v19 + 56);
    if ( v28 )
    {
      RtlFreeHeap(*(HANDLE *)(v19 + 16), 0, v28);
    }
    *(_OWORD *)(v19 + 16) = 0LL;
    *(_OWORD *)(v19 + 32) = 0LL;
    *(_OWORD *)(v19 + 48) = 0LL;
    if ( Next < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpPathWildcardInitStack",
        2154LL,
        (__int64)"RtlArrayInitialize failed [%x]",
        Next);
      LODWORD(v44) = Next;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslPathWildcardFindFirst",
        2355LL,
        (__int64)"AslpPathWildcardInitStack failed [%x]",
        v44);
      goto LABEL_50;
    }
LABEL_40:
    RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v19 + 8));
    matched = AslpPathWildcardAllocMatchNode(
                (unsigned __int16 *)&v50,
                &DestinationString.Length,
                *(_WORD **)(v19 + 8),
                1,
                0LL,
                0);
    Next = matched;
    if ( matched < 0 )
    {
      LODWORD(v45) = matched;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslPathWildcardFindFirst",
        2368LL,
        (__int64)"AslpPathWildcardAllocMatchNode failed to create root of path [%x]",
        v45);
      goto LABEL_50;
    }
    v30 = *(_QWORD *)(v19 + 32);
    if ( v30 >= *(_QWORD *)(v19 + 40) )
    {
      v31 = v30 + 1;
      if ( v30 + 1 <= *(_QWORD *)(v19 + 40) )
      {
        Next = -1073741811;
LABEL_48:
        v22 = Next;
LABEL_49:
        LODWORD(v45) = v22;
        AslLogCallPrintf(
          1LL,
          (__int64)"AslPathWildcardFindFirst",
          2374LL,
          (__int64)"AslpPathWildcardPushNode failed [%x]",
          v45);
        goto LABEL_50;
      }
      v32 = *(_QWORD *)(v19 + 48) - 1LL;
      v33 = v32 + v31;
      if ( v32 + v31 < v31
        || (v34 = *(_QWORD *)(v19 + 24),
            v35 = *(_QWORD *)(v19 + 40),
            v36 = v33 & ~v32,
            pusResult = 0LL,
            ULongLongMult(v35, v34, &pullResult) < 0)
        || ULongLongMult(v36, *(_QWORD *)(v19 + 24), &pusResult) < 0 )
      {
LABEL_47:
        Next = -1073741675;
        goto LABEL_48;
      }
      v37 = *(void **)(v19 + 56);
      v38 = *(void **)(v19 + 16);
      if ( v37 )
      {
        v40 = RtlReAllocateHeap(v38, 0, v37, pusResult);
      }
      else
      {
        v39 = RtlAllocateHeap(v38, 0, pusResult);
        v40 = v39;
        if ( v39 )
        {
          memset_0(v39, 0, pusResult);
        }
      }
      if ( !v40 )
      {
        Next = -1073741801;
        goto LABEL_49;
      }
      *(_QWORD *)(v19 + 56) = v40;
      v6 = a1;
      *(_QWORD *)(v19 + 40) = v36;
    }
    v41 = *(_QWORD *)(v19 + 24);
    pusResult = 0LL;
    if ( ULongLongMult(v41, v30, &pusResult) >= 0 )
    {
      v42 = (_OWORD *)(*(_QWORD *)(v19 + 56) + pusResult);
      if ( (unsigned __int64)v42 >= *(_QWORD *)(v19 + 56) )
      {
        v43 = v50;
        *a4 = v19;
        *v42 = v43;
        v42[1] = v51;
        ++*(_QWORD *)(v19 + 32);
        v50 = 0LL;
        v51 = 0LL;
        Next = AslPathWildcardFindNext(v6, 260LL, v19);
        goto LABEL_50;
      }
    }
    goto LABEL_47;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"AslPathWildcardFindFirst",
    2252LL,
    (__int64)"Failed to convert dos path to nt path [%x]",
    v9);
LABEL_50:
  RtlFreeUnicodeString(&NtFileName);
  if ( v8 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v8);
  }
  if ( Next < 0 )
  {
    AslpPathWildcardFreeFindContext((__int64 *)&v46);
    AslpPathWildcardFreeMatchNode(&v50);
    *a4 = 0LL;
  }
  return (unsigned int)Next;
}
