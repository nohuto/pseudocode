/*
 * XREFs of GetShortPathNameW @ 0x18005B8A0
 * Callers:
 *     <none>
 * Callees:
 *     SetErrorMode @ 0x180018990 (SetErrorMode.c)
 *     InternalFindFirstFileExW @ 0x18005AA50 (InternalFindFirstFileExW.c)
 *     FindClose @ 0x18005B170 (FindClose.c)
 *     GetFileAttributesW @ 0x18005B340 (GetFileAttributesW.c)
 *     SkipPathTypeIndicator_U @ 0x18005B4C0 (SkipPathTypeIndicator_U.c)
 *     StringCchCopyNW @ 0x180091390 (StringCchCopyNW.c)
 *     FindLFNorSFN_U @ 0x1800BD5F0 (FindLFNorSFN_U.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C94 (IsBrokeredCreateDirectoryWPresent.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

DWORD __stdcall GetShortPathNameW(LPCWSTR lpszLongPath, LPWSTR lpszShortPath, DWORD cchBuffer)
{
  __int64 v3; // r13
  UINT v6; // r14d
  const WCHAR *v7; // rax
  unsigned int v8; // eax
  DWORD v9; // edi
  __int64 v10; // rax
  size_t v11; // r14
  __int64 v12; // rdi
  __int64 v13; // r11
  char *v14; // r15
  LPWSTR v15; // r14
  STRSAFE_LPWSTR v16; // r12
  __int64 v17; // rax
  size_t v18; // rbx
  __int16 v19; // bx
  void *FirstFile; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  size_t v23; // rbx
  int v24; // eax
  PVOID Heap; // rax
  int v27; // [rsp+20h] [rbp-2E8h]
  DWORD v28; // [rsp+30h] [rbp-2D8h]
  UINT v29; // [rsp+34h] [rbp-2D4h]
  void *Src; // [rsp+38h] [rbp-2D0h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+40h] [rbp-2C8h]
  PVOID P; // [rsp+48h] [rbp-2C0h]
  char *v33; // [rsp+50h] [rbp-2B8h] BYREF
  LPWSTR v34; // [rsp+58h] [rbp-2B0h]
  void *v35; // [rsp+60h] [rbp-2A8h]
  STRSAFE_LPWSTR v36; // [rsp+68h] [rbp-2A0h]
  _BYTE v37[564]; // [rsp+70h] [rbp-298h] BYREF
  wchar_t String[14]; // [rsp+2A4h] [rbp-64h] BYREF

  v3 = cchBuffer;
  Src = 0LL;
  v33 = 0LL;
  memset_0(v37, 0, 0x250uLL);
  P = 0LL;
  pszDest = 0LL;
  v28 = 0;
  if ( !lpszLongPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v6 = SetErrorMode(0x8001u);
  v29 = v6;
  if ( GetFileAttributesW(lpszLongPath) == -1 && (!NtCurrentPeb() || (NtCurrentPeb()->AppCompatFlags.LowPart & 1) == 0) )
  {
    v9 = 0;
    v28 = 0;
    goto LABEL_52;
  }
  v7 = SkipPathTypeIndicator_U(lpszLongPath);
  if ( !v7 || !*v7 || !(unsigned int)FindLFNorSFN_U(v7, &Src, &v33, 1LL) )
  {
    v8 = wcslen(lpszLongPath);
    v9 = v8;
    v28 = v8;
    if ( (unsigned int)v3 > v8 && lpszShortPath )
    {
      if ( lpszShortPath != lpszLongPath )
        memmove_0(lpszShortPath, lpszLongPath, 2LL * (v8 + 1));
    }
    else
    {
      v9 = v8 + 1;
      v28 = v8 + 1;
    }
    goto LABEL_52;
  }
  v10 = (unsigned int)wcslen(lpszLongPath) + 1;
  v11 = (unsigned int)v10;
  v12 = v10;
  pszDest = (STRSAFE_LPWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v10);
  if ( !pszDest )
    goto LABEL_12;
  StringCchCopyNW(pszDest, v11, lpszLongPath, v11);
  Src = (void *)(v13 + 2 * (((_BYTE *)Src - (_BYTE *)lpszLongPath) >> 1));
  v14 = (char *)(v13 + 2 * ((v33 - (char *)lpszLongPath) >> 1));
  v33 = v14;
  v15 = lpszShortPath;
  v34 = lpszShortPath;
  if ( !(_DWORD)v3 || !lpszShortPath )
    goto LABEL_18;
  if ( lpszShortPath >= lpszLongPath )
  {
    if ( lpszShortPath < &lpszLongPath[v12] )
      goto LABEL_43;
    if ( lpszShortPath >= lpszLongPath )
    {
LABEL_18:
      v16 = pszDest;
      v36 = pszDest;
      v9 = 0;
      while ( 1 )
      {
        v17 = ((_BYTE *)Src - (_BYTE *)v16) >> 1;
        if ( (_DWORD)v17 )
        {
          v9 += v17;
          if ( (unsigned int)v3 > v9 )
          {
            if ( lpszShortPath )
            {
              v18 = 2LL * (unsigned int)v17;
              memmove_0(v15, v16, v18);
              v15 = (LPWSTR)((char *)v15 + v18);
              v34 = v15;
            }
          }
        }
        v19 = *(_WORD *)v14;
        *(_WORD *)v14 = 0;
        FirstFile = (void *)InternalFindFirstFileExW(pszDest, 0, (__int64)v37, 0, v27, 0);
        v35 = FirstFile;
        if ( FirstFile == (void *)-1LL )
        {
          IsBrokeredCreateDirectoryWPresent(v21);
          FirstFile = v35;
        }
        *(_WORD *)v14 = v19;
        if ( FirstFile == (void *)-1LL )
          break;
        FindClose(FirstFile);
        LODWORD(v22) = wcslen(String);
        if ( (_DWORD)v22 )
          Src = String;
        else
          v22 = (v14 - (_BYTE *)Src) >> 1;
        v9 += v22;
        v28 = v9;
        if ( (unsigned int)v3 > v9 && lpszShortPath )
        {
          v23 = 2LL * (unsigned int)v22;
          memmove_0(v15, Src, v23);
          v15 = (LPWSTR)((char *)v15 + v23);
          v34 = v15;
        }
        v16 = (STRSAFE_LPWSTR)v14;
        v36 = (STRSAFE_LPWSTR)v14;
        if ( !*(_WORD *)v14 || !(unsigned int)FindLFNorSFN_U(v14, &Src, &v33, 1LL) )
          goto LABEL_33;
        v14 = v33;
      }
      v9 = 0;
      v28 = 0;
LABEL_33:
      if ( v9 )
      {
        v24 = wcslen(v16);
        v9 += v24;
        v28 = v9;
        if ( (unsigned int)v3 > v9 && lpszShortPath )
        {
          memmove_0(v15, v16, 2LL * (unsigned int)(v24 + 1));
          if ( P )
            memmove_0(lpszShortPath, P, 2LL * (v9 + 1));
        }
        else
        {
          v28 = ++v9;
        }
      }
      goto LABEL_13;
    }
  }
  if ( &lpszShortPath[v3] < lpszLongPath )
    goto LABEL_18;
LABEL_43:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v3);
  P = Heap;
  if ( Heap )
  {
    v15 = (LPWSTR)Heap;
    v34 = (LPWSTR)Heap;
    v14 = v33;
    goto LABEL_18;
  }
LABEL_12:
  RtlSetLastWin32Error(8u);
  v9 = 0;
LABEL_13:
  v6 = v29;
LABEL_52:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v9 = v28;
  }
  if ( pszDest )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pszDest);
    v9 = v28;
  }
  SetErrorMode(v6);
  return v9;
}
