/*
 * XREFs of SdbpResolveMatchingFile
 * Callers:
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslEnvExpandStrings2
 *     AslEnvGetProcessWowInfo
 *     AslFree
 *     AslImageFileToArchitecture
 *     AslLogCallPrintf
 *     AslPathClean
 *     memmove_0
 *     RtlULongLongMult
 */

__int64 __fastcall SdbpResolveMatchingFile(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v6; // r12
  unsigned int v7; // ebx
  __int64 v12; // r15
  int ProcessWowInfo; // eax
  unsigned __int16 v14; // ax
  int v15; // ecx
  ULONGLONG v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  SIZE_T v19; // rsi
  struct _PEB *v20; // rcx
  _WORD *Heap; // rax
  _WORD *v22; // rdi
  int v23; // eax
  const char *v24; // r9
  __int64 v25; // r8
  unsigned __int16 v26; // ax
  unsigned __int64 v27; // rsi
  int v28; // eax
  __int64 v29; // r8
  __int64 v31; // [rsp+20h] [rbp-30h]
  __int64 v32; // [rsp+28h] [rbp-28h]
  ULONGLONG pullResult[2]; // [rsp+40h] [rbp-10h] BYREF
  __int16 v36; // [rsp+A8h] [rbp+58h] BYREF

  v6 = a6;
  v7 = 0;
  pullResult[0] = 0LL;
  v36 = -1;
  *a6 = 0LL;
  LOWORD(a6) = -1;
  if ( a4 )
  {
    v12 = a5;
    if ( *a3 == 37 )
    {
      ProcessWowInfo = AslEnvGetProcessWowInfo(&a6, &v36);
      if ( ProcessWowInfo < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpResolveMatchingFile",
          830LL,
          (__int64)"AslEnvGetProcessWowInfo failed [%x]",
          ProcessWowInfo);
        return v7;
      }
      v14 = AslImageFileToArchitecture(*(_WORD *)(a1 + 584));
      if ( v14 == 0xFFFF )
      {
        v14 = v36;
      }
      v15 = AslEnvExpandStrings2(*(WCHAR **)(a2 + 56), a3, 0LL, 0LL, pullResult, (unsigned __int16)a6, v14);
      if ( (int)(v15 + 0x80000000) >= 0 && v15 != -1073741789 )
      {
        LODWORD(v31) = v15;
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpResolveMatchingFile",
          847LL,
          (__int64)"AslEnvExpandStrings2 failed [%x]",
          v31);
        return v7;
      }
      v16 = 2 * pullResult[0];
    }
    else
    {
      v17 = *(unsigned int *)(a5 + 8);
      v18 = v17 + a4;
      if ( v18 < v17 )
      {
        v29 = 860LL;
        goto LABEL_38;
      }
      v16 = v18 + 1;
      if ( v18 + 1 < v18 )
      {
        v29 = 865LL;
        goto LABEL_38;
      }
    }
    if ( v16 + 20 >= v16 )
    {
      pullResult[0] = v16 + 20;
      if ( RtlULongLongMult(v16 + 20, 2uLL, pullResult) < 0 )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 876LL, (__int64)"Invalid buffer size");
        return v7;
      }
      v19 = pullResult[0];
      v20 = NtCurrentPeb();
      if ( pullResult[0] < 0x208 )
      {
        v19 = 520LL;
      }
      Heap = RtlAllocateHeap(v20->ProcessHeap, 8u, v19);
      v22 = Heap;
      if ( !Heap )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 884LL, (__int64)"Out of memory");
        return v7;
      }
      if ( *a3 == 37 )
      {
        v23 = AslEnvGetProcessWowInfo(&a6, &v36);
        if ( v23 < 0 )
        {
          v24 = "AslEnvGetProcessWowInfo failed [%x]";
          v25 = 896LL;
LABEL_32:
          LODWORD(v31) = v23;
          AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", v25, (__int64)v24, v31);
          goto LABEL_33;
        }
        v26 = AslImageFileToArchitecture(*(_WORD *)(a1 + 584));
        if ( v26 == 0xFFFF )
        {
          v26 = v36;
        }
        v27 = v19 >> 1;
        v28 = AslEnvExpandStrings2(*(WCHAR **)(a2 + 56), a3, v22, v27, pullResult, (unsigned __int16)a6, v26);
        if ( v28 < 0 )
        {
          LODWORD(v32) = v28;
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpResolveMatchingFile",
            913LL,
            (__int64)"AslEnvExpandStrings2 failed to expand strings for %ws [%x]",
            a3,
            v32);
LABEL_33:
          AslFree(NtCurrentPeb()->ProcessHeap, v22);
          return v7;
        }
      }
      else
      {
        memmove_0(Heap, *(const void **)v12, 2LL * *(unsigned int *)(v12 + 8));
        memmove_0(&v22[*(unsigned int *)(v12 + 8)], a3, 2LL * (a4 + 1));
        v27 = v19 >> 1;
      }
      v23 = AslPathClean(v22, v22, v27);
      if ( v23 >= 0 )
      {
        *v6 = v22;
        return 1;
      }
      v24 = "AslPathClean failed [%x]";
      v25 = 938LL;
      goto LABEL_32;
    }
    v29 = 871LL;
LABEL_38:
    AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", v29, (__int64)"Invalid path size");
    return v7;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 801LL, (__int64)"Invalid match file length");
  return v7;
}
