/*
 * XREFs of ?StringCchPrintfExA@@YAJPEAD_KPEAPEADPEA_KKPEBDZZ
 * Callers:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBDU_GUID@@@Z
 *     ??1CPerfTracker@@QEAA@XZ
 * Callees:
 *     _vsnprintf
 *     memset_0
 *     StringExHandleOtherFlagsA
 */

__int64 StringCchPrintfExA(
        STRSAFE_LPSTR pszDest,
        size_t cbDest,
        char **a3,
        unsigned __int64 *a4,
        DWORD dwFlags,
        char *Format,
        ...)
{
  bool v8; // cc
  const char *v9; // r8
  STRSAFE_LPSTR v10; // r13
  size_t v11; // r15
  unsigned __int64 v12; // rsi
  int v13; // eax
  int v14; // ebx
  STRSAFE_LPSTR ppszDestEnd; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  unsigned __int64 *v19; // [rsp+A8h] [rbp+60h]
  va_list ArgList; // [rsp+C0h] [rbp+78h] BYREF

  va_start(ArgList, Format);
  v19 = a4;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cbDest )
    {
LABEL_29:
      v14 = -2147024809;
      if ( cbDest )
      {
        *pszDest = 0;
      }
      return (unsigned int)v14;
    }
    v8 = cbDest <= 0x7FFFFFFF;
  }
  else
  {
    v8 = cbDest - 1 <= 0x7FFFFFFE;
  }
  if ( !v8 )
  {
    goto LABEL_29;
  }
  v9 = Format;
  v10 = pszDest;
  ppszDestEnd = pszDest;
  v11 = cbDest;
  pcchRemaining[0] = cbDest;
  if ( (dwFlags & 0x100) != 0 && !Format )
  {
    v9 = (const char *)&word_1400C6228;
  }
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v14 = -2147024809;
    if ( cbDest )
    {
      *pszDest = 0;
    }
  }
  else if ( cbDest )
  {
    v12 = cbDest - 1;
    pcchRemaining[0] = 0LL;
    v13 = vsnprintf(pszDest, cbDest - 1, v9, ArgList);
    if ( v13 < 0 || v13 > v12 )
    {
      pszDest[v12] = 0;
      v14 = -2147024774;
    }
    else
    {
      v14 = 0;
      if ( v13 == v12 )
      {
        pszDest[v12] = 0;
      }
      else
      {
        v12 = v13;
      }
    }
    v11 = cbDest - v12;
    v10 = &pszDest[v12];
    ppszDestEnd = &pszDest[v12];
    pcchRemaining[0] = cbDest - v12;
    if ( v14 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v11 > 1 )
      {
        memset_0(v10 + 1, (unsigned __int8)dwFlags, v11 - 1);
      }
      goto LABEL_19;
    }
  }
  else
  {
    v14 = 0;
    if ( !*v9 )
    {
      goto LABEL_20;
    }
    v14 = pszDest != 0LL ? -2147024774 : -2147024809;
  }
  if ( (dwFlags & 0x1C00) != 0 && cbDest )
  {
    StringExHandleOtherFlagsA(pszDest, cbDest, (size_t)v9, &ppszDestEnd, pcchRemaining, dwFlags);
    v10 = ppszDestEnd;
    v11 = pcchRemaining[0];
  }
  if ( v14 == -2147024774 )
  {
LABEL_19:
    a4 = v19;
LABEL_20:
    if ( a3 )
    {
      *a3 = v10;
    }
    if ( a4 )
    {
      *a4 = v11;
    }
  }
  return (unsigned int)v14;
}
