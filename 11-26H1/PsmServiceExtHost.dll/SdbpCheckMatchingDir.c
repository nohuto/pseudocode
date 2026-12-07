/*
 * XREFs of SdbpCheckMatchingDir
 * Callers:
 *     <none>
 * Callees:
 *     AslDoesDirectoryExistNtPath
 *     AslFree
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 */

__int64 __fastcall SdbpCheckMatchingDir(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        WCHAR *SourceString)
{
  unsigned int v7; // edi
  int DoesDirectoryExistNtPath; // r13d
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax
  const wchar_t *v11; // r15
  const char *v12; // r9
  __int64 v13; // r8
  __int64 v14; // r14
  PCWSTR v15; // rsi
  int *v16; // r12
  int i; // ebp
  unsigned __int64 v18; // rax
  __int64 v19; // rcx

  v7 = 0;
  DoesDirectoryExistNtPath = 0;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
  if ( FirstTag )
  {
    StringTagPtr = SdbGetStringTagPtr(a3, FirstTag);
    v11 = (const wchar_t *)StringTagPtr;
    if ( !StringTagPtr )
    {
      v12 = "Failed to get the string from the database";
      v13 = 3414LL;
LABEL_4:
      AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingDir", v13, (__int64)v12);
      goto LABEL_21;
    }
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( *(_WORD *)(StringTagPtr + 2 * v14) );
    v15 = SourceString;
    if ( (*(_BYTE *)SourceString & 1) == 0 && !(unsigned int)SdbpInitializeSearchDBContext((__int64)SourceString) )
    {
      v12 = "Failed to initialize SEARCHDBCONTEXT";
      v13 = 3427LL;
      goto LABEL_4;
    }
    v16 = (int *)*((_QWORD *)v15 + 9);
    for ( i = 0; i < *v16; ++i )
    {
      SourceString = 0LL;
      if ( !(unsigned int)SdbpResolveMatchingFile(a2, (__int64)v15, v11, v14, (__int64)&v16[12 * i + 2], &SourceString) )
      {
        v12 = "Failed to resolve matching dir";
        v13 = 3451LL;
        goto LABEL_4;
      }
      DoesDirectoryExistNtPath = AslDoesDirectoryExistNtPath(SourceString);
      AslFree(NtCurrentPeb()->ProcessHeap, SourceString);
      if ( DoesDirectoryExistNtPath )
      {
        if ( i > 0 )
        {
          *((_DWORD *)v15 + 20) = 1;
        }
        break;
      }
    }
    v18 = *v11;
    LOWORD(v18) = v18 - 37;
    if ( (unsigned __int16)v18 <= 0x37u )
    {
      v19 = 0x80000000000201LL;
      if ( _bittest64(&v19, v18) )
      {
        *((_DWORD *)v15 + 20) = 1;
      }
    }
    v7 = 1;
  }
LABEL_21:
  *a1 = DoesDirectoryExistNtPath;
  return v7;
}
