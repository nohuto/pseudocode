/*
 * XREFs of CalcStringContiguousBufferSizeFromLength @ 0x1401AD190
 * Callers:
 *     GetAttribute @ 0x1401ACAF0 (GetAttribute.c)
 * Callees:
 *     RtlUShortAdd @ 0x1400C8BBC (RtlUShortAdd.c)
 */

NTSTATUS __fastcall CalcStringContiguousBufferSizeFromLength(USHORT a1, _DWORD *a2)
{
  NTSTATUS result; // eax
  _DWORD *v3; // r9
  int v4; // r10d
  USHORT pusResult; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  pusResult = 0;
  result = RtlUShortAdd(a1, 2u, &pusResult);
  if ( result >= 0 )
  {
    *v3 = pusResult + 16;
    return v4;
  }
  return result;
}
