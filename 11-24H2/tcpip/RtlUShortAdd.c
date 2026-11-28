/*
 * XREFs of RtlUShortAdd @ 0x1400C87FC
 * Callers:
 *     SegLibPvtUsoInitialize @ 0x1400C80E4 (SegLibPvtUsoInitialize.c)
 *     SegLibPvtGetTcpDataOffset @ 0x1400C86E8 (SegLibPvtGetTcpDataOffset.c)
 *     GetEnterpriseContext @ 0x1400CAE50 (GetEnterpriseContext.c)
 *     CreateFqbnString @ 0x1401ACA50 (CreateFqbnString.c)
 *     GetAttribute @ 0x1401ACCA0 (GetAttribute.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1401AD340 (CalcStringContiguousBufferSizeFromLength.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUShortAdd(USHORT usAugend, USHORT usAddend, USHORT *pusResult)
{
  bool v3; // cf
  USHORT v4; // dx

  v3 = (unsigned __int16)(usAddend + usAugend) < usAugend;
  if ( (unsigned __int16)(usAddend + usAugend) < usAugend )
    v4 = -1;
  else
    v4 = usAddend + usAugend;
  *pusResult = v4;
  return v3 ? 0xC0000095 : 0;
}
