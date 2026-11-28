/*
 * XREFs of PsmCreateKeyWithDynamicId @ 0x180145530
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1800E862C (RtlStringCbPrintfExW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PsmCreateKeyWithDynamicId(__int64 Args, __int64 a2, GUID *a3, wchar_t *a4, unsigned int *a5)
{
  __int64 v5; // rax
  __int64 v8; // rdx
  unsigned int v10; // ebx
  __int64 result; // rax
  int v12; // [rsp+38h] [rbp-C0h]
  _UNICODE_STRING GuidString; // [rsp+50h] [rbp-A8h] BYREF
  __int16 v14; // [rsp+60h] [rbp-98h] BYREF
  char v15; // [rsp+62h] [rbp-96h] BYREF

  v5 = -1LL;
  GuidString = 0LL;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)(Args + 2 * v8) );
  do
    ++v5;
  while ( *(_WORD *)(a2 + 2 * v5) );
  v10 = 2 * (v8 + v5) + 80;
  v14 = 35;
  GuidString.MaximumLength = 78;
  GuidString.Buffer = (PWCH)&v15;
  RtlStringFromGUIDEx(a3, &GuidString, 0);
  result = 3221225507LL;
  if ( v10 <= *a5 )
  {
    v12 = 43;
    RtlStringCbPrintfExW(
      a4,
      *a5,
      0LL,
      0LL,
      2048,
      (wchar_t *)L"%ws%wc%ws%ws",
      Args,
      v12,
      a2,
      &v14,
      *(_QWORD *)&GuidString.Length);
    result = 0LL;
  }
  *a5 = v10;
  return result;
}
