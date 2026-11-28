/*
 * XREFs of PsmCreateKeyWithDynamicId @ 0x18013C320
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1800E5D1C (RtlStringCbPrintfExW.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall PsmCreateKeyWithDynamicId(__int64 Args, __int64 a2, GUID *a3, wchar_t *a4, unsigned int *a5)
{
  __int64 v7; // r8
  __int64 v9; // rax
  unsigned int v11; // ebx
  __int64 result; // rax
  int v13; // [rsp+38h] [rbp-C0h]
  _UNICODE_STRING GuidString; // [rsp+50h] [rbp-A8h] BYREF
  __int16 v15; // [rsp+60h] [rbp-98h] BYREF
  char v16; // [rsp+62h] [rbp-96h] BYREF

  v7 = -1LL;
  v9 = -1LL;
  GuidString = 0LL;
  do
    ++v9;
  while ( *(_WORD *)(a2 + 2 * v9) );
  do
    ++v7;
  while ( *(_WORD *)(Args + 2 * v7) );
  v11 = 2 * (v7 + v9) + 80;
  v15 = 35;
  GuidString.MaximumLength = 78;
  GuidString.Buffer = (PWCH)&v16;
  RtlStringFromGUIDEx(a3, &GuidString, 0);
  result = 3221225507LL;
  if ( v11 <= *a5 )
  {
    v13 = 43;
    RtlStringCbPrintfExW(
      a4,
      *a5,
      0LL,
      0LL,
      2048,
      (wchar_t *)L"%ws%wc%ws%ws",
      Args,
      v13,
      a2,
      &v15,
      *(_QWORD *)&GuidString.Length);
    result = 0LL;
  }
  *a5 = v11;
  return result;
}
