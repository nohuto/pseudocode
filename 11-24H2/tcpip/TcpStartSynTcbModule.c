/*
 * XREFs of TcpStartSynTcbModule @ 0x140151770
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     PplCreateLookasideList @ 0x140146088 (PplCreateLookasideList.c)
 */

__int64 __fastcall TcpStartSynTcbModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8

  SynTcbPool = (PVOID)PplCreateLookasideList(0, 0, a3, (POOL_TYPE)512, 0, 0xD0uLL, 0x54536354u, 0, 0x54536354u);
  if ( SynTcbPool )
  {
    TcpStartedModules |= 8uLL;
    return 0LL;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v3,
        L"SYN-TCB pool (TCP)");
    return 3221225495LL;
  }
}
