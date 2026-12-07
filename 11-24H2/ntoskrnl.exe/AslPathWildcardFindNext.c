/*
 * XREFs of AslPathWildcardFindNext
 * Callers:
 *     AslPathWildcardFindFirst
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     AslpPathWildcardAllocMatchNode
 *     AslpPathWildcardFreeMatchNode
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlStringCbCatNW
 *     RtlStringCbCopyNW
 *     ULongLongMult
 *     ZwQueryDirectoryFile
 */

__int64 __fastcall AslPathWildcardFindNext(wchar_t *a1, ULONGLONG a2, ULONGLONG *a3)
{
  ULONGLONG v5; // rcx
  unsigned int *FileInformation; // r12
  unsigned int v7; // ebx
  ULONGLONG v8; // rax
  ULONGLONG v9; // rcx
  ULONGLONG v10; // rcx
  unsigned __int16 *v11; // rsi
  int v12; // ebx
  ULONGLONG v13; // rdx
  ULONGLONG v14; // rcx
  ULONGLONG v15; // rcx
  _QWORD *v16; // rax
  ULONGLONG v17; // r10
  ULONGLONG v18; // rcx
  __int64 v19; // r9
  char *v20; // rsi
  __int64 v21; // rbx
  ULONGLONG v22; // r10
  ULONGLONG v23; // rcx
  unsigned __int64 v24; // r8
  ULONGLONG v25; // rdx
  ULONGLONG v26; // rsi
  void *v27; // r15
  PVOID v28; // rax
  void *v29; // rbx
  size_t v30; // r14
  PVOID v31; // rax
  NTSTATUS v32; // eax
  ULONGLONG v33; // rcx
  unsigned int v34; // eax
  bool v35; // zf
  int matched; // eax
  ULONGLONG v37; // r13
  ULONGLONG v38; // r9
  ULONGLONG v39; // rcx
  __int64 v40; // rsi
  ULONGLONG v41; // rdx
  ULONGLONG v42; // rsi
  void *v43; // r15
  PVOID v44; // rax
  void *v45; // rbx
  NTSTATUS v46; // eax
  size_t v47; // r14
  PVOID PoolWithTag; // rax
  ULONGLONG v49; // rcx
  ULONGLONG v50; // rdx
  const char *v51; // r9
  __int64 v52; // r8
  size_t v53; // rdx
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+28h] [rbp-59h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-19h] BYREF
  struct _IO_STATUS_BLOCK v56; // [rsp+78h] [rbp-9h] BYREF
  UNICODE_STRING v57; // [rsp+88h] [rbp+7h] BYREF
  __int128 v58; // [rsp+98h] [rbp+17h]
  ULONGLONG pullResult; // [rsp+F0h] [rbp+6Fh] BYREF
  ULONGLONG Size; // [rsp+F8h] [rbp+77h] BYREF

  pullResult = a2;
  if ( a3 == (ULONGLONG *)-1LL )
  {
    return 2147483654LL;
  }
  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( !a3 )
  {
    return 3221225713LL;
  }
  v56 = 0LL;
  DestinationString = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  FileInformation = (unsigned int *)AslAlloc((__int64)a1, 0x268uLL);
  if ( !FileInformation )
  {
    return (unsigned int)-1073741801;
  }
  while ( 1 )
  {
    v8 = a3[4];
    if ( !v8 )
    {
      break;
    }
    v9 = a3[3];
    pullResult = 0LL;
    if ( ULongLongMult(v9, v8 - 1, &pullResult) < 0
      || (v10 = a3[7], v11 = (unsigned __int16 *)(v10 + pullResult), v10 + pullResult < v10)
      || !v11 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpPathWildcardPeekNode",
        2085LL,
        (__int64)"RtlArrayGet failed to get the next node");
      v7 = -1073741595;
      v51 = "AslpPathWildcardPeekNode failed [%x]";
      LODWORD(IoStatusBlock) = -1073741595;
      v52 = 2504LL;
      goto LABEL_95;
    }
    if ( *((_QWORD *)v11 + 3) )
    {
      RtlInitUnicodeString(&DestinationString, *((PCWSTR *)v11 + 2));
      v32 = ZwQueryDirectoryFile(
              *((HANDLE *)v11 + 3),
              0LL,
              0LL,
              0LL,
              &v56,
              FileInformation,
              0x268u,
              FileBothDirectoryInformation,
              1u,
              &DestinationString,
              0);
      if ( v32 < 0 )
      {
        if ( v32 != STATUS_NO_MORE_FILES && v32 != STATUS_NO_SUCH_FILE )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"AslPathWildcardFindNext",
            2533LL,
            (__int64)"NtQueryDirectoryFile failed to query next file [%x]",
            v32);
          AslLogCallPrintf(
            2LL,
            (__int64)"AslPathWildcardFindNext",
            2534LL,
            (__int64)"FilePath: '%ws'  Pattern: '%ws'",
            *((_QWORD *)v11 + 1),
            DestinationString.Buffer);
        }
        goto LABEL_48;
      }
      v34 = FileInformation[15];
      if ( v34 == 4 )
      {
        if ( *((_WORD *)FileInformation + 47) != 46 )
        {
          goto LABEL_56;
        }
        v35 = *((_WORD *)FileInformation + 48) == 46;
LABEL_55:
        if ( !v35 )
        {
          goto LABEL_56;
        }
      }
      else
      {
        if ( v34 == 2 )
        {
          v35 = *((_WORD *)FileInformation + 47) == 46;
          goto LABEL_55;
        }
LABEL_56:
        matched = AslpPathWildcardAllocMatchNode(
                    &v57,
                    (PCUNICODE_STRING)v11,
                    *((_WORD **)v11 + 2),
                    (FileInformation[14] >> 4) & 1,
                    (NTSTRSAFE_PCWSTR)FileInformation + 47,
                    *((_WORD *)FileInformation + 30));
        if ( matched == -1073741197 )
        {
          v46 = RtlStringCbCopyNW(a1, 0x208uLL, *((STRSAFE_PCNZWCH *)v11 + 1), *v11);
          v7 = v46;
          if ( v46 >= 0 )
          {
            if ( *(_WORD *)(*((_QWORD *)v11 + 1) + 2 * ((unsigned __int64)*v11 >> 1) - 2) == 92
              || (v46 = RtlStringCbCatNW(a1, v53, L"\\", 2uLL), v7 = v46, v46 >= 0) )
            {
              v46 = RtlStringCbCatNW(a1, v53, (STRSAFE_PCNZWCH)FileInformation + 47, FileInformation[15]);
              v7 = v46;
              if ( v46 >= 0 )
              {
                v7 = 0;
                goto LABEL_97;
              }
              v51 = "RtlStringCbCatNW failed [%x]";
              v52 = 2621LL;
            }
            else
            {
              v51 = "RtlStringCbCatNW failed [%x]";
              v52 = 2614LL;
            }
          }
          else
          {
            v51 = "RtlStringCbCopyNW failed [%x]";
            v52 = 2607LL;
          }
          goto LABEL_85;
        }
        if ( matched != -1073741565 && matched != -1073741638 )
        {
          if ( matched < 0 )
          {
            LODWORD(IoStatusBlock) = matched;
            AslLogCallPrintf(
              1LL,
              (__int64)"AslPathWildcardFindNext",
              2591LL,
              (__int64)"AslpPathWildcardAllocMatchNode failed [%x]",
              IoStatusBlock);
          }
          else
          {
            v37 = a3[4];
            v38 = a3[5];
            if ( v37 < v38 )
            {
              goto LABEL_78;
            }
            v39 = v37 + 1;
            if ( v37 + 1 <= v38 )
            {
              v7 = -1073741811;
              v46 = STATUS_INVALID_PARAMETER;
              goto LABEL_84;
            }
            v40 = a3[6] - 1;
            if ( v40 + v39 < v39 )
            {
              goto LABEL_83;
            }
            v41 = a3[3];
            Size = 0LL;
            pullResult = 0LL;
            v42 = (v40 + v39) & ~v40;
            if ( ULongLongMult(v38, v41, &Size) < 0 || ULongLongMult(v42, a3[3], &pullResult) < 0 )
            {
              v7 = -1073741675;
              goto LABEL_71;
            }
            v43 = (void *)a3[7];
            if ( v43 )
            {
              v47 = pullResult;
              PoolWithTag = ExAllocatePoolWithTag(PagedPool, pullResult, 'raTR');
              v45 = PoolWithTag;
              if ( !PoolWithTag )
              {
                goto LABEL_70;
              }
              memset_0(PoolWithTag, 0, v47);
              if ( Size < v47 )
              {
                v47 = Size;
              }
              memmove(v45, v43, v47);
              ExFreePoolWithTag(v43, 'raTR');
            }
            else
            {
              v44 = ExAllocatePoolWithTag(PagedPool, pullResult, 'raTR');
              v45 = v44;
              if ( v44 )
              {
                memset_0(v44, 0, pullResult);
              }
              if ( !v45 )
              {
LABEL_70:
                v7 = -1073741801;
                goto LABEL_71;
              }
            }
            a3[7] = (ULONGLONG)v45;
            v7 = 0;
            a3[5] = v42;
LABEL_71:
            if ( v7 )
            {
              v46 = v7;
              goto LABEL_84;
            }
LABEL_78:
            v49 = a3[3];
            pullResult = 0LL;
            if ( ULongLongMult(v49, v37, &pullResult) < 0 || (v5 = a3[7], v50 = v5 + pullResult, v5 + pullResult < v5) )
            {
LABEL_83:
              v46 = STATUS_INTEGER_OVERFLOW;
              v7 = -1073741675;
LABEL_84:
              v51 = "AslpPathWildcardPushNode failed [%x]";
              v52 = 2583LL;
LABEL_85:
              LODWORD(IoStatusBlock) = v46;
LABEL_95:
              AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindNext", v52, (__int64)v51, IoStatusBlock);
              goto LABEL_97;
            }
            *(UNICODE_STRING *)v50 = v57;
            *(_OWORD *)(v50 + 16) = v58;
            ++a3[4];
          }
        }
      }
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslPathWildcardFindNext",
        2509LL,
        (__int64)"Node on the stack with invalid handle.");
LABEL_48:
      v33 = a3[4];
      if ( !v33 )
      {
        v12 = -2147483622;
        goto LABEL_20;
      }
      v13 = v33 - 1;
      v14 = a3[3];
      pullResult = 0LL;
      if ( ULongLongMult(v14, v13, &pullResult) >= 0
        && (v15 = a3[7], v16 = (_QWORD *)(v15 + pullResult), v15 + pullResult >= v15)
        && v16 )
      {
        AslpPathWildcardFreeMatchNode(v16);
        v17 = a3[4];
        if ( v17 )
        {
          v18 = a3[3];
          pullResult = 0LL;
          if ( ULongLongMult(v18, v17 - 1, &pullResult) >= 0 )
          {
            v5 = a3[7];
            v20 = (char *)(v5 + pullResult);
            if ( v5 + pullResult >= v5 )
            {
              v21 = a3[4] - v19 - 1;
              Size = v21;
              if ( !v21 )
              {
                goto LABEL_29;
              }
              if ( ULongLongMult(v21, a3[3], &Size) >= 0 )
              {
                v23 = a3[3];
                pullResult = 0LL;
                if ( ULongLongMult(v23, v22, &pullResult) >= 0 )
                {
                  v5 = a3[7];
                  if ( v5 + pullResult >= v5 )
                  {
                    v21 = Size;
                    memmove(v20, (const void *)(v5 + pullResult), Size);
LABEL_29:
                    memset_0(&v20[v21], 0, a3[3]);
                    v24 = a3[4] - 1;
                    a3[4] = v24;
                    if ( v24 > 0x10 )
                    {
                      v5 = a3[5];
                      v25 = a3[3];
                      if ( v25 * v5 >= 0x400 && v24 < v5 >> 2 )
                      {
                        pullResult = 0LL;
                        Size = 0LL;
                        v26 = v5 >> 1;
                        if ( ULongLongMult(v5, v25, &Size) >= 0 && ULongLongMult(v26, a3[3], &pullResult) >= 0 )
                        {
                          v27 = (void *)a3[7];
                          if ( v27 )
                          {
                            v30 = pullResult;
                            v31 = ExAllocatePoolWithTag(PagedPool, pullResult, 'raTR');
                            v29 = v31;
                            if ( v31 )
                            {
                              memset_0(v31, 0, v30);
                              if ( Size < v30 )
                              {
                                v30 = Size;
                              }
                              memmove(v29, v27, v30);
                              ExFreePoolWithTag(v27, 'raTR');
LABEL_43:
                              a3[7] = (ULONGLONG)v29;
                              a3[5] = v26;
                            }
                          }
                          else
                          {
                            v28 = ExAllocatePoolWithTag(PagedPool, pullResult, 'raTR');
                            v29 = v28;
                            if ( v28 )
                            {
                              memset_0(v28, 0, pullResult);
                            }
                            if ( v29 )
                            {
                              goto LABEL_43;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        v12 = -1073741595;
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpPathWildcardPeekNode",
          2085LL,
          (__int64)"RtlArrayGet failed to get the next node");
LABEL_20:
        LODWORD(IoStatusBlock) = v12;
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpPathWildcardPopNode",
          2112LL,
          (__int64)"AslpPathWildcardPeekNode failed [%x]",
          IoStatusBlock);
      }
    }
  }
  v7 = -2147483642;
LABEL_97:
  AslFree(v5, FileInformation);
  return v7;
}
