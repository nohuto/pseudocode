/*
 * XREFs of IppTraceReassemblyDrop @ 0x1401402C8
 * Callers:
 *     IppGroupFragmentsForIpsnpi @ 0x1400EF340 (IppGroupFragmentsForIpsnpi.c)
 *     IppGroupFragments @ 0x14013B4E8 (IppGroupFragments.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4 (McTemplateK0qqq_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall IppTraceReassemblyDrop(int a1, __int64 a2, char a3)
{
  NTSTATUS result; // eax

  if ( (byte_1402339CE & 0x10) != 0 )
    return McTemplateK0qqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCPIP_IP_REASSEMBLY_DROP,
             &MICROSOFT_TCPIP_PROVIDER,
             a1,
             *(_WORD *)(a2 + 28),
             a3);
  return result;
}
