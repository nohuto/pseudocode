/*
 * XREFs of IppLogPbrFailure @ 0x140131F84
 * Callers:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qqbr1qbr3quuqbr8qbr10xqq_EtwWriteTransfer @ 0x14017A1B8 (McTemplateK0qqbr1qbr3quuqbr8qbr10xqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppLogPbrFailure(
        __int64 a1,
        __int128 *a2,
        __int16 a3,
        __int128 *a4,
        __int16 a5,
        int a6,
        char a7,
        char a8,
        ADDRESS_FAMILY *a9,
        ADDRESS_FAMILY *a10,
        _QWORD *a11,
        char a12,
        char a13)
{
  __int64 result; // rax
  __int16 v17; // bp
  char v18; // di
  __int16 v19; // ax
  int v20; // ebx
  UCHAR v21; // al
  int v22; // r8d
  int v23; // edx
  int v24; // r11d
  _BYTE v26[128]; // [rsp+A0h] [rbp-138h] BYREF
  _BYTE v27[128]; // [rsp+120h] [rbp-B8h] BYREF

  memset(v26, 0, sizeof(v26));
  result = (__int64)memset(v27, 0, sizeof(v27));
  if ( (byte_1402338B0 & 1) != 0 )
  {
    v17 = 0;
    if ( a6 == 1 || (v18 = 0, a6 == 58) )
      v18 = 1;
    v19 = 0;
    if ( !v18 )
      v19 = a3;
    INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL), (__int64)v27, a2, scopeid_unspecified.Value, v19);
    if ( !v18 )
      v17 = a5;
    result = INETADDR_SETSOCKADDR(
               *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL),
               (__int64)v26,
               a4,
               scopeid_unspecified.Value,
               v17);
    if ( (byte_1402338B0 & 1) != 0 )
    {
      v20 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL));
      SOCKADDR_SIZE(*a10);
      v21 = SOCKADDR_SIZE(*a9);
      LOBYTE(v22) = v18 != 0 ? a8 : 0;
      LOBYTE(v23) = v18 != 0 ? a7 : 0;
      return McTemplateK0qqbr1qbr3quuqbr8qbr10xqq_EtwWriteTransfer(
               *a11,
               v23,
               v22,
               *(_DWORD *)a1,
               v20,
               (__int64)v27,
               v20,
               (__int64)v26,
               a6,
               v23,
               v22,
               v21,
               (__int64)a9,
               v24,
               (__int64)a10,
               *a11,
               a12,
               a13);
    }
  }
  return result;
}
