/*
 * XREFs of IppLogSourceConstraint @ 0x1400FB080
 * Callers:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qqbr1qbr3qqquu_EtwWriteTransfer @ 0x1400FB240 (McTemplateK0qqbr1qbr3qqquu_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

unsigned __int8 __fastcall IppLogSourceConstraint(
        __int64 a1,
        __int128 *a2,
        __int16 a3,
        __int128 *a4,
        __int16 a5,
        int a6,
        char a7,
        char a8,
        __int64 a9,
        char a10)
{
  int v14; // edi
  int v15; // r12d
  bool v16; // si
  __int16 v17; // ax
  unsigned __int8 result; // al
  __int16 v19; // ax
  UCHAR v20; // al
  int v21; // ecx
  int v22; // r8d
  char v23; // r9
  _BYTE v24[128]; // [rsp+70h] [rbp-138h] BYREF
  _BYTE v25[128]; // [rsp+F0h] [rbp-B8h] BYREF

  memset(v24, 0, sizeof(v24));
  memset(v25, 0, sizeof(v25));
  LOBYTE(v14) = 0;
  v15 = 0;
  v16 = 1;
  if ( a6 != 1 )
    v16 = a6 == 58;
  v17 = 0;
  if ( !v16 )
    v17 = a3;
  result = INETADDR_SETSOCKADDR(
             *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL),
             (__int64)v25,
             a2,
             scopeid_unspecified.Value,
             v17);
  if ( a4 )
  {
    v19 = 0;
    if ( !v16 )
      v19 = a5;
    INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL), (__int64)v24, a4, scopeid_unspecified.Value, v19);
    result = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL));
    v15 = result;
  }
  if ( (byte_1402339C5 & 0x20) != 0 )
  {
    if ( a9 )
      v14 = *(_DWORD *)(a9 + 8);
    v20 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL));
    return McTemplateK0qqbr1qbr3qqquu_EtwWriteTransfer(
             v21,
             v20,
             v22,
             *(_DWORD *)a1,
             v20,
             (__int64)v25,
             v15,
             (__int64)v24,
             v14,
             a10,
             a6,
             v23,
             v22);
  }
  return result;
}
