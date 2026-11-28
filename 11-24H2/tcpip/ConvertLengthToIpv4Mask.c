/*
 * XREFs of ConvertLengthToIpv4Mask @ 0x14012AD1C
 * Callers:
 *     Ipv4pHandleAddressMaskRequest @ 0x1401915F0 (Ipv4pHandleAddressMaskRequest.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertLengthToIpv4Mask(ULONG MaskLength, PULONG Mask)
{
  if ( MaskLength >= 0x21 )
  {
    *Mask = -1;
    return -1073741811;
  }
  else
  {
    *Mask = Ipv4Mask[MaskLength];
    return 0;
  }
}
