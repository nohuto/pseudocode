/*
 * XREFs of ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18043A140
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x180439E90 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 *     ?WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z @ 0x18052E800 (-WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z.c)
 * Callees:
 *     StringExHandleOtherFlagsW @ 0x1800DB118 (StringExHandleOtherFlagsW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _vsnwprintf @ 0x180237868 (_vsnwprintf.c)
 */

__int64 StringCchPrintfExW(
        wchar_t *Buffer,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        DWORD dwFlags,
        const unsigned __int16 *a6,
        ...)
{
  int v8; // ebx
  const wchar_t *v9; // r8
  STRSAFE_LPWSTR v10; // r13
  size_t v11; // r15
  unsigned __int64 v12; // rdi
  int v13; // eax
  unsigned __int64 *v15; // [rsp+30h] [rbp-38h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 **v17; // [rsp+40h] [rbp-28h]
  size_t pcchRemaining; // [rsp+48h] [rbp-20h] BYREF
  va_list Args; // [rsp+E0h] [rbp+78h] BYREF

  va_start(Args, a6);
  v15 = a4;
  v17 = a3;
  v8 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !Buffer && a2 || a2 > 0x7FFFFFFF )
      v8 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  if ( v8 < 0 )
  {
    if ( a2 )
      *Buffer = 0;
    return (unsigned int)v8;
  }
  v9 = a6;
  v10 = Buffer;
  ppszDestEnd = Buffer;
  v11 = a2;
  pcchRemaining = a2;
  if ( (dwFlags & 0x100) != 0 && !a6 )
    v9 = &pszStart;
  v8 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v8 = -2147024809;
    if ( a2 )
      *Buffer = 0;
    goto LABEL_15;
  }
  if ( a2 )
  {
    pcchRemaining = 0LL;
    v12 = a2 - 1;
    v13 = vsnwprintf(Buffer, a2 - 1, v9, Args);
    if ( v13 < 0 || v13 > v12 )
    {
      v8 = -2147024774;
    }
    else if ( v13 != v12 )
    {
      v12 = v13;
      goto LABEL_34;
    }
    Buffer[v12] = 0;
LABEL_34:
    v11 = a2 - v12;
    v10 = &Buffer[v12];
    ppszDestEnd = v10;
    pcchRemaining = a2 - v12;
    if ( v8 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
        memset_0(v10 + 1, (unsigned __int8)dwFlags, 2 * v11 - 2);
      goto LABEL_20;
    }
    goto LABEL_15;
  }
  if ( !*v9 )
    goto LABEL_21;
  v8 = Buffer != 0LL ? -2147024774 : -2147024809;
LABEL_15:
  if ( (dwFlags & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW(Buffer, 2 * a2, (size_t)v9, &ppszDestEnd, &pcchRemaining, dwFlags);
    v10 = ppszDestEnd;
    v11 = pcchRemaining;
  }
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
  {
LABEL_20:
    a4 = v15;
LABEL_21:
    if ( v17 )
      *v17 = v10;
    if ( a4 )
      *a4 = v11;
  }
  return (unsigned int)v8;
}
