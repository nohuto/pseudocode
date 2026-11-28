/*
 * XREFs of ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x18058515C
 * Callers:
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x180585400 (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z @ 0x1805854EC (-FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z.c)
 *     ?ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z @ 0x180585854 (-ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z.c)
 */

__int64 __fastcall CreateSearchKeyInternal<576>(
        unsigned int a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  BOOL valid; // eax
  const WCHAR *v11; // rsi
  WCHAR *lpDestStr; // rcx
  signed int Error; // ebx
  unsigned int v14; // eax
  SIZE_T v15; // rdi
  SIZE_T v16; // rbx
  LPWSTR v17; // rdi
  WCHAR *v18; // rax
  unsigned int v19; // esi
  LPWSTR v20; // rdx
  __int64 v21; // r8
  _BYTE *v22; // rdx
  unsigned int v24; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v25[3]; // [rsp+54h] [rbp-ACh] BYREF
  int cchDest[2]; // [rsp+60h] [rbp-A0h]
  LPWSTR v27; // [rsp+68h] [rbp-98h]
  _BYTE v28[576]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)cchDest = 576LL;
  v27 = 0LL;
  *a7 = 0;
  valid = IsValidLocaleName(a2);
  v11 = &pszStart;
  lpDestStr = (WCHAR *)v28;
  if ( valid )
    v11 = a2;
  if ( v27 )
    lpDestStr = v27;
  if ( LCMapStringEx(v11, 0x30410u, a4, -1, lpDestStr, cchDest[0], 0LL, 0LL, 0LL) )
    goto LABEL_6;
  Error = ResultFromKnownLastError();
  if ( Error != -2147024774 )
  {
LABEL_19:
    if ( Error >= 0 )
    {
      v19 = 0;
      v17 = v27;
LABEL_31:
      *a7 = v19;
      goto LABEL_33;
    }
LABEL_32:
    v17 = v27;
    goto LABEL_33;
  }
  v14 = LCMapStringEx(v11, 0x30410u, a4, -1, 0LL, 0, 0LL, 0LL, 0LL);
  v15 = v14;
  if ( !v14 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_32;
  }
  v16 = v15;
  if ( v15 < 0x240 )
  {
    v17 = v27;
    LODWORD(v16) = cchDest[0];
    goto LABEL_15;
  }
  v27 = (LPWSTR)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v27;
  if ( v27 )
  {
    *(_QWORD *)cchDest = v16;
LABEL_15:
    v18 = (WCHAR *)v28;
    if ( v17 )
      v18 = v17;
    if ( LCMapStringEx(v11, 0x30410u, a4, -1, v18, v16, 0LL, 0LL, 0LL) )
    {
LABEL_6:
      Error = 0;
      v24 = 0;
      v25[0] = 0;
      v20 = (LPWSTR)v28;
      v17 = v27;
      if ( v27 )
        v20 = v27;
      v19 = ValidateAndCalculateSearchKeyLength(a1, v20, (unsigned int)cchDest[0], &v24, v25);
      if ( v19 && a6 )
      {
        if ( v19 > a6 )
        {
          v19 = 0;
          Error = -2147024774;
        }
        else
        {
          v22 = v28;
          if ( v17 )
            v22 = v17;
          FillSearchKeyBuffer(a1, v22, v21, v24, v25[0], a5, v19);
          *(_BYTE *)(v19 - 1 + a5) = 0;
        }
      }
      goto LABEL_31;
    }
    Error = ResultFromKnownLastError();
    goto LABEL_19;
  }
  Error = -2147024882;
LABEL_33:
  CZeroInitNew::operator delete(v17);
  return (unsigned int)Error;
}
