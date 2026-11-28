/*
 * XREFs of GetLongPathNameW @ 0x18007D9C0
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x1800C3740 (GetFinalPathNameByHandleW.c)
 *     GetLongPathNameA @ 0x180141AE0 (GetLongPathNameA.c)
 * Callees:
 *     SetErrorMode @ 0x180028B30 (SetErrorMode.c)
 *     InternalFindFirstFileExW @ 0x18007E1E0 (InternalFindFirstFileExW.c)
 *     FindClose @ 0x18007E8F0 (FindClose.c)
 *     GetFileAttributesW @ 0x18007EAB0 (GetFileAttributesW.c)
 *     SkipPathTypeIndicator_U @ 0x18007EC40 (SkipPathTypeIndicator_U.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __stdcall GetLongPathNameW(LPCWSTR lpszShortPath, LPWSTR lpszLongPath, DWORD cchBuffer)
{
  char *v5; // r12
  char *v6; // r15
  DWORD v7; // r14d
  char *v8; // rsi
  WCHAR *v9; // r13
  _WORD *v10; // rax
  _WORD *v11; // r10
  int v12; // edx
  __int16 v13; // ax
  _WORD *i; // rcx
  __int16 v15; // ax
  wchar_t *v16; // r12
  WCHAR *v17; // r15
  DWORD v18; // r8d
  WCHAR *v19; // rdi
  __int64 v20; // rax
  DWORD v21; // r14d
  WCHAR v22; // bx
  __int64 FirstFile; // rax
  __int64 v24; // rax
  DWORD v25; // ebx
  wchar_t *v26; // r10
  int v27; // edx
  wchar_t v28; // ax
  WCHAR *k; // rcx
  WCHAR v30; // ax
  __int64 v31; // r8
  int v32; // r9d
  int m; // edx
  size_t v34; // rbx
  size_t v35; // rbx
  int v36; // eax
  SIZE_T v37; // rbx
  WCHAR *Heap; // rax
  __int64 v39; // r8
  int v40; // r9d
  int j; // edx
  int v43; // [rsp+20h] [rbp-338h]
  char *Src; // [rsp+50h] [rbp-308h]
  UINT uMode; // [rsp+78h] [rbp-2E0h]
  char v48[44]; // [rsp+C0h] [rbp-298h] BYREF
  wchar_t String[274]; // [rsp+ECh] [rbp-26Ch] BYREF

  v5 = 0LL;
  v6 = 0LL;
  memset_0(v48, 0, 0x250uLL);
  if ( !lpszShortPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v7 = 0;
  v8 = 0LL;
  Src = 0LL;
  v9 = 0LL;
  uMode = SetErrorMode(0x8001u);
  if ( GetFileAttributesW(lpszShortPath) == -1 )
    goto LABEL_104;
  v10 = (_WORD *)SkipPathTypeIndicator_U(lpszShortPath);
  v11 = v10;
  if ( !v10 || !*v10 )
    goto LABEL_78;
  v12 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = *v11;
      if ( *v11 != 47 && v13 != 92 )
        break;
      ++v11;
    }
    if ( !v13 )
      break;
    for ( i = v11 + 1; ; ++i )
    {
      v15 = *i;
      if ( !*i || v15 == 92 || v15 == 47 )
        break;
    }
    v39 = i - v11;
    if ( (_DWORD)v39 && (int)v39 <= 12 && *v11 != 46 )
    {
      v40 = 0;
      for ( j = 0; ; ++j )
      {
        if ( j >= (int)v39 )
        {
          v12 = 1;
          goto LABEL_94;
        }
        if ( v11[j] == 46 )
        {
          if ( v40 || (int)v39 - j - 1 > 3 )
          {
LABEL_98:
            v12 = 0;
            goto LABEL_94;
          }
          v40 = 1;
        }
        if ( j >= 8 && !v40 )
          goto LABEL_98;
      }
    }
    v12 = 0;
LABEL_94:
    if ( v12 )
    {
      v5 = (char *)v11;
      v6 = (char *)i;
      break;
    }
    if ( !*i )
      break;
    v11 = i + 1;
  }
  if ( !v12 )
  {
LABEL_78:
    v7 = wcslen(lpszShortPath);
    if ( cchBuffer > v7 && lpszLongPath )
    {
      if ( lpszLongPath != lpszShortPath )
        memmove_0(lpszLongPath, lpszShortPath, 2LL * (v7 + 1));
    }
    else
    {
      ++v7;
    }
    goto LABEL_104;
  }
  v37 = 2LL * ((unsigned int)wcslen(lpszShortPath) + 1);
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, v37);
  v9 = Heap;
  if ( !Heap )
    goto LABEL_77;
  memmove_0(Heap, lpszShortPath, v37);
  v16 = (WCHAR *)((char *)v9 + ((v5 - (char *)lpszShortPath) & 0xFFFFFFFFFFFFFFFEuLL));
  v17 = (WCHAR *)((char *)v9 + ((v6 - (char *)lpszShortPath) & 0xFFFFFFFFFFFFFFFEuLL));
  v8 = (char *)lpszLongPath;
  v18 = cchBuffer;
  if ( cchBuffer && lpszLongPath )
  {
    if ( lpszLongPath >= lpszShortPath )
    {
      if ( lpszLongPath < &lpszShortPath[v37 / 2] )
      {
LABEL_67:
        v8 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2LL * cchBuffer);
        Src = v8;
        if ( !v8 )
        {
LABEL_77:
          RtlSetLastWin32Error(8u);
          goto LABEL_104;
        }
        v18 = cchBuffer;
        goto LABEL_15;
      }
      if ( lpszLongPath >= lpszShortPath )
        goto LABEL_15;
    }
    if ( &lpszLongPath[cchBuffer] < lpszShortPath )
      goto LABEL_15;
    goto LABEL_67;
  }
LABEL_15:
  v19 = v9;
  while ( 1 )
  {
    v20 = v16 - v19;
    v21 = v20 + v7;
    if ( (_DWORD)v20 && v18 > v21 )
    {
      v35 = 2LL * (unsigned int)v20;
      memmove_0(v8, v19, v35);
      v8 += v35;
    }
    v22 = *v17;
    *v17 = 0;
    FirstFile = InternalFindFirstFileExW(v9, v43, 0);
    if ( FirstFile == -1 )
    {
      IsBrokeredCreateDirectoryWPresent();
      FirstFile = -1LL;
    }
    *v17 = v22;
    if ( FirstFile == -1 )
    {
      v7 = 0;
      v8 = Src;
      goto LABEL_104;
    }
    FindClose((HANDLE)FirstFile);
    LODWORD(v24) = wcslen(String);
    if ( (_DWORD)v24 )
      v16 = String;
    else
      v24 = v17 - v16;
    v7 = v24 + v21;
    v25 = cchBuffer;
    if ( cchBuffer > v7 && lpszLongPath )
    {
      v34 = 2LL * (unsigned int)v24;
      memmove_0(v8, v16, v34);
      v8 += v34;
      v25 = cchBuffer;
    }
    v19 = v17;
    if ( !*v17 )
      break;
    v26 = v17;
    v27 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v28 = *v26;
        if ( *v26 != 47 && v28 != 92 )
          break;
        ++v26;
      }
      if ( !v28 )
        break;
      for ( k = v26 + 1; ; ++k )
      {
        v30 = *k;
        if ( !*k || v30 == 92 || v30 == 47 )
          break;
      }
      v31 = k - v26;
      if ( (_DWORD)v31 && (int)v31 <= 12 && *v26 != 46 )
      {
        v32 = 0;
        for ( m = 0; ; ++m )
        {
          if ( m >= (int)v31 )
          {
            v27 = 1;
            goto LABEL_42;
          }
          if ( v26[m] == 46 )
          {
            if ( v32 || (int)v31 - m - 1 > 3 )
            {
LABEL_49:
              v27 = 0;
              goto LABEL_42;
            }
            v32 = 1;
          }
          if ( m >= 8 && !v32 )
            goto LABEL_49;
        }
      }
      v27 = 0;
LABEL_42:
      if ( v27 )
      {
        v16 = v26;
        v17 = k;
        break;
      }
      if ( !*k )
        break;
      v26 = k + 1;
    }
    if ( !v27 )
      break;
    v18 = cchBuffer;
  }
  if ( !v7 )
  {
LABEL_70:
    v8 = Src;
    goto LABEL_104;
  }
  v36 = wcslen(v19);
  v7 += v36;
  if ( v25 <= v7 || !lpszLongPath )
  {
    ++v7;
    goto LABEL_70;
  }
  memmove_0(v8, v19, 2LL * (unsigned int)(v36 + 1));
  v8 = Src;
  if ( Src )
    memmove_0(lpszLongPath, Src, 2LL * (v7 + 1));
LABEL_104:
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  SetErrorMode(uMode);
  return v7;
}
