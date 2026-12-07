/*
 * XREFs of IrqArbGetDeviceIrql
 * Callers:
 *     AcpiIrqLibSetupSciInterrupt
 *     IcSetPossibleInput
 *     IrqArbAddAllocation
 *     IrqTranslatepQueryDeviceIrql
 * Callees:
 *     _guard_dispatch_icall
 *     ProcessorGetDeviceIdtAssignment
 */

__int64 __fastcall IrqArbGetDeviceIrql(_DWORD *a1, _BYTE *a2)
{
  bool v2; // zf
  unsigned int v4; // edi
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1 == 0;
  v4 = a1[1];
  v9 = 0;
  if ( v2 )
  {
    if ( (unsigned __int8)HalPrivateDispatchTable[62](0LL, (unsigned int)a1[14]) )
    {
      v8 = 0LL;
      if ( (int)((__int64 (__fastcall **)(_DWORD *, __int64))HalPrivateDispatchTable)[59](a1, (__int64)&v9) >= 0
        && (int)ProcessorGetDeviceIdtAssignment(0LL, v9, 0, &v7) >= 0 )
      {
        v4 = DWORD1(v8);
      }
    }
  }
  *a2 = HalConvertDeviceIdtToIrql(v4);
  return 0LL;
}
