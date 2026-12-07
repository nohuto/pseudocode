/*
 * XREFs of GetLongPathNameW
 * Callers:
 *     GetFinalPathNameByHandleW
 * Callees:
 *     __security_check_cookie
 *     FindClose
 *     FindLFNorSFN_U
 *     InternalFindFirstFileExW
 *     InternalGetFileAttributesW
 *     memmove_0
 *     memset_0
 *     SetErrorMode
 *     SkipPathTypeIndicator_U
 */

DWORD GetLongPathNameW(LPCWSTR lpszShortPath, LPWSTR lpszLongPath, DWORD cchBuffer)
{
  __int64 v3; // r12
  DWORD v6; // edi
  const WCHAR *v7; // r13
  UINT v9; // r14d
  __int16 *v10; // rax
  SIZE_T v11; // rdi
  WCHAR *Heap; // rax
  __int64 v13; // rdx
  __int16 *v14; // r14
  char *v15; // r15
  _BYTE *v16; // r12
  __int64 v17; // rax
  DWORD v18; // edi
  size_t v19; // rbx
  __int16 v20; // bx
  void *FirstFile; // rax
  __int64 v22; // rax
  size_t v23; // rbx
  int v24; // eax
  unsigned int v25; // eax
  DWORD v26; // [rsp+30h] [rbp-2D8h]
  UINT v27; // [rsp+34h] [rbp-2D4h]
  void *Src; // [rsp+38h] [rbp-2D0h] BYREF
  DWORD v29; // [rsp+40h] [rbp-2C8h]
  PVOID v30; // [rsp+48h] [rbp-2C0h]
  __int16 *v31; // [rsp+50h] [rbp-2B8h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-2B0h]
  void *v33; // [rsp+60h] [rbp-2A8h]
  void *v34; // [rsp+68h] [rbp-2A0h]
  _BYTE v35[44]; // [rsp+70h] [rbp-298h] BYREF
  wchar_t Str[274]; // [rsp+9Ch] [rbp-26Ch] BYREF

  v3 = cchBuffer;
  v29 = cchBuffer;
  v6 = 0;
  v26 = 0;
  Src = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v7 = 0LL;
  BaseAddress = 0LL;
  memset_0(v35, 0, 0x250uLL);
  if ( !lpszShortPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v9 = SetErrorMode(0x8001u);
  v27 = v9;
  if ( (unsigned int)InternalGetFileAttributesW(lpszShortPath) != -1 )
  {
    v10 = (__int16 *)SkipPathTypeIndicator_U(lpszShortPath);
    if ( !v10 || !*v10 || !(unsigned int)FindLFNorSFN_U(v10, (__int16 **)&Src, &v31) )
    {
      v25 = wcslen(lpszShortPath);
      v6 = v25;
      v26 = v25;
      if ( (unsigned int)v3 > v25 && lpszLongPath )
      {
        if ( lpszLongPath != lpszShortPath )
        {
          memmove_0(lpszLongPath, lpszShortPath, 2LL * (v25 + 1));
        }
      }
      else
      {
        v6 = v25 + 1;
        v26 = v25 + 1;
      }
      goto LABEL_45;
    }
    v11 = 2LL * ((unsigned int)wcslen(lpszShortPath) + 1);
    Heap = (WCHAR *)RtlAllocateHeap(
                      *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                      KernelBaseGlobalData + 0x200000,
                      v11);
    v7 = Heap;
    BaseAddress = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      v6 = 0;
      goto LABEL_45;
    }
    memmove_0(Heap, lpszShortPath, v11);
    Src = (void *)&v7[((_BYTE *)Src - (_BYTE *)lpszShortPath) >> 1];
    v14 = (__int16 *)&v7[((char *)v31 - (char *)lpszShortPath) >> 1];
    v31 = v14;
    v15 = (char *)lpszLongPath;
    v33 = lpszLongPath;
    if ( !(_DWORD)v3 || !lpszLongPath )
    {
      goto LABEL_18;
    }
    if ( lpszLongPath >= lpszShortPath )
    {
      if ( lpszLongPath < &lpszShortPath[v11 / 2] )
      {
LABEL_15:
        v30 = RtlAllocateHeap(
                *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                KernelBaseGlobalData + 0x200000,
                2 * v3);
        if ( !v30 )
        {
          RtlSetLastWin32Error(8u);
          v6 = 0;
          v7 = (const WCHAR *)BaseAddress;
LABEL_44:
          v9 = v27;
          goto LABEL_45;
        }
        v15 = (char *)v30;
        v33 = v30;
        v14 = v31;
        v7 = (const WCHAR *)BaseAddress;
LABEL_18:
        v16 = v7;
        v34 = (void *)v7;
        v6 = 0;
        while ( 1 )
        {
          v17 = ((_BYTE *)Src - v16) >> 1;
          v18 = v17 + v6;
          if ( (_DWORD)v17 && v29 > v18 )
          {
            v19 = 2LL * (unsigned int)v17;
            memmove_0(v15, v16, v19);
            v15 += v19;
            v33 = v15;
          }
          v20 = *v14;
          *v14 = 0;
          FirstFile = (void *)InternalFindFirstFileExW(v7, v13, (__int64)v35);
          *v14 = v20;
          if ( FirstFile == (void *)-1LL )
          {
            break;
          }
          FindClose(FirstFile);
          LODWORD(v22) = wcslen(Str);
          if ( (_DWORD)v22 )
          {
            Src = Str;
          }
          else
          {
            v22 = ((char *)v14 - (_BYTE *)Src) >> 1;
          }
          v6 = v22 + v18;
          v26 = v6;
          if ( v29 > v6 && lpszLongPath )
          {
            v23 = 2LL * (unsigned int)v22;
            memmove_0(v15, Src, v23);
            v15 += v23;
            v33 = v15;
          }
          v16 = v14;
          v34 = v14;
          if ( !*v14 || !(unsigned int)FindLFNorSFN_U(v14, (__int16 **)&Src, &v31) )
          {
            goto LABEL_33;
          }
          v14 = v31;
        }
        v6 = 0;
        v26 = 0;
LABEL_33:
        if ( v6 )
        {
          v24 = wcslen((const wchar_t *)v16);
          v6 += v24;
          v26 = v6;
          if ( v29 > v6 && lpszLongPath )
          {
            memmove_0(v15, v16, 2LL * (unsigned int)(v24 + 1));
            if ( v30 )
            {
              memmove_0(lpszLongPath, v30, 2LL * (v6 + 1));
            }
          }
          else
          {
            v26 = ++v6;
          }
        }
        goto LABEL_44;
      }
      if ( lpszLongPath >= lpszShortPath )
      {
        goto LABEL_18;
      }
    }
    if ( &lpszLongPath[v3] < lpszShortPath )
    {
      goto LABEL_18;
    }
    goto LABEL_15;
  }
LABEL_45:
  if ( v7 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
    v6 = v26;
  }
  if ( v30 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v30);
    v6 = v26;
  }
  SetErrorMode(v9);
  return v6;
}
