/*
 * XREFs of ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z
 *     __security_check_cookie
 */

signed int __fastcall CQueryKnownGameList::RuntimeClassInitialize(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // edi
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  void *v9; // rax
  const struct std::nothrow_t *v10; // rdx
  void *v11; // rcx
  char *v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // r14
  __int16 v15; // ax
  char *v16; // rax
  __int64 v17; // rdx
  HANDLE FileW; // rdi
  wil::details *v20; // rcx
  const char *v21; // r9
  __int64 v22; // rdx
  int v23; // ecx
  void *v24; // rax
  const struct std::nothrow_t *v25; // rdx
  void *v26; // rcx
  void *v27; // rdx
  unsigned int v28; // eax
  unsigned int v29; // ebx
  __int64 v30; // rdx
  DWORD nFileSizeLow; // edx
  int v32; // eax
  __int64 v33; // rdx
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-19h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+48h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  NumberOfBytesRead = 0;
  memset(&FileInformation, 0, sizeof(FileInformation));
  if ( !a2 )
  {
    v29 = -2147467261;
    v30 = 225LL;
    goto LABEL_45;
  }
  v4 = a2;
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v4 )
    {
      break;
    }
    ++v4;
    --v5;
  }
  while ( v5 );
  v6 = v5 == 0 ? 0x80070057 : 0;
  if ( !v5 )
  {
    v17 = 227LL;
    goto LABEL_20;
  }
  v7 = ((0x7FFFFFFF - v5) & -(__int64)(v5 != 0)) + 1;
  v8 = 2 * v7;
  if ( !is_mul_ok(v7, 2uLL) )
  {
    v8 = -1LL;
  }
  v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v9;
  if ( v11 )
  {
    operator delete(v11, v10);
  }
  v12 = (char *)*((_QWORD *)this + 2);
  if ( !v12 )
  {
    v29 = -2147024882;
    v30 = 230LL;
    goto LABEL_45;
  }
  if ( v7 - 1 > 0x7FFFFFFE )
  {
    v6 = -2147024809;
    if ( v7 )
    {
      *(_WORD *)v12 = 0;
    }
    goto LABEL_19;
  }
  v13 = 2147483646 - v7;
  v14 = (char *)((char *)a2 - v12);
  do
  {
    if ( !(v7 + v13) )
    {
      break;
    }
    v15 = *(_WORD *)&v14[(_QWORD)v12];
    if ( !v15 )
    {
      break;
    }
    *(_WORD *)v12 = v15;
    v12 += 2;
    --v7;
  }
  while ( v7 );
  v16 = v12 - 2;
  if ( v7 )
  {
    v16 = v12;
  }
  *(_WORD *)v16 = 0;
  v6 = v7 == 0 ? 0x8007007A : 0;
  if ( !v7 )
  {
LABEL_19:
    v17 = 232LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v6);
    return v6;
  }
  FileW = CreateFileW(*((LPCWSTR *)this + 2), 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v20 = (wil::details *)(*((_QWORD *)this + 3) - 1LL);
  if ( (unsigned __int64)v20 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset(*((HANDLE *)this + 3));
  }
  *((_QWORD *)this + 3) = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    return wil::details::GetLastErrorFailHr(v20);
  }
  if ( GetFileInformationByHandle(FileW, &FileInformation) )
  {
    if ( FileInformation.nFileSizeHigh )
    {
      v22 = 241LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL);
      return -2147024809;
    }
    if ( ReadFile(*((HANDLE *)this + 3), (char *)this + 32, 0x18u, &NumberOfBytesRead, 0LL) )
    {
      if ( NumberOfBytesRead != 24 )
      {
        v22 = 244LL;
        goto LABEL_27;
      }
      v23 = *((_DWORD *)this + 9);
      if ( !v23 )
      {
        v22 = 248LL;
        goto LABEL_27;
      }
      if ( v23 == 1 )
      {
        if ( *((_DWORD *)this + 8) != 24 )
        {
          v22 = 251LL;
          goto LABEL_27;
        }
      }
      else
      {
        if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 56, 8u, &NumberOfBytesRead, 0LL) )
        {
          v33 = 257LL;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v33,
                   (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                   v21);
        }
        if ( NumberOfBytesRead != 8 )
        {
          v22 = 258LL;
          goto LABEL_27;
        }
        if ( *((_DWORD *)this + 9) >= 3u )
        {
          if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 64, 0x298u, &NumberOfBytesRead, 0LL) )
          {
            v33 = 262LL;
            return wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)v33,
                     (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                     v21);
          }
          if ( NumberOfBytesRead != 664 )
          {
            v22 = 263LL;
            goto LABEL_27;
          }
          if ( *((_DWORD *)this + 9) >= 4u )
          {
            if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 728, 8u, &NumberOfBytesRead, 0LL) )
            {
              v33 = 267LL;
              return wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)v33,
                       (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                       v21);
            }
            if ( NumberOfBytesRead != 8 )
            {
              v22 = 268LL;
              goto LABEL_27;
            }
            if ( *((_DWORD *)this + 9) >= 5u )
            {
              if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 736, 4u, &NumberOfBytesRead, 0LL) )
              {
                v33 = 272LL;
                return wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)v33,
                         (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                         v21);
              }
              if ( NumberOfBytesRead != 4 )
              {
                v22 = 273LL;
                goto LABEL_27;
              }
            }
          }
        }
      }
      if ( *((_DWORD *)this + 12) >= FileInformation.nFileSizeLow )
      {
        v22 = 279LL;
        goto LABEL_27;
      }
      if ( !*((_DWORD *)this + 13) )
      {
        v22 = 280LL;
        goto LABEL_27;
      }
      if ( SetFilePointer(*((HANDLE *)this + 3), *((_DWORD *)this + 11), 0LL, 0) == -1 )
      {
        v29 = -2147418113;
        v30 = 283LL;
        goto LABEL_45;
      }
      v24 = operator new[](*((unsigned int *)this + 12), (const struct std::nothrow_t *)&std::nothrow);
      v26 = (void *)*((_QWORD *)this + 93);
      *((_QWORD *)this + 93) = v24;
      if ( v26 )
      {
        operator delete(v26, v25);
      }
      v27 = (void *)*((_QWORD *)this + 93);
      if ( !v27 )
      {
        v29 = -2147024882;
        v30 = 286LL;
        goto LABEL_45;
      }
      if ( ReadFile(*((HANDLE *)this + 3), v27, *((_DWORD *)this + 12), &NumberOfBytesRead, 0LL) )
      {
        v28 = *((_DWORD *)this + 12);
        if ( NumberOfBytesRead != v28 )
        {
          v22 = 290LL;
          goto LABEL_27;
        }
        nFileSizeLow = FileInformation.nFileSizeLow;
        *((_DWORD *)this + 200) = v28 / *((_DWORD *)this + 13);
        v32 = CQueryKnownGameList::ValidateKGL(this, nFileSizeLow);
        v29 = v32;
        if ( v32 == -2147024809 )
        {
          return -2147024809;
        }
        if ( v32 >= 0 )
        {
          return 0;
        }
        v30 = 296LL;
LABEL_45:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v30,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)v29);
        return v29;
      }
      v33 = 289LL;
    }
    else
    {
      v33 = 243LL;
    }
  }
  else
  {
    v33 = 238LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v33,
           (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
           v21);
}
