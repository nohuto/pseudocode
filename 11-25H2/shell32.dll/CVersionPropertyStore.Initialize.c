/*
 * XREFs of ?Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CVersionPropertyStore::Initialize(CVersionPropertyStore *this, const unsigned __int16 *a2, char a3)
{
  unsigned int v5; // ebx
  DWORD FileVersionInfoSize; // eax
  SIZE_T v7; // rbx
  HLOCAL lpData; // rax
  signed int Error; // eax
  DWORD v11; // eax
  SIZE_T v12; // rbx
  HLOCAL v13; // rax
  signed int v14; // eax
  char *v15; // rdi
  __int64 v16; // rcx
  signed __int64 v17; // rsi
  __int16 v18; // ax
  char *v19; // rax
  DWORD dwHandle; // [rsp+30h] [rbp-28h] BYREF

  v5 = -2147287035;
  if ( (a3 & 2) != 0 )
  {
    return v5;
  }
  *((_QWORD *)this + 5) = 0LL;
  dwHandle = 0;
  FileVersionInfoSize = GetFileVersionInfoSizeExW(7u, a2, &dwHandle);
  v7 = FileVersionInfoSize;
  if ( !FileVersionInfoSize )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      goto LABEL_8;
    }
  }
  lpData = LocalAlloc(0x40u, v7);
  *((_QWORD *)this + 5) = lpData;
  if ( !lpData )
  {
    return (unsigned int)-2147024882;
  }
  if ( !GetFileVersionInfoExW(7u, a2, dwHandle, v7, lpData) )
  {
    Error = ResultFromKnownLastError();
    v5 = Error;
    if ( Error < 0 )
    {
      LocalFree(*((HLOCAL *)this + 5));
      *((_QWORD *)this + 5) = 0LL;
      return v5;
    }
LABEL_8:
    v5 = Error;
    if ( Error < 0 )
    {
      return v5;
    }
  }
  *((_QWORD *)this + 6) = 0LL;
  dwHandle = 0;
  v11 = GetFileVersionInfoSizeExW(6u, a2, &dwHandle);
  v12 = v11;
  if ( v11 || (v14 = ResultFromKnownLastError(), v14 >= 0) )
  {
    v13 = LocalAlloc(0x40u, v12);
    *((_QWORD *)this + 6) = v13;
    if ( !v13 )
    {
      return (unsigned int)-2147024882;
    }
    if ( GetFileVersionInfoExW(6u, a2, dwHandle, v12, v13) )
    {
      goto LABEL_14;
    }
    v14 = ResultFromKnownLastError();
    v5 = v14;
    if ( v14 < 0 )
    {
      LocalFree(*((HLOCAL *)this + 6));
      *((_QWORD *)this + 6) = 0LL;
      return v5;
    }
  }
  v5 = v14;
  if ( v14 < 0 )
  {
    return v5;
  }
LABEL_14:
  v15 = (char *)this + 56;
  v16 = 260LL;
  v17 = (char *)a2 - v15;
  do
  {
    if ( v16 == -2147483386 )
    {
      break;
    }
    v18 = *(_WORD *)&v15[v17];
    if ( !v18 )
    {
      break;
    }
    *(_WORD *)v15 = v18;
    v15 += 2;
    --v16;
  }
  while ( v16 );
  v19 = v15 - 2;
  if ( v16 )
  {
    v19 = v15;
  }
  v5 = v16 == 0 ? 0x8007007A : 0;
  *(_WORD *)v19 = 0;
  return v5;
}
