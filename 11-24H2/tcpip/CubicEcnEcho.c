/*
 * XREFs of CubicEcnEcho @ 0x140154F64
 * Callers:
 *     CcmClientEcnEcho @ 0x14013F030 (CcmClientEcnEcho.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     ChangeHystartState @ 0x1400B5380 (ChangeHystartState.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1400B545C (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     OnSsThresh @ 0x140101068 (OnSsThresh.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall CubicEcnEcho(__int64 a1, int *a2, unsigned int *a3, unsigned int a4, int a5)
{
  unsigned int v9; // esi
  GUID v11; // [rsp+40h] [rbp-48h] BYREF

  ChangeHystartState(a1, 2, *a2, *a3);
  if ( *a2 != a4 )
  {
    OnSsThresh(a1, *a2, a4, 0);
    v9 = a5 * a4;
    if ( v9 <= 7 * *a2 / 0xAu )
      v9 = 7 * *a2 / 0xAu;
    *a3 = v9;
    *a2 = v9;
    *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
    *(_DWORD *)(a1 + 28) = *a2;
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 - 208 + 804) < 0) && byte_1402339C2 < 0 )
  {
    *(_QWORD *)v11.Data4 = 0LL;
    *(_QWORD *)&v11.Data1 = a1 - 208;
    McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CUBIC_DATA_TRANSFER_ECN, &v11);
  }
  return 0LL;
}
