/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x140062FE8
 * Callers:
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x140098BE0 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 * Callees:
 *     StringExValidateDestW @ 0x140063294 (StringExValidateDestW.c)
 *     StringCopyWorkerW_0 @ 0x140099BB8 (StringCopyWorkerW_0.c)
 *     StringExHandleFillBehindNullW @ 0x140099C34 (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW @ 0x140099C60 (StringExHandleOtherFlagsW.c)
 *     StringExValidateSrcW @ 0x140099D20 (StringExValidateSrcW.c)
 */

__int64 __fastcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  DWORD v6; // r15d
  HRESULT v10; // ebx
  size_t v11; // r8
  DWORD v12; // r9d
  wchar_t *v13; // r12
  unsigned __int64 v14; // r14
  size_t v15; // rdx
  size_t v16; // r8
  size_t v17; // rax
  size_t *pcchRemaining; // [rsp+20h] [rbp-30h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+38h] [rbp-18h] BYREF
  size_t pcchNewDestLength[2]; // [rsp+40h] [rbp-10h] BYREF
  STRSAFE_PCNZWCH ppszSrc; // [rsp+90h] [rbp+40h] BYREF

  ppszSrc = a3;
  v6 = dwFlags;
  v10 = StringExValidateDestW(pszDest, cchDest, (const size_t)a3, dwFlags);
  if ( v10 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
    return (unsigned int)v10;
  }
  ppszDestEnd = pszDest;
  v13 = pszDest;
  pcchNewDestLength[0] = cchDest;
  v14 = cchDest;
  v10 = StringExValidateSrcW(&ppszSrc, 0LL, v11, v12);
  if ( v10 >= 0 )
  {
    if ( (v6 & 0xFFFFE000) == 0 )
    {
      if ( cchDest )
      {
        pcchNewDestLength[0] = v15;
        v10 = StringCopyWorkerW_0(pszDest, cchDest, pcchNewDestLength, ppszSrc, (size_t)pcchRemaining);
        v17 = pcchNewDestLength[0];
        v14 = cchDest - pcchNewDestLength[0];
        pcchNewDestLength[0] = cchDest - pcchNewDestLength[0];
        v13 = &pszDest[v17];
        ppszDestEnd = v13;
        if ( v10 < 0 )
          goto LABEL_7;
        if ( (v6 & 0x200) != 0 && v14 > 1 )
          StringExHandleFillBehindNullW(&pszDest[v17], 2 * v14, v6);
      }
      else if ( *ppszSrc != (_WORD)v15 )
      {
        if ( !pszDest )
        {
          v10 = -2147024809;
          goto LABEL_7;
        }
        v10 = -2147024774;
      }
      if ( v10 >= 0 )
      {
LABEL_12:
        if ( a4 )
          *a4 = v13;
        if ( a5 )
          *a5 = v14;
        return (unsigned int)v10;
      }
      goto LABEL_7;
    }
    v10 = -2147024809;
  }
  if ( cchDest )
    *pszDest = v15;
LABEL_7:
  if ( (v6 & 0x1C00) != 0 && cchDest )
  {
    StringExHandleOtherFlagsW(pszDest, 2 * cchDest, v16, &ppszDestEnd, pcchNewDestLength, v6);
    v13 = ppszDestEnd;
    v14 = pcchNewDestLength[0];
  }
  if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024774 )
    goto LABEL_12;
  return (unsigned int)v10;
}
