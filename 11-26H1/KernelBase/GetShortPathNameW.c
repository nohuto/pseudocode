/*
 * XREFs of GetShortPathNameW @ 0x18007ED10
 * Callers:
 *     <none>
 * Callees:
 *     SetErrorMode @ 0x180028B30 (SetErrorMode.c)
 *     InternalFindFirstFileExW @ 0x18007E1E0 (InternalFindFirstFileExW.c)
 *     FindClose @ 0x18007E8F0 (FindClose.c)
 *     GetFileAttributesW @ 0x18007EAB0 (GetFileAttributesW.c)
 *     SkipPathTypeIndicator_U @ 0x18007EC40 (SkipPathTypeIndicator_U.c)
 *     FindLFNorSFN_U @ 0x18007F200 (FindLFNorSFN_U.c)
 *     StringCchCopyNW @ 0x180087420 (StringCchCopyNW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __stdcall GetShortPathNameW(LPCWSTR lpszLongPath, LPWSTR lpszShortPath, DWORD cchBuffer)
{
  DWORD v6; // edi
  void *v7; // r12
  WCHAR *v8; // r14
  UINT v9; // r13d
  const WCHAR *v10; // rax
  DWORD v11; // eax
  __int64 v12; // rax
  size_t v13; // r15
  WCHAR *Heap; // rax
  int v15; // r11d
  char *v16; // r13
  LPWSTR v17; // r15
  DWORD v18; // r8d
  __int64 v19; // rax
  size_t v20; // rbx
  __int16 v21; // bx
  void *FirstFile; // rax
  __int64 v23; // rax
  size_t v24; // rbx
  int LFNorSFN_U; // eax
  int v26; // eax
  PVOID v27; // rax
  int v29; // [rsp+20h] [rbp-2F8h]
  UINT v30; // [rsp+34h] [rbp-2E4h]
  void *Src; // [rsp+40h] [rbp-2D8h] BYREF
  PCWSTR DosName; // [rsp+48h] [rbp-2D0h]
  char *v34; // [rsp+50h] [rbp-2C8h] BYREF
  LPWSTR v35; // [rsp+58h] [rbp-2C0h]
  unsigned __int64 v36; // [rsp+60h] [rbp-2B8h]
  PVOID v37; // [rsp+68h] [rbp-2B0h]
  WCHAR *v38; // [rsp+70h] [rbp-2A8h]
  _BYTE v39[564]; // [rsp+80h] [rbp-298h] BYREF
  wchar_t String[14]; // [rsp+2B4h] [rbp-64h] BYREF

  v6 = 0;
  Src = 0LL;
  v34 = 0LL;
  memset_0(v39, 0, 0x250uLL);
  if ( !lpszLongPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v7 = 0LL;
  v37 = 0LL;
  v8 = 0LL;
  DosName = 0LL;
  v9 = SetErrorMode(0x8001u);
  v30 = v9;
  if ( GetFileAttributesW(lpszLongPath) == -1 && (!NtCurrentPeb() || (NtCurrentPeb()->AppCompatFlags.LowPart & 1) == 0) )
  {
    v6 = 0;
    goto LABEL_53;
  }
  v10 = SkipPathTypeIndicator_U(lpszLongPath);
  if ( !v10 || !*v10 || !(unsigned int)FindLFNorSFN_U(v10, &Src, &v34, 1LL) )
  {
    v11 = wcslen(lpszLongPath);
    v6 = v11;
    if ( cchBuffer > v11 && lpszShortPath )
    {
      if ( lpszShortPath != lpszLongPath )
        memmove_0(lpszShortPath, lpszLongPath, 2LL * (v11 + 1));
    }
    else
    {
      v6 = v11 + 1;
    }
    goto LABEL_53;
  }
  v12 = (unsigned int)wcslen(lpszLongPath) + 1;
  v13 = (unsigned int)v12;
  v36 = (unsigned int)v12;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v12);
  v8 = Heap;
  DosName = Heap;
  if ( Heap )
  {
    StringCchCopyNW(Heap, v13, lpszLongPath, v13);
    Src = (char *)v8 + (((_BYTE *)Src - (_BYTE *)lpszLongPath) & 0xFFFFFFFFFFFFFFFEuLL);
    v16 = (char *)v8 + ((v34 - (char *)lpszLongPath) & 0xFFFFFFFFFFFFFFFEuLL);
    v34 = v16;
    v17 = lpszShortPath;
    v35 = lpszShortPath;
    v18 = cchBuffer;
    if ( !cchBuffer || !lpszShortPath )
      goto LABEL_14;
    if ( lpszShortPath >= lpszLongPath )
    {
      if ( lpszShortPath < &lpszLongPath[v36] )
      {
LABEL_44:
        v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2LL * cchBuffer);
        v7 = v27;
        v37 = v27;
        v15 = 0;
        if ( !v27 )
        {
          RtlSetLastWin32Error(8u);
LABEL_35:
          v9 = v30;
          goto LABEL_53;
        }
        v17 = (LPWSTR)v27;
        v35 = (LPWSTR)v27;
        v18 = cchBuffer;
LABEL_14:
        v38 = v8;
        v6 = v15;
        while ( 1 )
        {
          v19 = ((_BYTE *)Src - (_BYTE *)v8) >> 1;
          if ( (_DWORD)v19 )
          {
            v6 += v19;
            if ( v18 > v6 )
            {
              if ( lpszShortPath )
              {
                v20 = 2LL * (unsigned int)v19;
                memmove_0(v17, v8, v20);
                v17 = (LPWSTR)((char *)v17 + v20);
                v35 = v17;
                v15 = 0;
              }
            }
          }
          v21 = *(_WORD *)v16;
          *(_WORD *)v16 = v15;
          FirstFile = (void *)InternalFindFirstFileExW(DosName, 0, (__int64)v39, 0, v29, v15);
          v36 = (unsigned __int64)FirstFile;
          if ( FirstFile == (void *)-1LL )
          {
            IsBrokeredCreateDirectoryWPresent();
            FirstFile = (void *)v36;
          }
          *(_WORD *)v16 = v21;
          if ( FirstFile == (void *)-1LL )
            break;
          FindClose(FirstFile);
          LODWORD(v23) = wcslen(String);
          if ( (_DWORD)v23 )
            Src = String;
          else
            v23 = (v16 - (_BYTE *)Src) >> 1;
          v6 += v23;
          if ( cchBuffer > v6 && lpszShortPath )
          {
            v24 = 2LL * (unsigned int)v23;
            memmove_0(v17, Src, v24);
            v17 = (LPWSTR)((char *)v17 + v24);
            v35 = v17;
          }
          v8 = (WCHAR *)v16;
          v38 = (WCHAR *)v16;
          if ( !*(_WORD *)v16 )
            goto LABEL_29;
          LFNorSFN_U = FindLFNorSFN_U(v16, &Src, &v34, 1LL);
          v15 = 0;
          if ( !LFNorSFN_U )
            goto LABEL_29;
          v16 = v34;
          v18 = cchBuffer;
        }
        v6 = 0;
LABEL_29:
        if ( v6 )
        {
          v26 = wcslen(v8);
          v6 += v26;
          if ( cchBuffer > v6 && lpszShortPath )
          {
            memmove_0(v17, v8, 2LL * (unsigned int)(v26 + 1));
            if ( v7 )
              memmove_0(lpszShortPath, v7, 2LL * (v6 + 1));
          }
          else
          {
            ++v6;
          }
        }
        v8 = (WCHAR *)DosName;
        goto LABEL_35;
      }
      if ( lpszShortPath >= lpszLongPath )
        goto LABEL_14;
    }
    if ( &lpszShortPath[cchBuffer] < lpszLongPath )
      goto LABEL_14;
    goto LABEL_44;
  }
  RtlSetLastWin32Error(8u);
LABEL_53:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  SetErrorMode(v9);
  return v6;
}
