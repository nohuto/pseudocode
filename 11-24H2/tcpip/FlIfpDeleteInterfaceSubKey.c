/*
 * XREFs of FlIfpDeleteInterfaceSubKey @ 0x14019E558
 * Callers:
 *     FlIfDeleteVirtualInterface @ 0x14019D30C (FlIfDeleteVirtualInterface.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x14019F558 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall FlIfpDeleteInterfaceSubKey(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING GuidString; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszDest[256]; // [rsp+50h] [rbp-B0h] BYREF

  memset(pszDest, 0, sizeof(pszDest));
  v4 = 0LL;
  GuidString = 0LL;
  if ( RtlStringFromGUID((const GUID *const)(a1 + 84), &GuidString) >= 0
    && RtlStringCchPrintfW(pszDest, 0x100uLL, L"%ls\\%ls", a2, GuidString.Buffer) >= 0
    && (int)NetioOpenKey(pszDest, 196639LL, &v4) >= 0 )
  {
    NetioDeleteKey(v4);
  }
  if ( v4 )
    NetioCloseKey(&v4);
  if ( GuidString.Buffer )
    RtlFreeUnicodeString(&GuidString);
}
