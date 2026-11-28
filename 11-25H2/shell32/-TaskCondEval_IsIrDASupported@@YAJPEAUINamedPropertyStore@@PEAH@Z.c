/*
 * XREFs of ?TaskCondEval_IsIrDASupported@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803D50A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall TaskCondEval_IsIrDASupported(struct INamedPropertyStore *a1, int *a2)
{
  SOCKET v3; // rax
  struct WSAData WSAData; // [rsp+20h] [rbp-1B8h] BYREF

  *a2 = 0;
  memset_0(&WSAData, 0, sizeof(WSAData));
  if ( !WSAStartup(0x101u, &WSAData) )
  {
    if ( WSAData.wVersion == 257 )
    {
      v3 = socket(26, 1, 0);
      if ( v3 != -1LL )
      {
        closesocket(v3);
        *a2 = 1;
      }
    }
    WSACleanup();
  }
  return 0LL;
}
