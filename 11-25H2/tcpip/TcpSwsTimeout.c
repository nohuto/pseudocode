/*
 * XREFs of TcpSwsTimeout @ 0x14012E1E8
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1400B6E40 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x140105ED0 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpSwsTimeout(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-58h]
  int v3; // [rsp+30h] [rbp-48h]
  int v4; // [rsp+38h] [rbp-40h]
  GUID v5; // [rsp+50h] [rbp-28h] BYREF

  *(_WORD *)(a1 + 814) = 0;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A2 & 0x20) != 0 )
  {
    v4 = 0;
    v3 = 0;
    v2 = 0;
    *(_QWORD *)v5.Data4 = 0LL;
    *(_QWORD *)&v5.Data1 = a1;
    McTemplateK0pqpqqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_SWS_AVOIDANCE_END,
      &v5,
      a1,
      v2,
      0LL,
      v3,
      v4,
      0LL);
  }
  *(_DWORD *)(a1 + 120) |= 0x42000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
