/*
 * XREFs of AslPathWildcardFindNext
 * Callers:
 *     AslPathWildcardFindFirst
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     __security_check_cookie
 *     AslFree
 *     AslLogCallPrintf
 *     AslpPathWildcardAllocMatchNode
 *     AslpPathWildcardFreeMatchNode
 *     memmove_0
 *     memset_0
 *     RtlStringCbCopyNW
 *     RtlUShortAdd
 *     ULongLongMult
 */

__int64 __fastcall AslPathWildcardFindNext(_WORD *a1, __int64 a2, __int64 a3)
{
  USHORT *FileInformation; // r13
  unsigned int v7; // ebx
  __int64 v8; // rax
  ULONGLONG v9; // rcx
  unsigned __int16 *v10; // rbx
  __int64 v11; // rcx
  int v12; // ebx
  ULONGLONG v13; // rdx
  ULONGLONG v14; // rcx
  ULONGLONG v15; // rax
  __int64 v16; // r11
  ULONGLONG v17; // rcx
  __int64 v18; // r10
  char *v19; // rsi
  __int64 v20; // rbx
  ULONGLONG v21; // r11
  ULONGLONG v22; // rcx
  const void *v23; // rdx
  unsigned __int64 v24; // r8
  ULONGLONG v25; // rcx
  ULONGLONG v26; // rdx
  unsigned __int64 v27; // rax
  ULONGLONG v28; // rsi
  void *v29; // r8
  void *v30; // rcx
  PVOID v31; // rax
  PVOID Heap; // rbx
  NTSTATUS v33; // eax
  __int64 v34; // rcx
  ULONGLONG v35; // rdx
  ULONGLONG v36; // rcx
  ULONGLONG v37; // rax
  __int64 v38; // r11
  ULONGLONG v39; // rcx
  __int64 v40; // r10
  char *v41; // rsi
  __int64 v42; // rbx
  ULONGLONG v43; // r11
  ULONGLONG v44; // rcx
  const void *v45; // rdx
  bool v46; // zf
  int matched; // eax
  ULONGLONG v48; // r14
  ULONGLONG v49; // rcx
  __int64 v50; // rsi
  ULONGLONG v51; // rax
  ULONGLONG v52; // rdx
  ULONGLONG v53; // rcx
  ULONGLONG v54; // rsi
  void *v55; // r8
  void *v56; // rcx
  PVOID v57; // rax
  PVOID v58; // rbx
  int v59; // eax
  ULONGLONG v60; // rcx
  _OWORD *v61; // rdx
  const char *v62; // r9
  __int64 v63; // r8
  const char *v64; // r9
  __int64 v65; // r8
  SIZE_T v66; // rdx
  UCHAR *MinimumStaticBufferForTerminalNul; // rcx
  SIZE_T v68; // r8
  USHORT Length; // r9
  SIZE_T v70; // r8
  USHORT v71; // cx
  unsigned __int64 v72; // r8
  USHORT v73; // ax
  USHORT v74; // r10
  PWCH Buffer; // r9
  USHORT v76; // dx
  unsigned __int64 v77; // r8
  PUCHAR StaticBuffer; // rax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-E0h]
  ULONGLONG pullResult; // [rsp+60h] [rbp-A0h] BYREF
  USHORT pusResult; // [rsp+68h] [rbp-98h] BYREF
  ULONGLONG Size; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-78h] BYREF
  __int128 v85; // [rsp+98h] [rbp-68h] BYREF
  __int128 v86; // [rsp+A8h] [rbp-58h]
  _IO_STATUS_BLOCK v87; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_UNICODE_STRING_BUFFER Path; // [rsp+C8h] [rbp-38h] BYREF

  if ( a3 == -1 )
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
  pusResult = 0;
  v87 = 0LL;
  DestinationString = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  memset(&Path, 0, sizeof(Path));
  FileInformation = (USHORT *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x268uLL);
  if ( !FileInformation )
  {
    v7 = -1073741801;
    goto LABEL_137;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v8 = *(_QWORD *)(a3 + 32);
            if ( !v8 )
            {
              v7 = -2147483642;
              goto LABEL_136;
            }
            v9 = *(_QWORD *)(a3 + 24);
            pullResult = 0LL;
            if ( ULongLongMult(v9, v8 - 1, &pullResult) < 0
              || (v10 = (unsigned __int16 *)(*(_QWORD *)(a3 + 56) + pullResult),
                  (unsigned __int64)v10 < *(_QWORD *)(a3 + 56))
              || !v10 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"AslpPathWildcardPeekNode",
                2085LL,
                (__int64)"RtlArrayGet failed to get the next node");
              v59 = -1073741595;
              v64 = "AslpPathWildcardPeekNode failed [%x]";
              v7 = -1073741595;
              v65 = 2504LL;
LABEL_134:
              LODWORD(IoStatusBlock) = v59;
              AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindNext", v65, (__int64)v64, IoStatusBlock);
              goto LABEL_136;
            }
            if ( *((_QWORD *)v10 + 3) )
            {
              break;
            }
            AslLogCallPrintf(
              1LL,
              (__int64)"AslPathWildcardFindNext",
              2509LL,
              (__int64)"Node on the stack with invalid handle.");
            v11 = *(_QWORD *)(a3 + 32);
            if ( !v11 )
            {
              goto LABEL_15;
            }
            v13 = v11 - 1;
            v14 = *(_QWORD *)(a3 + 24);
            pullResult = 0LL;
            if ( ULongLongMult(v14, v13, &pullResult) < 0 )
            {
              goto LABEL_19;
            }
            v15 = *(_QWORD *)(a3 + 56) + pullResult;
            if ( v15 < *(_QWORD *)(a3 + 56) || !v15 )
            {
              goto LABEL_19;
            }
            AslpPathWildcardFreeMatchNode((_QWORD *)(*(_QWORD *)(a3 + 56) + pullResult));
            v16 = *(_QWORD *)(a3 + 32);
            if ( v16 )
            {
              v17 = *(_QWORD *)(a3 + 24);
              pullResult = 0LL;
              if ( ULongLongMult(v17, v16 - 1, &pullResult) >= 0 )
              {
                v19 = (char *)(*(_QWORD *)(a3 + 56) + pullResult);
                if ( (unsigned __int64)v19 >= *(_QWORD *)(a3 + 56) )
                {
                  v20 = *(_QWORD *)(a3 + 32) - v18 - 1;
                  Size = v20;
                  if ( v20 )
                  {
                    if ( ULongLongMult(v20, *(_QWORD *)(a3 + 24), &Size) >= 0 )
                    {
                      v22 = *(_QWORD *)(a3 + 24);
                      pullResult = 0LL;
                      if ( ULongLongMult(v22, v21, &pullResult) >= 0 )
                      {
                        v23 = (const void *)(*(_QWORD *)(a3 + 56) + pullResult);
                        if ( (unsigned __int64)v23 >= *(_QWORD *)(a3 + 56) )
                        {
                          v20 = Size;
                          memmove_0(v19, v23, Size);
                          goto LABEL_29;
                        }
                      }
                    }
                  }
                  else
                  {
LABEL_29:
                    memset_0(&v19[v20], 0, *(_QWORD *)(a3 + 24));
                    v24 = *(_QWORD *)(a3 + 32) - 1LL;
                    *(_QWORD *)(a3 + 32) = v24;
                    if ( v24 > 0x10 )
                    {
                      v25 = *(_QWORD *)(a3 + 40);
                      v26 = *(_QWORD *)(a3 + 24);
                      v27 = v26 * v25;
                      goto LABEL_31;
                    }
                  }
                }
              }
            }
          }
          RtlInitUnicodeString(&DestinationString, *((PCWSTR *)v10 + 2));
          v33 = ZwQueryDirectoryFile(
                  *((HANDLE *)v10 + 3),
                  0LL,
                  0LL,
                  0LL,
                  &v87,
                  FileInformation,
                  0x268u,
                  FileBothDirectoryInformation,
                  1u,
                  &DestinationString,
                  0);
          if ( v33 >= 0 )
          {
            break;
          }
          if ( v33 != STATUS_NO_MORE_FILES && v33 != STATUS_NO_SUCH_FILE )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"AslPathWildcardFindNext",
              2533LL,
              (__int64)"NtQueryDirectoryFile failed to query next file [%x]",
              v33);
            AslLogCallPrintf(
              2LL,
              (__int64)"AslPathWildcardFindNext",
              2534LL,
              (__int64)"FilePath: '%ws'  Pattern: '%ws'",
              *((_QWORD *)v10 + 1),
              DestinationString.Buffer);
          }
          v34 = *(_QWORD *)(a3 + 32);
          if ( !v34 )
          {
LABEL_15:
            v12 = -2147483622;
            goto LABEL_20;
          }
          v35 = v34 - 1;
          v36 = *(_QWORD *)(a3 + 24);
          Size = 0LL;
          if ( ULongLongMult(v36, v35, &Size) >= 0
            && (v37 = *(_QWORD *)(a3 + 56) + Size, v37 >= *(_QWORD *)(a3 + 56))
            && v37 )
          {
            AslpPathWildcardFreeMatchNode((_QWORD *)(*(_QWORD *)(a3 + 56) + Size));
            v38 = *(_QWORD *)(a3 + 32);
            if ( v38 )
            {
              v39 = *(_QWORD *)(a3 + 24);
              Size = 0LL;
              if ( ULongLongMult(v39, v38 - 1, &Size) >= 0 )
              {
                v41 = (char *)(*(_QWORD *)(a3 + 56) + Size);
                if ( (unsigned __int64)v41 >= *(_QWORD *)(a3 + 56) )
                {
                  v42 = *(_QWORD *)(a3 + 32) - v40 - 1;
                  pullResult = v42;
                  if ( v42 )
                  {
                    if ( ULongLongMult(v42, *(_QWORD *)(a3 + 24), &pullResult) >= 0 )
                    {
                      v44 = *(_QWORD *)(a3 + 24);
                      Size = 0LL;
                      if ( ULongLongMult(v44, v43, &Size) >= 0 )
                      {
                        v45 = (const void *)(*(_QWORD *)(a3 + 56) + Size);
                        if ( (unsigned __int64)v45 >= *(_QWORD *)(a3 + 56) )
                        {
                          v42 = pullResult;
                          memmove_0(v41, v45, pullResult);
                          goto LABEL_57;
                        }
                      }
                    }
                  }
                  else
                  {
LABEL_57:
                    memset_0(&v41[v42], 0, *(_QWORD *)(a3 + 24));
                    v24 = *(_QWORD *)(a3 + 32) - 1LL;
                    *(_QWORD *)(a3 + 32) = v24;
                    if ( v24 > 0x10 )
                    {
                      v26 = *(_QWORD *)(a3 + 24);
                      v25 = *(_QWORD *)(a3 + 40);
                      v27 = v25 * v26;
LABEL_31:
                      if ( v27 >= 0x400 && v24 < v25 >> 2 )
                      {
                        pullResult = 0LL;
                        v28 = v25 >> 1;
                        if ( ULongLongMult(v25, v26, &Size) >= 0
                          && ULongLongMult(v28, *(_QWORD *)(a3 + 24), &pullResult) >= 0 )
                        {
                          v29 = *(void **)(a3 + 56);
                          v30 = *(void **)(a3 + 16);
                          if ( v29 )
                          {
                            Heap = RtlReAllocateHeap(v30, 0, v29, pullResult);
                          }
                          else
                          {
                            v31 = RtlAllocateHeap(v30, 0, pullResult);
                            Heap = v31;
                            if ( v31 )
                            {
                              memset_0(v31, 0, pullResult);
                            }
                          }
                          if ( Heap )
                          {
                            *(_QWORD *)(a3 + 56) = Heap;
                            *(_QWORD *)(a3 + 40) = v28;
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
LABEL_19:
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
        if ( *((_DWORD *)FileInformation + 15) == 4 )
        {
          if ( FileInformation[47] != 46 )
          {
            break;
          }
          v46 = FileInformation[48] == 46;
        }
        else
        {
          if ( *((_DWORD *)FileInformation + 15) != 2 )
          {
            break;
          }
          v46 = FileInformation[47] == 46;
        }
      }
      while ( v46 );
      matched = AslpPathWildcardAllocMatchNode(
                  (unsigned __int16 *)&v85,
                  v10,
                  *((_WORD **)v10 + 2),
                  (*((_DWORD *)FileInformation + 14) >> 4) & 1,
                  FileInformation + 47,
                  FileInformation[30]);
      if ( matched == -1073741197 )
      {
        break;
      }
      if ( matched != -1073741565 && matched != -1073741638 )
      {
        if ( matched < 0 )
        {
          LODWORD(IoStatusBlock) = matched;
          v62 = "AslpPathWildcardAllocMatchNode failed [%x]";
          v63 = 2591LL;
          goto LABEL_91;
        }
        v48 = *(_QWORD *)(a3 + 32);
        if ( v48 < *(_QWORD *)(a3 + 40) )
        {
          goto LABEL_84;
        }
        v49 = v48 + 1;
        if ( v48 + 1 <= *(_QWORD *)(a3 + 40) )
        {
          v7 = -1073741811;
          goto LABEL_93;
        }
        v50 = *(_QWORD *)(a3 + 48) - 1LL;
        v51 = v50 + v49;
        if ( v50 + v49 < v49 )
        {
          v7 = -1073741675;
LABEL_93:
          v59 = v7;
LABEL_96:
          v64 = "AslpPathWildcardPushNode failed [%x]";
          v65 = 2583LL;
          goto LABEL_134;
        }
        v52 = *(_QWORD *)(a3 + 24);
        v53 = *(_QWORD *)(a3 + 40);
        pullResult = 0LL;
        v54 = v51 & ~v50;
        if ( ULongLongMult(v53, v52, &Size) < 0 || ULongLongMult(v54, *(_QWORD *)(a3 + 24), &pullResult) < 0 )
        {
          v7 = -1073741675;
        }
        else
        {
          v55 = *(void **)(a3 + 56);
          v56 = *(void **)(a3 + 16);
          if ( v55 )
          {
            v58 = RtlReAllocateHeap(v56, 0, v55, pullResult);
          }
          else
          {
            v57 = RtlAllocateHeap(v56, 0, pullResult);
            v58 = v57;
            if ( v57 )
            {
              memset_0(v57, 0, pullResult);
            }
          }
          if ( v58 )
          {
            *(_QWORD *)(a3 + 56) = v58;
            v7 = 0;
            *(_QWORD *)(a3 + 40) = v54;
          }
          else
          {
            v7 = -1073741801;
          }
        }
        if ( v7 )
        {
          v59 = v7;
          goto LABEL_96;
        }
LABEL_84:
        v60 = *(_QWORD *)(a3 + 24);
        Size = 0LL;
        if ( ULongLongMult(v60, v48, &Size) < 0
          || (v61 = (_OWORD *)(*(_QWORD *)(a3 + 56) + Size), (unsigned __int64)v61 < *(_QWORD *)(a3 + 56)) )
        {
          v59 = -1073741675;
          v7 = -1073741675;
          goto LABEL_96;
        }
        *v61 = v85;
        v61[1] = v86;
        ++*(_QWORD *)(a3 + 32);
      }
    }
    if ( RtlUShortAdd(*v10, FileInformation[30], &pusResult) >= 0 && RtlUShortAdd(pusResult, 2u, &pusResult) >= 0 )
    {
      break;
    }
    LODWORD(IoStatusBlock) = -1073741675;
    v62 = "Failed to compute the path length [%x]";
    v63 = 2635LL;
LABEL_91:
    AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindNext", v63, (__int64)v62, IoStatusBlock);
  }
  v66 = 2LL;
  Path.ByteBuffer.StaticSize = 2LL;
  Path.ByteBuffer.StaticBuffer = Path.MinimumStaticBufferForTerminalNul;
  MinimumStaticBufferForTerminalNul = Path.MinimumStaticBufferForTerminalNul;
  v68 = pusResult + 2LL;
  Path.ByteBuffer.Buffer = Path.MinimumStaticBufferForTerminalNul;
  Path.ByteBuffer.Size = 2LL;
  *(_WORD *)Path.MinimumStaticBufferForTerminalNul = 0;
  Path.String.Buffer = (PWCH)Path.MinimumStaticBufferForTerminalNul;
  *(_DWORD *)&Path.String.Length = 0x20000;
  if ( v68 > 0xFFFE )
  {
    v7 = -1073741562;
LABEL_102:
    LODWORD(IoStatusBlock) = v7;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslPathWildcardFindNext",
      2644LL,
      (__int64)"RtlEnsureUnicodeStringBufferSizeBytes failed [%x]",
      IoStatusBlock);
    goto LABEL_136;
  }
  if ( v68 > 2 )
  {
    if ( RtlpEnsureBufferSize(0, &Path.ByteBuffer, v68) < 0 )
    {
      v7 = -1073741801;
      goto LABEL_102;
    }
    v66 = Path.ByteBuffer.Size;
    MinimumStaticBufferForTerminalNul = Path.ByteBuffer.Buffer;
  }
  Path.String.Buffer = (PWCH)MinimumStaticBufferForTerminalNul;
  Length = 0;
  Path.String.MaximumLength = v66;
  Path.String.Length = 0;
  v70 = *v10 + 2LL;
  if ( v70 > 0xFFFE )
  {
    v7 = -1073741562;
LABEL_109:
    LODWORD(IoStatusBlock) = v7;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslPathWildcardFindNext",
      2654LL,
      (__int64)"RtlAssignUnicodeStringBuffer failed [%x]",
      IoStatusBlock);
    goto LABEL_136;
  }
  if ( v70 > v66 )
  {
    if ( RtlpEnsureBufferSize(0, &Path.ByteBuffer, v70) < 0 )
    {
      v7 = -1073741801;
      goto LABEL_109;
    }
    MinimumStaticBufferForTerminalNul = Path.ByteBuffer.Buffer;
    Length = Path.String.Length;
  }
  Path.String.Buffer = (PWCH)MinimumStaticBufferForTerminalNul;
  memmove_0(&MinimumStaticBufferForTerminalNul[2 * ((unsigned __int64)Length >> 1)], *((const void **)v10 + 1), *v10);
  Path.String.MaximumLength = *v10 + Path.String.Length + 2;
  Path.String.Length += *v10;
  Path.String.Buffer[(unsigned __int64)Path.String.Length >> 1] = 0;
  if ( *(_WORD *)(*((_QWORD *)v10 + 1) + 2 * ((unsigned __int64)*v10 >> 1) - 2) != 92 )
  {
    v71 = Path.String.Length;
    v72 = (unsigned int)Path.String.Length + 2 + 2LL;
    if ( v72 > 0xFFFE )
    {
      v7 = -1073741562;
LABEL_117:
      LODWORD(IoStatusBlock) = v7;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslPathWildcardFindNext",
        2661LL,
        (__int64)"RtlAppendUnicodeStringBuffer failed [%x]",
        IoStatusBlock);
      goto LABEL_136;
    }
    if ( v72 > Path.ByteBuffer.Size )
    {
      if ( RtlpEnsureBufferSize(0, &Path.ByteBuffer, v72) < 0 )
      {
        v7 = -1073741801;
        goto LABEL_117;
      }
      v71 = Path.String.Length;
    }
    Path.String.Buffer = (PWCH)Path.ByteBuffer.Buffer;
    *(_WORD *)&Path.ByteBuffer.Buffer[2 * ((unsigned __int64)v71 >> 1)] = asc_1800C34C8[0];
    v73 = Path.String.Length + 4;
    Path.String.Length += 2;
    Path.String.MaximumLength = v73;
    Path.String.Buffer[(unsigned __int64)Path.String.Length >> 1] = 0;
  }
  v74 = Path.String.Length;
  Buffer = FileInformation + 47;
  DestinationString.Buffer = FileInformation + 47;
  DestinationString.Length = FileInformation[30];
  v76 = DestinationString.Length;
  DestinationString.MaximumLength = FileInformation[30];
  v77 = Path.String.Length + (unsigned int)DestinationString.Length + 2LL;
  if ( v77 > 0xFFFE )
  {
    v7 = -1073741562;
LABEL_125:
    LODWORD(IoStatusBlock) = v7;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslPathWildcardFindNext",
      2676LL,
      (__int64)"RtlAppendUnicodeStringBuffer failed [%x]",
      IoStatusBlock);
    goto LABEL_136;
  }
  if ( v77 > Path.ByteBuffer.Size )
  {
    if ( RtlpEnsureBufferSize(0, &Path.ByteBuffer, v77) < 0 )
    {
      v7 = -1073741801;
      goto LABEL_125;
    }
    Buffer = DestinationString.Buffer;
    v76 = DestinationString.Length;
    v74 = Path.String.Length;
  }
  Path.String.Buffer = (PWCH)Path.ByteBuffer.Buffer;
  memmove_0(&Path.ByteBuffer.Buffer[2 * ((unsigned __int64)v74 >> 1)], Buffer, v76);
  Path.String.Length += DestinationString.Length;
  Path.String.MaximumLength = Path.String.Length + 2;
  Path.String.Buffer[(unsigned __int64)Path.String.Length >> 1] = 0;
  if ( *(_DWORD *)a3 )
  {
    v59 = RtlNtPathNameToDosPathName(0, &Path, 0LL, 0LL);
    v7 = v59;
    if ( v59 < 0 )
    {
      v64 = "RtlNtPathNameToDosPathName failed [%x]";
      v65 = 2687LL;
      goto LABEL_134;
    }
  }
  v59 = RtlStringCbCopyNW(a1, 0x208uLL, (__int64)Path.String.Buffer, Path.String.Length);
  v7 = v59;
  if ( v59 < 0 )
  {
    v64 = "RtlStringCbCopyNW failed [%x]";
    v65 = 2698LL;
    goto LABEL_134;
  }
  v7 = 0;
LABEL_136:
  AslFree(NtCurrentPeb()->ProcessHeap, FileInformation);
LABEL_137:
  StaticBuffer = Path.ByteBuffer.StaticBuffer;
  if ( Path.ByteBuffer.Buffer && Path.ByteBuffer.Buffer != Path.ByteBuffer.StaticBuffer )
  {
    UnicodeString.Buffer = (PWCH)Path.ByteBuffer.Buffer;
    *(_QWORD *)&UnicodeString.Length = 0LL;
    RtlFreeUnicodeString(&UnicodeString);
    StaticBuffer = Path.ByteBuffer.StaticBuffer;
  }
  if ( StaticBuffer )
  {
    *(_WORD *)StaticBuffer = 0;
  }
  return v7;
}
