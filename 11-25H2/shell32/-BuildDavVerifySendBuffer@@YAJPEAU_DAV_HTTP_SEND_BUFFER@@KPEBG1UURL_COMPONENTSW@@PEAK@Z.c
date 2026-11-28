/*
 * XREFs of ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x1805BC298
 * Callers:
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x1805BC554 (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x1805BBF24 (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 *     ?AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z @ 0x1805BBFA4 (-AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x1805BC698 (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 *     ?GetSharepointUserAgent@@YAJPEAG_K@Z @ 0x1805BC8A4 (-GetSharepointUserAgent@@YAJPEAG_K@Z.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall BuildDavVerifySendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct URL_COMPONENTSW *a5,
        unsigned int *a6)
{
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  int v12; // esi
  __int64 v13; // rdx
  WCHAR *lpszScheme; // xmm0_8
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  int SharepointUserAgent; // ebx
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned int v25; // eax
  unsigned int v26; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwUrlLength[3]; // [rsp+44h] [rbp-BCh] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v29[64]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v30[2048]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR szUrl[2048]; // [rsp+1140h] [rbp+1040h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2188h] [rbp+2088h]

  v26 = 0;
  v9 = *(_OWORD *)&a5->dwUserNameLength;
  *a6 = 0;
  v10 = *(_OWORD *)&a5->dwPasswordLength;
  *(_OWORD *)&UrlComponents.dwUserNameLength = v9;
  v11 = *(_OWORD *)&a5->dwUrlPathLength;
  *(_OWORD *)&UrlComponents.dwPasswordLength = v10;
  *(_QWORD *)&v10 = *(_QWORD *)&a5->dwExtraInfoLength;
  *(_OWORD *)&UrlComponents.dwUrlPathLength = v11;
  *(_QWORD *)&UrlComponents.dwExtraInfoLength = v10;
  v12 = StringCchCopyW((char *)a1, 32LL, (char *)L"HEAD");
  if ( v12 < 0 )
  {
    v13 = 250LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\lib\\webdavutil\\webdavutil.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  memset_0(v30, 0, sizeof(v30));
  v12 = BuildSharepointPathAndQuery(a3, L"FileSave", a4, L"*.*", 0LL, v30, 0x800uLL);
  if ( v12 < 0 )
  {
    v13 = 253LL;
    goto LABEL_3;
  }
  memset_0(szUrl, 0, sizeof(szUrl));
  dwUrlLength[0] = 2048;
  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  lpszScheme = a5->lpszScheme;
  v16 = *(__m128i *)&a5->dwSchemeLength;
  UrlComponents.lpszUrlPath = v30;
  UrlComponents.lpszScheme = lpszScheme;
  UrlComponents.lpszHostName = a5->lpszHostName;
  v17 = *(__m128i *)&a5->dwHostNameLength;
  v18 = -1LL;
  UrlComponents.dwStructSize = 104;
  UrlComponents.dwSchemeLength = _mm_cvtsi128_si32(v16);
  v19 = -1LL;
  UrlComponents.dwHostNameLength = _mm_cvtsi128_si32(v17);
  do
    ++v19;
  while ( v30[v19] );
  UrlComponents.dwUrlPathLength = v19;
  UrlComponents.nScheme = _mm_cvtsi128_si32(_mm_srli_si128(v16, 4));
  UrlComponents.nPort = _mm_extract_epi16(v17, 2);
  if ( !InternetCreateUrlW(&UrlComponents, 0, szUrl, dwUrlLength) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x114,
             (__int64)"shell\\lib\\webdavutil\\webdavutil.cpp",
             v21);
  *((_DWORD *)a1 + 17) = 0;
  do
    ++v18;
  while ( szUrl[v18] );
  *((_DWORD *)a1 + 16) = 2 * v18 + 2;
  SharepointUserAgent = AppendToDavSendBuffer(a1, &v26, v20, szUrl, 2 * (int)v18 + 2);
  if ( SharepointUserAgent < 0 )
  {
    v23 = 279LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"shell\\lib\\webdavutil\\webdavutil.cpp",
      (const char *)(unsigned int)SharepointUserAgent);
    return (unsigned int)SharepointUserAgent;
  }
  *((_DWORD *)a1 + 19) = v26;
  *((_DWORD *)a1 + 18) = 1;
  SharepointUserAgent = GetSharepointUserAgent(v29, 0x40uLL);
  if ( SharepointUserAgent < 0 )
  {
    v23 = 285LL;
    goto LABEL_14;
  }
  SharepointUserAgent = AppendWideStrToDavSendBuffer(a1, &v26, v24, v29);
  if ( SharepointUserAgent < 0 )
  {
    v23 = 287LL;
    goto LABEL_14;
  }
  v25 = v26;
  *((_DWORD *)a1 + 21) = v26;
  *((_DWORD *)a1 + 20) = 0;
  *a6 = v25 + 88;
  return 0LL;
}
