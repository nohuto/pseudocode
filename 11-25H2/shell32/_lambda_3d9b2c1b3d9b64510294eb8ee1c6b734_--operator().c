/*
 * XREFs of _lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_::operator() @ 0x1804D0DEC
 * Callers:
 *     _lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_::_lambda_invoker_cdecl_ @ 0x1804CFE00 (_lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     wcscmp_0 @ 0x1805FD9B0 (wcscmp_0.c)
 */

__int64 __fastcall lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_::operator()(__int64 a1, HWND a2, HWND *a3)
{
  unsigned int v5; // ebx
  WCHAR ClassName[264]; // [rsp+20h] [rbp-228h] BYREF

  v5 = 1;
  memset_0(ClassName, 0, 0x208uLL);
  GetClassNameW(a2, ClassName, 260);
  if ( !wcscmp_0(ClassName, L"MSGlobalFolderOptionsStub") )
  {
    *a3 = a2;
    return 0;
  }
  return v5;
}
