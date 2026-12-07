/*
 * XREFs of AslpFileQueryVersionString
 * Callers:
 *     AslpFileMakeStringVersionAttributes
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslpFileVerQueryBlock
 *     AslpFileVerStringBlockGetValue
 *     RtlStringCchCatW
 *     RtlStringCchCopyW
 *     RtlStringCchPrintfW
 */

__int64 __fastcall AslpFileQueryVersionString(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int64 a5,
        NTSTRSAFE_PCWSTR pszSrc)
{
  unsigned __int64 v10; // rdi
  NTSTATUS v11; // ebx
  int v12; // eax
  const char *v13; // r9
  __int64 v14; // r8
  unsigned __int64 i; // rdi
  int v16; // eax
  __int64 v18; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-C8h] BYREF
  size_t v21; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v22; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t pszDest[128]; // [rsp+50h] [rbp-B0h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  pszDest[0] = 0;
  v22 = 0LL;
  v21 = 0LL;
  v10 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  while ( 1 )
  {
    if ( v10 >= 4 )
    {
      goto LABEL_10;
    }
    v11 = RtlStringCchCopyW(pszDest, 0x80uLL, off_14000BFB0[v10]);
    if ( v11 < 0 )
    {
      v13 = "RtlStringCchCopyW failed [%x]";
      v14 = 3284LL;
      goto LABEL_19;
    }
    v11 = RtlStringCchCatW(pszDest, 0x80uLL, pszSrc);
    if ( v11 < 0 )
    {
      v13 = "RtlStringCchCatW failed [%x]";
      v14 = 3290LL;
      goto LABEL_19;
    }
    v12 = AslpFileVerQueryBlock(a3, pszDest, &v20, &v19);
    v11 = v12;
    if ( v12 >= 0 )
    {
      break;
    }
    if ( v12 != -1073741275 )
    {
      v13 = "AslpFileVerQueryBlock failed [%x]";
      v14 = 3320LL;
LABEL_19:
      LODWORD(v18) = v11;
      AslLogCallPrintf(1LL, (__int64)"AslpFileQueryVersionString", v14, (__int64)v13, v18);
      return (unsigned int)v11;
    }
    ++v10;
  }
  if ( (int)AslpFileVerStringBlockGetValue(&v22, &v21, (__int64)v20, v19) >= 0 )
  {
LABEL_22:
    *a2 = v21;
    *a1 = v22;
    return 0LL;
  }
  else
  {
LABEL_10:
    if ( a4 )
    {
      for ( i = 0LL; i < a5; ++i )
      {
        LODWORD(v18) = a4[1];
        v11 = RtlStringCchPrintfW(pszDest, 0x80uLL, L"\\StringFileInfo\\%04X%04X\\%s", *a4, v18, pszSrc);
        if ( v11 < 0 )
        {
          v13 = "RtlStringCchPrintfW failed [%x]";
          v14 = 3338LL;
          goto LABEL_19;
        }
        v16 = AslpFileVerQueryBlock(a3, pszDest, &v20, &v19);
        v11 = v16;
        if ( v16 >= 0 )
        {
          if ( (int)AslpFileVerStringBlockGetValue(&v22, &v21, (__int64)v20, v19) < 0 )
          {
            return 3221226021LL;
          }
          goto LABEL_22;
        }
        if ( v16 != -1073741275 )
        {
          v13 = "AslpFileVerQueryBlock failed [%x]";
          v14 = 3368LL;
          goto LABEL_19;
        }
        a4 += 2;
      }
    }
    return 3221226021LL;
  }
}
