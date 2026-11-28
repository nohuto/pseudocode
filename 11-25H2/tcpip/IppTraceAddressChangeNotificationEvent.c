/*
 * XREFs of IppTraceAddressChangeNotificationEvent @ 0x14003CCE0
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x14003C6C0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyAddressChange @ 0x140098100 (IppNotifyAddressChange.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0qbr0qqsqqqq_EtwWriteTransfer @ 0x14003BEBC (McTemplateK0qbr0qqsqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppTraceAddressChangeNotificationEvent(__int64 a1, char a2, char a3, char a4, char a5)
{
  __int64 result; // rax
  __int16 v10; // di
  UCHAR v11; // al
  __int64 v12; // r10
  __int64 v13; // rdx
  __int64 v14; // rcx
  _DWORD *v15; // r8
  _BYTE v16[128]; // [rsp+60h] [rbp-A8h] BYREF

  result = (__int64)memset(v16, 0, sizeof(v16));
  if ( (byte_1402338AB & 0x20) != 0 )
  {
    v10 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v10, (__int64)v16, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( (byte_1402338AB & 0x20) != 0 )
    {
      v11 = SOCKADDR_SIZE(v10);
      return McTemplateK0qbr0qqsqqqq_EtwWriteTransfer(
               v14,
               v13,
               (__int64)v15,
               v11,
               (__int64)v16,
               *(_DWORD *)(v12 + 8),
               *v15,
               *(const char **)(v13 + 8),
               a2,
               a3,
               a4,
               a5);
    }
  }
  return result;
}
