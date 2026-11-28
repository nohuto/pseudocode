/*
 * XREFs of IppTraceNeighborChangeNotificationEvent @ 0x14003D5D8
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x14003D3D0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyNeighborChange @ 0x140042264 (IppNotifyNeighborChange.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qbr0qbr2qqqqqq_EtwWriteTransfer @ 0x1401237C4 (McTemplateK0qbr0qbr2qqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppTraceNeighborChangeNotificationEvent(__int64 a1, char a2, char a3, char a4)
{
  __int64 result; // rax
  _DWORD *v9; // rdi
  __int16 v10; // si
  UCHAR v11; // al
  int v12; // edx
  int v13; // ecx
  _DWORD *v14; // r8
  int v15; // r10d
  __int64 v16; // r11
  _BYTE v17[128]; // [rsp+70h] [rbp-B8h] BYREF

  result = (__int64)memset(v17, 0, sizeof(v17));
  if ( (byte_1402338AB & 0x40) != 0 )
  {
    v9 = *(_DWORD **)(a1 + 8);
    v10 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v9 + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v10, (__int64)v17, (__int128 *)(a1 + 168), scopeid_unspecified.Value, 0);
    if ( (byte_1402338AB & 0x40) != 0 )
    {
      v11 = SOCKADDR_SIZE(v10);
      return McTemplateK0qbr0qbr2qqqqqq_EtwWriteTransfer(
               v13,
               v12,
               (_DWORD)v14,
               v11,
               (__int64)v17,
               v15,
               v16,
               v9[2],
               *v14,
               v12,
               a2,
               a3,
               a4);
    }
  }
  return result;
}
