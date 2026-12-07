/*
 * XREFs of SdbpSafeAllocAndConcatW
 * Callers:
 *     SdbpGetMergeRedirectPathInternal
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     RtlStringCchCatNW
 *     RtlStringCchCopyNW
 *     RtlStringCchLengthW
 */

__int64 __fastcall SdbpSafeAllocAndConcatW(
        wchar_t **a1,
        const wchar_t *a2,
        size_t a3,
        const wchar_t *a4,
        size_t cchToAppend)
{
  size_t v6; // rdi
  size_t v10; // r10
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  size_t v13; // rsi
  NTSTATUS v14; // eax
  unsigned __int64 v15; // rax
  size_t v16; // r14
  wchar_t *v17; // rax
  wchar_t *v18; // rbp
  NTSTATUS v19; // eax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  size_t pcchLength; // [rsp+70h] [rbp+18h] BYREF

  pcchLength = a3;
  v6 = a3;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( !a2 )
  {
    return 3221225712LL;
  }
  if ( !a4 )
  {
    return 3221225714LL;
  }
  v10 = 0x7FFFFFFFLL;
  if ( !a3 )
  {
    v11 = RtlStringCchLengthW(a2, 0x7FFFFFFFuLL, &pcchLength);
    v12 = v11;
    if ( v11 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpSafeAllocAndConcatW", 1608LL, (__int64)"RtlStringCchLengthW failed [%x]", v11);
      return v12;
    }
    v6 = pcchLength;
  }
  v13 = cchToAppend;
  if ( !cchToAppend )
  {
    v14 = RtlStringCchLengthW(a4, v10, &cchToAppend);
    v12 = v14;
    if ( v14 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpSafeAllocAndConcatW", 1616LL, (__int64)"RtlStringCchLengthW failed [%x]", v14);
      return v12;
    }
    v13 = cchToAppend;
  }
  v15 = v6 + v13;
  if ( v6 + v13 < v6 )
  {
    v23 = 1626LL;
    goto LABEL_27;
  }
  v16 = v15 + 1;
  if ( v15 + 1 < v15 )
  {
    v23 = 1633LL;
LABEL_27:
    v12 = -1073741675;
    AslLogCallPrintf(1LL, (__int64)"SdbpSafeAllocAndConcatW", v23, (__int64)"RtlSizeTAdd failed [%x]", -1073741675);
    return v12;
  }
  v17 = (wchar_t *)AslAlloc((__int64)a1, 2 * v16);
  v18 = v17;
  if ( v17 )
  {
    v19 = RtlStringCchCopyNW(v17, v16, a2, v6);
    v12 = v19;
    if ( v19 >= 0 )
    {
      v19 = RtlStringCchCatNW(v18, v16, a4, v13);
      v12 = v19;
      if ( v19 >= 0 )
      {
        *a1 = v18;
        return v12;
      }
      v20 = 1657LL;
      v21 = "RtlStringCchCatW failed to cat second string [%x]";
    }
    else
    {
      v20 = 1648LL;
      v21 = "RtlStringCchCopyW failed to copy first string [%x]";
    }
    AslLogCallPrintf(1LL, (__int64)"SdbpSafeAllocAndConcatW", v20, (__int64)v21, v19);
    AslFree(v22, v18);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v12;
}
