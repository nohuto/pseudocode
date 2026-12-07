/*
 * XREFs of CreateFqbnString
 * Callers:
 *     GetAttribute
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RtlUShortAdd
 *     UShortToUnicodeString
 */

__int64 __fastcall CreateFqbnString(__int64 *a1, UNICODE_STRING **a2)
{
  __int64 v2; // rsi
  NTSTATUS appended; // ebx
  USHORT v5; // bx
  SIZE_T v6; // r14
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v8; // rdi
  USHORT pusResult; // [rsp+20h] [rbp-40h] BYREF
  UNICODE_STRING v11; // [rsp+28h] [rbp-38h] BYREF
  UNICODE_STRING Source; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  int v14; // [rsp+50h] [rbp-10h]

  v2 = *a1;
  Source = *(UNICODE_STRING *)(a1 + 1);
  v13 = 0LL;
  pusResult = _mm_cvtsi128_si32((__m128i)Source);
  v14 = 0;
  *(_DWORD *)(&v11.MaximumLength + 1) = 0;
  appended = RtlUShortAdd(pusResult, 0x32u, &pusResult);
  if ( appended >= 0 )
  {
    v5 = pusResult;
    v6 = (unsigned int)pusResult + 16;
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v6, 'ApdE');
    v8 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, v6);
      v8->MaximumLength = v5;
      v8->Buffer = &v8[1].Length;
      v8->Length = 0;
      v11.Buffer = (PWCH)&v13;
      *(_DWORD *)&v11.Length = 786432;
      appended = RtlAppendUnicodeStringToString(v8, &Source);
      if ( appended < 0 )
      {
        goto LABEL_14;
      }
      appended = RtlAppendUnicodeToString(v8, L"\\");
      if ( appended < 0 )
      {
        goto LABEL_14;
      }
      UShortToUnicodeString(HIWORD(v2), &v11.Length);
      appended = RtlAppendUnicodeStringToString(v8, &v11);
      if ( appended < 0 )
      {
        goto LABEL_14;
      }
      appended = RtlAppendUnicodeToString(v8, L".");
      if ( appended < 0 )
      {
        goto LABEL_14;
      }
      UShortToUnicodeString(WORD2(v2), &v11.Length);
      appended = RtlAppendUnicodeStringToString(v8, &v11);
      if ( appended < 0
        || (appended = RtlAppendUnicodeToString(v8, L"."), appended < 0)
        || (UShortToUnicodeString(WORD1(v2), &v11.Length),
            appended = RtlAppendUnicodeStringToString(v8, &v11),
            appended < 0)
        || (appended = RtlAppendUnicodeToString(v8, L"."), appended < 0)
        || (UShortToUnicodeString(v2, &v11.Length), appended = RtlAppendUnicodeStringToString(v8, &v11), appended < 0) )
      {
LABEL_14:
        ExFreePoolWithTag(v8, 0);
      }
      else
      {
        *a2 = v8;
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)appended;
}
