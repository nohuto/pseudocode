/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800E94A0
 * Callers:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E9284 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800E9408 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x18041F8C0 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 * Callees:
 *     StringExHandleOtherFlagsW @ 0x1800B68E8 (StringExHandleOtherFlagsW.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall StringCchCopyNExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4,
        unsigned __int16 **a5,
        unsigned __int64 *a6,
        DWORD dwFlags)
{
  wchar_t *v7; // rsi
  size_t v8; // rdi
  signed int v9; // ebx
  STRSAFE_LPWSTR v10; // rbp
  size_t v11; // r14
  unsigned __int64 v12; // r9
  __int64 v13; // r10
  wchar_t v14; // ax
  STRSAFE_LPWSTR v15; // rax
  __int64 v16; // rcx
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-58h] BYREF
  size_t pcchRemaining[10]; // [rsp+38h] [rbp-50h] BYREF

  v7 = pszDest;
  v8 = a2;
  v9 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && a2 || a2 > 0x7FFFFFFF )
      v9 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v9 = -2147024809;
  }
  if ( v9 < 0 )
  {
    if ( a2 )
      *pszDest = 0;
    return (unsigned int)v9;
  }
  ppszDestEnd = pszDest;
  v10 = pszDest;
  pcchRemaining[0] = a2;
  v11 = a2;
  if ( a4 >= 0x7FFFFFFF )
    goto LABEL_36;
  if ( (dwFlags & 0x100) != 0 && !a3 )
  {
    a3 = &pszStart;
    a4 = 0LL;
  }
  v9 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
LABEL_36:
    v9 = -2147024809;
    if ( a2 )
      *pszDest = 0;
  }
  else
  {
    if ( a2 )
    {
      v12 = a4 - a2;
      a3 = (const unsigned __int16 *)((char *)a3 - (__int64)pszDest);
      v13 = 0LL;
      do
      {
        if ( !(v12 + a2) )
          break;
        v14 = *(STRSAFE_LPWSTR)((char *)pszDest + (_QWORD)a3);
        if ( !v14 )
          break;
        *pszDest = v14;
        ++v13;
        ++pszDest;
        --a2;
      }
      while ( a2 );
      v15 = pszDest - 1;
      if ( a2 )
        v15 = pszDest;
      v16 = v13 - 1;
      if ( a2 )
        v16 = v13;
      *v15 = 0;
      v10 = &v7[v16];
      ppszDestEnd = v10;
      v11 = v8 - v16;
      pcchRemaining[0] = v8 - v16;
      v9 = a2 == 0 ? 0x8007007A : 0;
      if ( a2 )
      {
        if ( (dwFlags & 0x200) != 0 && v11 > 1 )
        {
          a3 = (const unsigned __int16 *)(2 * v11);
          if ( 2 * v11 > 2 )
            memset_0(v10 + 1, (unsigned __int8)dwFlags, (size_t)(a3 - 1));
        }
      }
LABEL_20:
      if ( v9 >= 0 )
      {
LABEL_21:
        if ( a5 )
          *a5 = v10;
        if ( a6 )
          *a6 = v11;
        return (unsigned int)v9;
      }
      goto LABEL_38;
    }
    if ( !a4 || !*a3 )
      goto LABEL_20;
    if ( pszDest )
    {
      v9 = -2147024774;
      goto LABEL_20;
    }
    v9 = -2147024809;
  }
LABEL_38:
  if ( (dwFlags & 0x1C00) != 0 && v8 )
  {
    StringExHandleOtherFlagsW(v7, 2 * v8, (size_t)a3, &ppszDestEnd, pcchRemaining, dwFlags);
    v10 = ppszDestEnd;
    v11 = pcchRemaining[0];
  }
  if ( v9 == -2147024774 )
    goto LABEL_21;
  return (unsigned int)v9;
}
