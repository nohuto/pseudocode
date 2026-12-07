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

__int64 __fastcall AslPathWildcardFindFirst(_WORD *a1, ULONGLONG a2, const WCHAR *a3, _QWORD *a4)
{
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
  PVOID v19; // rdi
  int v20; // eax
  int v21; // esi
  ULONGLONG v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r14
  unsigned __int64 v25; // rax
  ULONGLONG v26; // r14
  int v27; // r11d
  void *v28; // r8
  void *v29; // rcx
  PVOID v30; // rax
  PVOID v31; // rbx
  _QWORD *v32; // rdi
  int matched; // eax
  void *v34; // r8
  ULONGLONG v35; // r14
  ULONGLONG v36; // rcx
  __int64 v37; // rbx
  ULONGLONG v38; // rax
  ULONGLONG v39; // rdx
  ULONGLONG v40; // rcx
  ULONGLONG v41; // rbx
  ULONGLONG v42; // r10
  void *v43; // r8
  void *v44; // rcx
  PVOID v45; // rax
  PVOID v46; // rsi
  ULONGLONG v47; // rcx
  _OWORD *v48; // rdx
  __int64 v49; // [rsp+20h] [rbp-60h]
  __int64 v50; // [rsp+20h] [rbp-60h]
  _DWORD *v51; // [rsp+30h] [rbp-50h] BYREF
  ULONGLONG pullResult; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+40h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  __int128 v55; // [rsp+60h] [rbp-20h] BYREF
  __int128 v56; // [rsp+70h] [rbp-10h]
  ULONGLONG pusResult; // [rsp+B8h] [rbp+38h] BYREF

  pusResult = a2;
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
  v51 = 0LL;
  LOWORD(pusResult) = 0;
  NtFileName = 0LL;
  v8 = 0LL;
  DestinationString = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v9 = RtlDosPathNameToNtPathName_U_WithStatus(a3, &NtFileName, 0LL, 0LL);
  Next = v9;
  if ( v9 >= 0 )
  {
    v11 = AslPathCleanUstr(&NtFileName.Length);
    Next = v11;
    if ( v11 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2263LL, (__int64)"AslPathCleanUstr failed [%x]", v11);
      goto LABEL_65;
    }
    v12 = RtlUShortAdd(NtFileName.Length, 4u, (USHORT *)&pusResult);
    Next = v12;
    if ( v12 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2269LL, (__int64)"RtlUShortAdd failed [%x]", v12);
      goto LABEL_65;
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
      goto LABEL_65;
    }
    Leaves = AslpPathWildcardMakeLeaves(v8);
    if ( !Leaves )
    {
      Next = -1073741767;
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2299LL, (__int64)"Failed to split the wildcard path");
      goto LABEL_65;
    }
    if ( Leaves == 1 )
    {
      Buffer = NtFileName.Buffer;
      *a4 = -1LL;
      if ( (unsigned int)AslDoesFileExistNtPath(Buffer) )
      {
        v18 = RtlStringCchCopyW(a1, 260LL, (__int64)a3);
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
      goto LABEL_65;
    }
    v51 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
    v19 = v51;
    if ( !v51 )
    {
LABEL_14:
      Next = -1073741801;
      goto LABEL_65;
    }
    v20 = wcsncmp(a3, L"\\??\\", 4uLL);
    v21 = -1073741811;
    *v51 = v20 != 0;
    *((_QWORD *)v19 + 1) = v8;
    v8 = 0LL;
    *((_OWORD *)v19 + 1) = 0LL;
    *((_OWORD *)v19 + 2) = 0LL;
    *((_OWORD *)v19 + 3) = 0LL;
    *((_QWORD *)v19 + 2) = NtCurrentPeb()->ProcessHeap;
    *((_QWORD *)v19 + 5) = 0LL;
    *((_QWORD *)v19 + 6) = 16LL;
    *((_QWORD *)v19 + 4) = 0LL;
    *((_QWORD *)v19 + 7) = 0LL;
    *((_QWORD *)v19 + 3) = 32LL;
    v22 = *((_QWORD *)v19 + 5);
    if ( v22 < 8 )
    {
      v23 = *((_QWORD *)v19 + 6);
      v24 = v23 - 1;
      v25 = v23 + 7;
      if ( v25 < 8 )
      {
        Next = -1073741675;
      }
      else
      {
        v26 = v25 & ~v24;
        pusResult = 0LL;
        if ( ULongLongMult(v22, 0x20uLL, &pullResult) < 0 || ULongLongMult(v26, *((_QWORD *)v19 + 3), &pusResult) < 0 )
        {
          Next = v27;
        }
        else
        {
          v28 = (void *)*((_QWORD *)v19 + 7);
          v29 = (void *)*((_QWORD *)v19 + 2);
          if ( v28 )
          {
            v31 = RtlReAllocateHeap(v29, 0, v28, pusResult);
          }
          else
          {
            v30 = RtlAllocateHeap(v29, 0, pusResult);
            v31 = v30;
            if ( v30 )
            {
              memset_0(v30, 0, pusResult);
            }
          }
          if ( v31 )
          {
            *((_QWORD *)v19 + 5) = v26;
            *((_QWORD *)v19 + 7) = v31;
            Next = 0;
          }
          else
          {
            Next = -1073741801;
          }
        }
        if ( !Next )
        {
          goto LABEL_40;
        }
      }
    }
    else
    {
      Next = -1073741811;
    }
    v34 = (void *)*((_QWORD *)v19 + 7);
    if ( v34 )
    {
      RtlFreeHeap(*((HANDLE *)v19 + 2), 0, v34);
    }
    *((_OWORD *)v19 + 1) = 0LL;
    *((_OWORD *)v19 + 2) = 0LL;
    *((_OWORD *)v19 + 3) = 0LL;
    if ( Next < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpPathWildcardInitStack",
        2154LL,
        (__int64)"RtlArrayInitialize failed [%x]",
        Next);
      LODWORD(v50) = Next;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslPathWildcardFindFirst",
        2355LL,
        (__int64)"AslpPathWildcardInitStack failed [%x]",
        v50);
      goto LABEL_65;
    }
LABEL_40:
    v32 = v51;
    RtlInitUnicodeString(&DestinationString, *((PCWSTR *)v51 + 1));
    matched = AslpPathWildcardAllocMatchNode(
                (unsigned __int16 *)&v55,
                &DestinationString.Length,
                *((_WORD **)v51 + 1),
                1,
                0LL,
                0);
    Next = matched;
    if ( matched < 0 )
    {
      LODWORD(v49) = matched;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslPathWildcardFindFirst",
        2368LL,
        (__int64)"AslpPathWildcardAllocMatchNode failed to create root of path [%x]",
        v49);
      goto LABEL_65;
    }
    v35 = *((_QWORD *)v51 + 4);
    if ( v35 < *((_QWORD *)v51 + 5) )
    {
      v42 = 0LL;
    }
    else
    {
      v36 = v35 + 1;
      if ( v35 + 1 <= *((_QWORD *)v51 + 5) )
      {
LABEL_63:
        Next = v21;
        goto LABEL_64;
      }
      v37 = *((_QWORD *)v51 + 6) - 1LL;
      v38 = v37 + v36;
      if ( v37 + v36 < v36 )
      {
LABEL_62:
        v21 = -1073741675;
        goto LABEL_63;
      }
      v39 = *((_QWORD *)v51 + 3);
      v40 = *((_QWORD *)v51 + 5);
      v41 = v38 & ~v37;
      pusResult = 0LL;
      if ( ULongLongMult(v40, v39, &pullResult) < 0 || ULongLongMult(v41, *((_QWORD *)v51 + 3), &pusResult) < 0 )
      {
        Next = -1073741675;
      }
      else
      {
        v43 = (void *)*((_QWORD *)v51 + 7);
        v44 = (void *)*((_QWORD *)v51 + 2);
        if ( v43 )
        {
          v46 = RtlReAllocateHeap(v44, 0, v43, pusResult);
        }
        else
        {
          v45 = RtlAllocateHeap(v44, 0, pusResult);
          v46 = v45;
          if ( v45 )
          {
            memset_0(v45, 0, pusResult);
          }
        }
        v42 = 0LL;
        if ( v46 )
        {
          *((_QWORD *)v51 + 5) = v41;
          Next = 0;
          v32[7] = v46;
        }
        else
        {
          Next = -1073741801;
        }
      }
      if ( Next )
      {
        v21 = Next;
LABEL_64:
        LODWORD(v49) = v21;
        AslLogCallPrintf(
          1LL,
          (__int64)"AslPathWildcardFindFirst",
          2374LL,
          (__int64)"AslpPathWildcardPushNode failed [%x]",
          v49);
        goto LABEL_65;
      }
    }
    v47 = v32[3];
    pusResult = v42;
    if ( ULongLongMult(v47, v35, &pusResult) >= 0 )
    {
      v48 = (_OWORD *)(v32[7] + pusResult);
      if ( (unsigned __int64)v48 >= v32[7] )
      {
        *v48 = v55;
        v48[1] = v56;
        ++v32[4];
        *a4 = v32;
        v55 = 0LL;
        v56 = 0LL;
        Next = AslPathWildcardFindNext(a1, 260LL, (__int64)v32);
        goto LABEL_65;
      }
    }
    goto LABEL_62;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"AslPathWildcardFindFirst",
    2252LL,
    (__int64)"Failed to convert dos path to nt path [%x]",
    v9);
LABEL_65:
  RtlFreeUnicodeString(&NtFileName);
  if ( v8 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v8);
  }
  if ( Next < 0 )
  {
    AslpPathWildcardFreeFindContext((__int64 *)&v51);
    AslpPathWildcardFreeMatchNode(&v55);
    *a4 = 0LL;
  }
  return (unsigned int)Next;
}
