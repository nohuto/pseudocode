/*
 * XREFs of ACPIAmliDoubleToName
 * Callers:
 *     ACPIGetConvertToHardwareIDWide
 * Callees:
 *     RtlStringCchPrintfA
 */

NTSTATUS __fastcall ACPIAmliDoubleToName(_BYTE *a1, unsigned int a2)
{
  *a1 = (a2 >> 2) & 0x1F | 0x40;
  a1[1] = (8 * (a2 & 3)) | (a2 >> 13) & 7 | 0x40;
  a1[2] = BYTE1(a2) & 0x1F | 0x40;
  return RtlStringCchPrintfA(a1 + 3, 5uLL, "%02X%02X", BYTE2(a2), HIBYTE(a2));
}
