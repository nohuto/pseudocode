/*
 * XREFs of ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x18030C1A0
 * Callers:
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x18030C2B0 (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x1805BBFD4 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800BE384 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall GetComputerNameForUNCPathEx(
        const unsigned __int16 *a1,
        char *a2,
        unsigned int a3,
        const unsigned __int16 **a4)
{
  __int64 v5; // rsi
  unsigned int v6; // ebx
  PWSTR v7; // rax
  unsigned __int64 v9; // rax
  PCWSTR ppszServer; // [rsp+20h] [rbp-28h] BYREF

  v5 = a3;
  ppszServer = 0LL;
  v6 = -2147024809;
  if ( PathIsUNCEx(a1, &ppszServer) )
  {
    v7 = StrChrW(ppszServer, 0x5Cu);
    if ( v7 )
    {
      v9 = v7 - ppszServer;
      if ( v9 )
        return (unsigned int)StringCchCopyNW(a2, v5, (char *)ppszServer, v9);
    }
    else if ( *ppszServer )
    {
      return (unsigned int)StringCchCopyW(a2, (unsigned int)v5, (char *)ppszServer);
    }
  }
  return v6;
}
