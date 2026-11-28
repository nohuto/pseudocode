/*
 * XREFs of LedbatEtwEvent @ 0x1400AD4E0
 * Callers:
 *     LedbatCumulativeAck @ 0x1400AF7D0 (LedbatCumulativeAck.c)
 *     CcmClientTimeout @ 0x1401107D0 (CcmClientTimeout.c)
 *     CcmClientSpuriousTimeout @ 0x140116714 (CcmClientSpuriousTimeout.c)
 *     LedbatEnterLossRecovery @ 0x14011E58C (LedbatEnterLossRecovery.c)
 *     LedbatEcnEcho @ 0x140154EB4 (LedbatEcnEcho.c)
 * Callees:
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer @ 0x1400AE09C (McTemplateK0pqqqqhhqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall LedbatEtwEvent(__int16 *a1, char a2, unsigned __int64 a3)
{
  __int16 *v4; // r11
  __int64 v5; // r10
  char v6; // r10
  int v7; // r8d
  int v8; // eax
  __int64 result; // rax
  __int64 v10; // rdx
  int v11; // [rsp+58h] [rbp-30h]
  __int64 v12; // [rsp+60h] [rbp-28h] BYREF

  if ( (byte_1402339CA & 0x10) != 0 )
  {
    v4 = a1 - 104;
    if ( dword_140229424 )
    {
      if ( !TcpipTraceFiltersExist || (result = *((unsigned __int8 *)v4 + 804), (result & 0x80u) != 0LL) )
      {
        v5 = *((int *)a1 + 4);
        if ( (_DWORD)v5 && (v10 = *((_QWORD *)a1 + 3), v10 + v5 > a3) )
          v6 = v10 + v5 - a3;
        else
          v6 = 0;
        v7 = a1[10];
        v8 = 100 * *a1;
        v11 = v8 / v7;
        return McTemplateK0pqqqqhhqd_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                 v8 % v7,
                 (unsigned int)&v12,
                 (_DWORD)v4,
                 a2,
                 *((_DWORD *)v4 + 49),
                 *((_DWORD *)v4 + 50),
                 *((_DWORD *)v4 + 40),
                 a1[2],
                 a1[1],
                 v6,
                 v11,
                 a1 - 104,
                 0LL);
      }
    }
  }
  return result;
}
