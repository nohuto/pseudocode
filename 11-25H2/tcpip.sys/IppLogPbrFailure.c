/*
 * XREFs of IppLogPbrFailure
 * Callers:
 *     IppJoinPath
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqbr1qbr3quuqbr8qbr10xqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogPbrFailure(
        __int64 a1,
        const void *a2,
        USHORT a3,
        const void *a4,
        USHORT a5,
        int a6,
        char a7,
        char a8,
        ADDRESS_FAMILY *a9,
        ADDRESS_FAMILY *a10,
        __int64 *a11,
        char a12,
        char a13)
{
  USHORT v16; // bp
  char v17; // di
  USHORT port; // ax
  int v19; // ebx
  UCHAR v20; // al
  __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // r11d
  sockaddr v25[8]; // [rsp+A0h] [rbp-138h] BYREF
  sockaddr a[8]; // [rsp+120h] [rbp-B8h] BYREF

  memset(v25, 0, sizeof(v25));
  memset(a, 0, sizeof(a));
  if ( (unk_1402338B0 & 1) != 0 )
  {
    v16 = 0;
    if ( a6 == 1 || (v17 = 0, a6 == 58) )
    {
      v17 = 1;
    }
    port = 0;
    if ( !v17 )
    {
      port = a3;
    }
    INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL), a, a2, scopeid_unspecified, port);
    if ( !v17 )
    {
      v16 = a5;
    }
    INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL), v25, a4, scopeid_unspecified, v16);
    if ( (unk_1402338B0 & 1) != 0 )
    {
      v19 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL));
      SOCKADDR_SIZE(*a10);
      v20 = SOCKADDR_SIZE(*a9);
      LOBYTE(v21) = v17 != 0 ? a8 : 0;
      LOBYTE(v22) = v17 != 0 ? a7 : 0;
      McTemplateK0qqbr1qbr3quuqbr8qbr10xqq_EtwWriteTransfer(
        *a11,
        v22,
        v21,
        *(_DWORD *)a1,
        v19,
        (__int64)a,
        v19,
        (__int64)v25,
        a6,
        v22,
        v21,
        v20,
        (__int64)a9,
        v23,
        (__int64)a10,
        *a11,
        a12,
        a13);
    }
  }
}
