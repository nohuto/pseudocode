/*
 * XREFs of TcpStartReassemblyModule @ 0x140154C90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     PplCreateLookasideList @ 0x140146088 (PplCreateLookasideList.c)
 */

__int64 __fastcall TcpStartReassemblyModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8

  ReassemblyPool = (PVOID)PplCreateLookasideList(0, 0, a3, (POOL_TYPE)512, 0, 0x30uLL, 0x48526354u, 0, 0x48526354u);
  if ( ReassemblyPool )
  {
    TcpStartedModules |= 0x20000uLL;
    return 0LL;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v3,
        L"reassembly pool (TCP)");
    return 3221225495LL;
  }
}
