/*
 * XREFs of TlShimQueryNonTcpRedirectRecords @ 0x140089EDC
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089870 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x140138C94 (AleRedirectRecordsDeserializeFromBuffer.c)
 */

__int64 __fastcall TlShimQueryNonTcpRedirectRecords(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  _QWORD *v5; // rsi
  char v6; // bp
  int v8; // r15d
  __int64 v10; // rax
  _QWORD *v11; // r8
  __int64 v12; // rdx

  v3 = *(_DWORD *)(a2 + 24);
  v4 = 0LL;
  v5 = *(_QWORD **)(a2 + 16);
  v6 = 0;
  v8 = a1;
  if ( v3 )
  {
    while ( v3 >= 0x10 )
    {
      v10 = *v5;
      v11 = v5;
      if ( *v5 < 0x10uLL
        || (v12 = v10 - 16, a1 = (v10 - 16 + 23) & 0xFFFFFFFFFFFFFFF8uLL, a1 < 0x10)
        || v3 < a1
        || (v5 = (_QWORD *)((char *)v5 + a1), v3 -= (v12 + 23) & 0xFFFFFFF8, *((_DWORD *)v11 + 2) != v8) )
      {
        v4 = WfpReportSysErrorAsNtStatus(a1, (int)"TlShimQueryNonTcpRedirectRecords", -1073741811);
        goto LABEL_3;
      }
      if ( *((_DWORD *)v11 + 3) == 60 )
      {
        v6 = 1;
        v4 = AleRedirectRecordsDeserializeFromBuffer(v11 + 2, v12, a3);
        if ( v4 )
          goto LABEL_12;
      }
    }
    if ( !v6 )
      goto LABEL_2;
  }
  else
  {
LABEL_2:
    *a3 = 0LL;
  }
LABEL_3:
  if ( v4 )
LABEL_12:
    WfpReportError(v4, (int)"TlShimQueryNonTcpRedirectRecords");
  return v4;
}
