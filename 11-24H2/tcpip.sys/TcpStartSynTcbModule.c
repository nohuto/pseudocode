/*
 * XREFs of TcpStartSynTcbModule
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     PplCreateLookasideList
 */

__int64 __fastcall TcpStartSynTcbModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8

  SynTcbPool = PplCreateLookasideList(0LL, 0LL, a3, NonPagedPoolNx, 0, 0xD0uLL, 0x54536354u, 0, 'TScT');
  if ( SynTcbPool )
  {
    TcpStartedModules |= 8uLL;
    return 0LL;
  }
  else
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"SYN-TCB pool (TCP)");
    }
    return 3221225495LL;
  }
}
