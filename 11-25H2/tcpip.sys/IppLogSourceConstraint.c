/*
 * XREFs of IppLogSourceConstraint
 * Callers:
 *     IppJoinPath
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqbr1qbr3qqquu_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogSourceConstraint(
        __int64 a1,
        const void *a2,
        USHORT a3,
        const void *a4,
        USHORT a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10)
{
  int v14; // edi
  int v15; // r12d
  bool v16; // si
  USHORT port; // ax
  USHORT v18; // ax
  UCHAR v19; // al
  __int64 v20; // rcx
  __int64 v21; // r8
  char v22; // r9
  sockaddr v23[8]; // [rsp+70h] [rbp-138h] BYREF
  sockaddr a[8]; // [rsp+F0h] [rbp-B8h] BYREF

  memset(v23, 0, sizeof(v23));
  memset(a, 0, sizeof(a));
  LOBYTE(v14) = 0;
  v15 = 0;
  v16 = 1;
  if ( a6 != 1 )
  {
    v16 = a6 == 58;
  }
  port = 0;
  if ( !v16 )
  {
    port = a3;
  }
  INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL), a, a2, scopeid_unspecified, port);
  if ( a4 )
  {
    v18 = 0;
    if ( !v16 )
    {
      v18 = a5;
    }
    INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL), v23, a4, scopeid_unspecified, v18);
    v15 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL));
  }
  if ( (unk_1402338A5 & 0x20) != 0 )
  {
    if ( a9 )
    {
      v14 = *(_DWORD *)(a9 + 8);
    }
    v19 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL));
    McTemplateK0qqbr1qbr3qqquu_EtwWriteTransfer(
      v20,
      v19,
      v21,
      *(_DWORD *)a1,
      v19,
      (__int64)a,
      v15,
      (__int64)v23,
      v14,
      a10,
      a6,
      v22,
      v21);
  }
}
