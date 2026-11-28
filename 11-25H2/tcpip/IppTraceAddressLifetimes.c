/*
 * XREFs of IppTraceAddressLifetimes @ 0x140140CF8
 * Callers:
 *     IppRefreshAddressLifetimes @ 0x14004BB08 (IppRefreshAddressLifetimes.c)
 *     IppCreateLocalAddress @ 0x1400514D4 (IppCreateLocalAddress.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1400D3F70 (IppCommitSetAllLocalAddressParameters.c)
 * Callees:
 *     McTemplateK0qsqqbr2qqqqqqqqjq_EtwWriteTransfer @ 0x14017D684 (McTemplateK0qsqqbr2qqqqqqqqjq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceAddressLifetimes(char a1, __int64 a2, char a3, char a4, char a5, char a6)
{
  __int64 result; // rax
  __int64 v9; // r9
  __int64 v10; // r10
  int **v11; // rax
  int *v12; // r11
  int v13; // r8d
  char v14; // di
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( (byte_1402338A4 & 0x20) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
    v11 = *(int ***)(a2 + 16);
    if ( (int *)v10 == &Ipv4Global )
    {
      v12 = 0LL;
      v13 = **v11;
    }
    else
    {
      v12 = *v11;
      v13 = 0;
    }
    v14 = 4;
    result = 6LL;
    if ( (int *)v10 != &Ipv4Global )
      v14 = 6;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v9 + 396) & 2) != 0) )
      return McTemplateK0qsqqbr2qqqqqqqqjq_EtwWriteTransfer(
               (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
               a2,
               v13,
               *(_DWORD *)(v9 + 8),
               *(_QWORD *)(v10 + 8),
               &Ipv4Global != (int *)v10 ? 0x10 : 0,
               v13,
               (__int64)v12,
               v14,
               a1,
               a3,
               a4,
               a5,
               *(_DWORD *)(a2 + 180),
               *(_DWORD *)(a2 + 172),
               *(_DWORD *)(a2 + 176),
               v9 + 60,
               a6);
  }
  return result;
}
