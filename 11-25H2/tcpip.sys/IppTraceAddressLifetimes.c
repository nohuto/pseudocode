/*
 * XREFs of IppTraceAddressLifetimes
 * Callers:
 *     IppCommitSetAllLocalAddressParameters
 *     IppCreateLocalAddress
 *     IppRefreshAddressLifetimes
 * Callees:
 *     McTemplateK0qsqqbr2qqqqqqqqjq_EtwWriteTransfer
 */

int __fastcall IppTraceAddressLifetimes(char a1, __int64 a2, char a3, char a4, char a5, char a6)
{
  _UNKNOWN **v6; // rax
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 *v11; // rax
  __int64 v12; // r11
  __int64 v13; // r8
  char v14; // di
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  v6 = &retaddr;
  if ( (unk_1402338A4 & 0x20) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
    v11 = *(__int64 **)(a2 + 16);
    if ( (int *)v10 == &Ipv4Global )
    {
      v12 = 0LL;
      v13 = *(unsigned int *)*v11;
    }
    else
    {
      v12 = *v11;
      v13 = 0LL;
    }
    v14 = 4;
    LODWORD(v6) = 6;
    if ( (int *)v10 != &Ipv4Global )
    {
      v14 = 6;
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v9 + 396) & 2) != 0) )
    {
      LODWORD(v6) = McTemplateK0qsqqbr2qqqqqqqqjq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      a2,
                      v13,
                      *(_DWORD *)(v9 + 8),
                      *(const char **)(v10 + 8),
                      &Ipv4Global != (int *)v10 ? 0x10 : 0,
                      v13,
                      v12,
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
  }
  return (int)v6;
}
