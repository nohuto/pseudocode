/*
 * XREFs of CreateFqbnString @ 0x1401ACA50
 * Callers:
 *     GetAttribute @ 0x1401ACCA0 (GetAttribute.c)
 * Callees:
 *     RtlUShortAdd @ 0x1400C87FC (RtlUShortAdd.c)
 *     UShortToUnicodeString @ 0x1401AD280 (UShortToUnicodeString.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall CreateFqbnString(__int64 *a1, _UNICODE_STRING **a2)
{
  unsigned __int64 v2; // rsi
  NTSTATUS appended; // ebx
  USHORT v5; // bx
  size_t v6; // r14
  _UNICODE_STRING *Pool2; // rax
  _UNICODE_STRING *v8; // rdi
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
    Pool2 = (_UNICODE_STRING *)ExAllocatePool2(66LL, v6, 1097884741LL);
    v8 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, v6);
      v8->MaximumLength = v5;
      v8->Buffer = (PWCH)&v8[1];
      v8->Length = 0;
      v11.Buffer = (PWCH)&v13;
      *(_DWORD *)&v11.Length = 786432;
      appended = RtlAppendUnicodeStringToString(v8, &Source);
      if ( appended < 0 )
        goto LABEL_14;
      appended = RtlAppendUnicodeToString(v8, L"\\");
      if ( appended < 0 )
        goto LABEL_14;
      UShortToUnicodeString(HIWORD(v2), &v11);
      appended = RtlAppendUnicodeStringToString(v8, &v11);
      if ( appended < 0 )
        goto LABEL_14;
      appended = RtlAppendUnicodeToString(v8, L".");
      if ( appended < 0 )
        goto LABEL_14;
      UShortToUnicodeString(HIDWORD(v2), &v11);
      appended = RtlAppendUnicodeStringToString(v8, &v11);
      if ( appended < 0
        || (appended = RtlAppendUnicodeToString(v8, L"."), appended < 0)
        || (UShortToUnicodeString(v2 >> 16, &v11), appended = RtlAppendUnicodeStringToString(v8, &v11), appended < 0)
        || (appended = RtlAppendUnicodeToString(v8, L"."), appended < 0)
        || (UShortToUnicodeString((unsigned __int16)v2, &v11),
            appended = RtlAppendUnicodeStringToString(v8, &v11),
            appended < 0) )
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
