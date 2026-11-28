/*
 * XREFs of ?Net_ConnectDrive@@YAHPEBGPEAG@Z @ 0x1804CD228
 * Callers:
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z @ 0x1804CDA64 (-_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall Net_ConnectDrive(WCHAR *a1, unsigned __int16 *a2)
{
  _NETRESOURCEW NetResource; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Result; // [rsp+70h] [rbp-90h] BYREF
  DWORD BufferSize[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR AccessName[264]; // [rsp+80h] [rbp-80h] BYREF

  NetResource.dwScope = 0;
  *(_QWORD *)&NetResource.dwDisplayType = 0LL;
  NetResource.lpComment = 0LL;
  Result = 0;
  NetResource.lpLocalName = 0LL;
  NetResource.lpProvider = 0LL;
  NetResource.lpRemoteName = a1;
  BufferSize[0] = 260;
  NetResource.dwType = 1;
  if ( WNetUseConnectionW(0LL, &NetResource, 0LL, 0LL, 0x84u, AccessName, BufferSize, &Result) )
    return 0LL;
  if ( a2 )
    *a2 = AccessName[0];
  return 1LL;
}
