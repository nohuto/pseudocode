/*
 * XREFs of AslPathCombine
 * Callers:
 *     AslEnvGetSysNativeDirPathForGuestBuf
 *     AslEnvGetSystem32DirPathBuf
 *     SdbpGetPathAppPatch
 *     SdbpGetPathAppPatchPreRS3
 *     SdbpGetPathAppraiser
 *     SdbpGetPathCustomSdb
 *     SdbpGetPathCustomSdbPreRS3
 *     SdbpGetPathMergeSource
 * Callees:
 *     AslLogCallPrintf
 *     RtlStringCchCatW
 *     RtlStringCchCopyW
 *     RtlStringCchLengthW
 */

__int64 __fastcall AslPathCombine(NTSTRSAFE_PCWSTR pszSrc, __int64 a2, wchar_t *a3, size_t a4)
{
  NTSTATUS v8; // ebx
  const wchar_t *v9; // r10
  unsigned int v10; // r11d
  NTSTRSAFE_PCWSTR v11; // r10
  const wchar_t *v12; // r14
  unsigned int v13; // r11d
  unsigned int v14; // r11d
  unsigned int v15; // eax
  size_t pcchLength[5]; // [rsp+30h] [rbp-28h] BYREF
  size_t v17; // [rsp+78h] [rbp+20h] BYREF

  pcchLength[0] = 0LL;
  v17 = 0LL;
  if ( !a4 )
  {
    return 3221225507LL;
  }
  v8 = RtlStringCchLengthW(pszSrc, 0x7FFFFFFFuLL, pcchLength);
  if ( v8 < 0 )
  {
    goto LABEL_23;
  }
  v8 = RtlStringCchLengthW(v9, v10, &v17);
  if ( v8 < 0 )
  {
    goto LABEL_23;
  }
  if ( pcchLength[0] )
  {
    if ( v17 )
    {
      v12 = v11 + 1;
      v13 = (pszSrc[pcchLength[0] - 1] == 92) + 1;
      if ( *v11 != 92 )
      {
        v13 = pszSrc[pcchLength[0] - 1] == 92;
      }
      if ( v13 <= 1 )
      {
        v12 = v11;
      }
      v8 = RtlStringCchCopyW(a3, a4, pszSrc);
      if ( v8 >= 0 )
      {
        v15 = v14 - 1;
        if ( v14 <= 1 )
        {
          v15 = v14;
        }
        if ( v15 || (v8 = RtlStringCchCatW(a3, a4, L"\\"), v8 >= 0) )
        {
          v8 = RtlStringCchCatW(a3, a4, v12);
          if ( v8 >= 0 )
          {
            return 0;
          }
        }
      }
LABEL_23:
      AslLogCallPrintf(1LL, (__int64)"AslPathCombine", 1426LL, (__int64)"An RtlString API failed [%x]", v8);
      return (unsigned int)v8;
    }
    v11 = pszSrc;
LABEL_11:
    v8 = RtlStringCchCopyW(a3, a4, v11);
    if ( v8 >= 0 )
    {
      return (unsigned int)v8;
    }
    goto LABEL_23;
  }
  if ( v17 )
  {
    goto LABEL_11;
  }
  *a3 = 0;
  return 0;
}
