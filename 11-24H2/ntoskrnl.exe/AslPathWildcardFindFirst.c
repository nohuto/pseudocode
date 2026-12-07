/*
 * XREFs of AslPathWildcardFindFirst
 * Callers:
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslAlloc
 *     AslDoesFileExistNtPath
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathCleanUstr
 *     AslPathWildcardFindNext
 *     AslpPathWildcardAllocMatchNode
 *     AslpPathWildcardFreeFindContext
 *     AslpPathWildcardFreeMatchNode
 *     AslpPathWildcardMakeLeaves
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCbCopyNW
 *     RtlStringCchCopyW
 *     RtlUShortAdd
 *     ULongLongMult
 *     wcsncmp
 */

__int64 __fastcall AslPathWildcardFindFirst(NTSTRSAFE_PWSTR pszDest, ULONGLONG a2, const wchar_t *a3, __int64 *a4)
{
  __int64 *v4; // rdi
  WCHAR *v8; // r15
  int Next; // ebx
  int v10; // eax
  const char *v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  size_t v14; // rbx
  wchar_t *v15; // rax
  int Leaves; // eax
  __int64 v17; // rcx
  wchar_t *Buffer; // rcx
  __int64 v19; // rdi
  int v20; // eax
  int v21; // esi
  ULONGLONG v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r14
  unsigned __int64 v25; // rax
  ULONGLONG v26; // r14
  void *v27; // r13
  PVOID v28; // rax
  void *v29; // rbx
  size_t v30; // r12
  PVOID PoolWithTag; // rax
  int matched; // eax
  void *v33; // rcx
  ULONGLONG v34; // r13
  ULONGLONG v35; // r9
  ULONGLONG v36; // rcx
  __int64 v37; // rsi
  ULONGLONG v38; // rdx
  ULONGLONG v39; // rsi
  void *v40; // r12
  PVOID v41; // rax
  void *v42; // rbx
  size_t v43; // r14
  PVOID v44; // rax
  ULONGLONG v45; // rcx
  ULONGLONG v46; // rcx
  ULONGLONG v47; // rdx
  __int64 v48; // rcx
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+20h] [rbp-60h]
  NTSTRSAFE_PCWSTR pszSrca; // [rsp+20h] [rbp-60h]
  ULONGLONG pullResult; // [rsp+30h] [rbp-50h] BYREF
  _DWORD *v52; // [rsp+38h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING SourceString; // [rsp+50h] [rbp-30h] BYREF
  UNICODE_STRING v55; // [rsp+60h] [rbp-20h] BYREF
  __int128 v56; // [rsp+70h] [rbp-10h]
  ULONGLONG pusResult; // [rsp+C8h] [rbp+48h] BYREF
  __int64 *v59; // [rsp+D8h] [rbp+58h]

  v59 = a4;
  pusResult = a2;
  v4 = a4;
  if ( !pszDest )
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
  *pszDest = 0;
  v52 = 0LL;
  LOWORD(pusResult) = 0;
  *a4 = 0LL;
  DestinationString = 0LL;
  v8 = 0LL;
  SourceString = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  if ( RtlCreateUnicodeString(&DestinationString, a3) )
  {
    v10 = AslPathCleanUstr(&DestinationString.Length);
    Next = v10;
    if ( v10 < 0 )
    {
      v11 = "AslPathCleanUstr failed [%x]";
      v12 = 2263LL;
LABEL_11:
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", v12, (__int64)v11, v10);
      goto LABEL_78;
    }
    v10 = RtlUShortAdd(DestinationString.Length, 4u, (USHORT *)&pusResult);
    Next = v10;
    if ( v10 < 0 )
    {
      v11 = "RtlUShortAdd failed [%x]";
      v12 = 2269LL;
      goto LABEL_11;
    }
    v14 = (unsigned __int16)pusResult;
    v15 = (wchar_t *)AslAlloc(v13, (unsigned __int16)pusResult);
    v8 = v15;
    if ( !v15 )
    {
      Next = -1073741801;
      goto LABEL_78;
    }
    v10 = RtlStringCbCopyNW(v15, v14, DestinationString.Buffer, DestinationString.Length);
    Next = v10;
    if ( v10 < 0 )
    {
      v11 = "RtlStringCbCopyNW failed [%x]";
      v12 = 2281LL;
      goto LABEL_11;
    }
    Leaves = AslpPathWildcardMakeLeaves(v8);
    if ( !Leaves )
    {
      Next = -1073741767;
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2299LL, (__int64)"Failed to split the wildcard path");
      goto LABEL_78;
    }
    if ( Leaves == 1 )
    {
      Buffer = DestinationString.Buffer;
      *v4 = -1LL;
      if ( !(unsigned int)AslDoesFileExistNtPath(Buffer) )
      {
        Next = -2147483642;
        goto LABEL_78;
      }
      v10 = RtlStringCchCopyW(pszDest, 0x104uLL, a3);
      Next = v10;
      if ( v10 >= 0 )
      {
        Next = 0;
        goto LABEL_78;
      }
      v11 = "RtlStringCbCopyNW failed [%x]";
      v12 = 2317LL;
      goto LABEL_11;
    }
    v52 = AslAlloc(v17, 0x40uLL);
    v19 = (__int64)v52;
    if ( !v52 )
    {
      Next = -1073741801;
LABEL_77:
      v4 = v59;
      goto LABEL_78;
    }
    v20 = wcsncmp(a3, L"\\??\\", 4uLL);
    v21 = -1073741811;
    *v52 = v20 != 0;
    *(_QWORD *)(v19 + 8) = v8;
    v8 = 0LL;
    *(_OWORD *)(v19 + 16) = 0LL;
    *(_OWORD *)(v19 + 32) = 0LL;
    *(_OWORD *)(v19 + 48) = 0LL;
    *(_QWORD *)(v19 + 40) = 0LL;
    *(_QWORD *)(v19 + 48) = 16LL;
    *(_QWORD *)(v19 + 32) = 0LL;
    *(_QWORD *)(v19 + 56) = 0LL;
    *(_QWORD *)(v19 + 24) = 32LL;
    v22 = *(_QWORD *)(v19 + 40);
    if ( v22 >= 8 )
    {
      Next = -1073741811;
LABEL_49:
      v33 = *(void **)(v19 + 56);
      if ( v33 )
      {
        ExFreePoolWithTag(v33, 'raTR');
      }
      *(_OWORD *)(v19 + 16) = 0LL;
      *(_OWORD *)(v19 + 32) = 0LL;
      *(_OWORD *)(v19 + 48) = 0LL;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpPathWildcardInitStack",
        2154LL,
        (__int64)"RtlArrayInitialize failed [%x]",
        Next);
      LODWORD(pszSrca) = Next;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslPathWildcardFindFirst",
        2355LL,
        (__int64)"AslpPathWildcardInitStack failed [%x]",
        pszSrca);
      goto LABEL_77;
    }
    v23 = *(_QWORD *)(v19 + 48);
    v24 = v23 - 1;
    v25 = v23 + 7;
    if ( v25 < 8 )
    {
      Next = -1073741675;
      goto LABEL_49;
    }
    pullResult = 0LL;
    pusResult = 0LL;
    v26 = v25 & ~v24;
    if ( ULongLongMult(v22, 0x20uLL, &pullResult) < 0 || ULongLongMult(v26, *(_QWORD *)(v19 + 24), &pusResult) < 0 )
    {
      Next = -1073741675;
      goto LABEL_45;
    }
    v27 = *(void **)(v19 + 56);
    if ( v27 )
    {
      v30 = pusResult;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, pusResult, 'raTR');
      v29 = PoolWithTag;
      if ( !PoolWithTag )
      {
LABEL_44:
        Next = -1073741801;
LABEL_45:
        if ( Next )
        {
          goto LABEL_49;
        }
        RtlInitUnicodeString(&SourceString, *(PCWSTR *)(v19 + 8));
        matched = AslpPathWildcardAllocMatchNode(&v55, &SourceString, *(_WORD **)(v19 + 8), 1, 0LL, 0);
        Next = matched;
        if ( matched < 0 )
        {
          LODWORD(pszSrc) = matched;
          AslLogCallPrintf(
            1LL,
            (__int64)"AslPathWildcardFindFirst",
            2368LL,
            (__int64)"AslpPathWildcardAllocMatchNode failed to create root of path [%x]",
            pszSrc);
          goto LABEL_77;
        }
        v34 = *(_QWORD *)(v19 + 32);
        v35 = *(_QWORD *)(v19 + 40);
        if ( v34 < v35 )
        {
LABEL_71:
          v45 = *(_QWORD *)(v19 + 24);
          pusResult = 0LL;
          if ( ULongLongMult(v45, v34, &pusResult) >= 0 )
          {
            v46 = *(_QWORD *)(v19 + 56);
            v47 = v46 + pusResult;
            if ( v46 + pusResult >= v46 )
            {
              *(UNICODE_STRING *)v47 = v55;
              *(_OWORD *)(v47 + 16) = v56;
              ++*(_QWORD *)(v19 + 32);
              v55 = 0LL;
              *v59 = v19;
              v56 = 0LL;
              Next = AslPathWildcardFindNext(pszDest, v47, (ULONGLONG *)v19);
              goto LABEL_77;
            }
          }
          goto LABEL_74;
        }
        v36 = v34 + 1;
        if ( v34 + 1 <= v35 )
        {
LABEL_75:
          Next = v21;
          goto LABEL_76;
        }
        v37 = *(_QWORD *)(v19 + 48) - 1LL;
        if ( v37 + v36 < v36 )
        {
LABEL_74:
          v21 = -1073741675;
          goto LABEL_75;
        }
        v38 = *(_QWORD *)(v19 + 24);
        pullResult = 0LL;
        pusResult = 0LL;
        v39 = (v37 + v36) & ~v37;
        if ( ULongLongMult(v35, v38, &pullResult) < 0 || ULongLongMult(v39, *(_QWORD *)(v19 + 24), &pusResult) < 0 )
        {
          Next = -1073741675;
          goto LABEL_69;
        }
        v40 = *(void **)(v19 + 56);
        if ( v40 )
        {
          v43 = pusResult;
          v44 = ExAllocatePoolWithTag(PagedPool, pusResult, 'raTR');
          v42 = v44;
          if ( !v44 )
          {
LABEL_68:
            Next = -1073741801;
LABEL_69:
            if ( Next )
            {
              v21 = Next;
LABEL_76:
              LODWORD(pszSrc) = v21;
              AslLogCallPrintf(
                1LL,
                (__int64)"AslPathWildcardFindFirst",
                2374LL,
                (__int64)"AslpPathWildcardPushNode failed [%x]",
                pszSrc);
              goto LABEL_77;
            }
            goto LABEL_71;
          }
          memset_0(v44, 0, v43);
          if ( pullResult < v43 )
          {
            v43 = pullResult;
          }
          memmove(v42, v40, v43);
          ExFreePoolWithTag(v40, 'raTR');
        }
        else
        {
          v41 = ExAllocatePoolWithTag(PagedPool, pusResult, 'raTR');
          v42 = v41;
          if ( v41 )
          {
            memset_0(v41, 0, pusResult);
          }
          if ( !v42 )
          {
            goto LABEL_68;
          }
        }
        *(_QWORD *)(v19 + 56) = v42;
        Next = 0;
        *(_QWORD *)(v19 + 40) = v39;
        goto LABEL_69;
      }
      memset_0(PoolWithTag, 0, v30);
      if ( pullResult < v30 )
      {
        v30 = pullResult;
      }
      memmove(v29, v27, v30);
      ExFreePoolWithTag(v27, 'raTR');
    }
    else
    {
      v28 = ExAllocatePoolWithTag(PagedPool, pusResult, 'raTR');
      v29 = v28;
      if ( v28 )
      {
        memset_0(v28, 0, pusResult);
      }
      if ( !v29 )
      {
        goto LABEL_44;
      }
    }
    *(_QWORD *)(v19 + 56) = v29;
    Next = 0;
    *(_QWORD *)(v19 + 40) = v26;
    goto LABEL_45;
  }
  Next = -1073741801;
  AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2242LL, (__int64)"RtlCreateUnicodeString failed");
LABEL_78:
  RtlFreeAnsiString(&DestinationString);
  if ( v8 )
  {
    AslFree(v48, v8);
  }
  if ( Next < 0 )
  {
    AslpPathWildcardFreeFindContext((__int64 *)&v52);
    AslpPathWildcardFreeMatchNode(&v55);
    *v4 = 0LL;
  }
  return (unsigned int)Next;
}
