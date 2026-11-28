/*
 * XREFs of PciFpbResourceDescriptorContainsRange @ 0x140004248
 * Callers:
 *     PciDecodeBusNumberOnSecondarySide @ 0x140005BE4 (PciDecodeBusNumberOnSecondarySide.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x14005CD88 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     PciFpbReleaseBusNumberRange @ 0x14005E108 (PciFpbReleaseBusNumberRange.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciFpbResourceDescriptorContainsRange(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  bool i; // zf

  if ( *(_DWORD *)a1 == 1 )
    return RtlAreBitsClear((PRTL_BITMAP)(a1 + 8), a2, a3 - a2 + 1);
  if ( (unsigned int)(*(_DWORD *)a1 - 2) >= 2 )
    return 0;
  v5 = (_QWORD *)(a1 + 8);
  v6 = *(_QWORD **)(a1 + 8);
  for ( i = v6 == v5; ; i = v6 == v5 )
  {
    if ( i )
      v6 = 0LL;
    if ( !v6 )
      return 0;
    if ( v6[3] <= a2 && v6[4] >= a3 )
      break;
    v6 = (_QWORD *)*v6;
  }
  return 1;
}
