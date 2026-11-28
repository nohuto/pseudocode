/*
 * XREFs of TcpTcbReassemblyCheckConflicts @ 0x1400A1D70
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbReassemblyEmptyList @ 0x1400A3698 (TcpTcbReassemblyEmptyList.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x14012200C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbReassemblyCheckConflicts(__int64 a1, __int64 a2, int a3, char a4)
{
  int v5; // ecx
  __int64 v6; // rax
  int v7; // edx
  int v9; // [rsp+20h] [rbp-48h]
  _QWORD v10[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( a2 )
    v5 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v5 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL);
  if ( !v6 )
    return 0LL;
  v7 = v5 + a3 - (*(_DWORD *)(v6 + 20) + *(_DWORD *)(v6 + 24));
  if ( ((*(_BYTE *)(v6 + 16) & 1) == 0 || v7 <= 0) && ((a4 & 1) == 0 || v7 >= 0) )
    return 0LL;
  TcpTcbReassemblyEmptyList(a1);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A3 & 4) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 136);
    v10[1] = 0LL;
    v10[0] = a1;
    McTemplateK0pqqzq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_FLUSH_REASSEMBLY,
      (unsigned int)v10,
      a1,
      v9);
  }
  return 3221225473LL;
}
