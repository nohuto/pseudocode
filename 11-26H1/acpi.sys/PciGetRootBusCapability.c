/*
 * XREFs of PciGetRootBusCapability
 * Callers:
 *     <none>
 * Callees:
 *     AcpiEvaluateDsmMethodOnPciRootBus
 *     AcpiUpdatePciRootFromDsmEvaluation
 */

__int64 __fastcall PciGetRootBusCapability(__int64 a1, __int64 a2)
{
  unsigned __int8 v4; // cf
  int v5; // eax
  char v6; // bl
  __int64 result; // rax
  char v8; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a2 + 24) = PciRootBusFeaturesSupported;
  *(_DWORD *)(a2 + 28) = PciRootBusFeaturesControlRequest;
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(a1 + 304);
  *(_DWORD *)(a2 + 44) = CxlBusFeaturesSupported;
  *(_DWORD *)(a2 + 48) = CxlBusFeaturesControlRequest;
  *(_DWORD *)(a2 + 52) = *(_DWORD *)(a1 + 308);
  v4 = _bittest64((const signed __int64 *)(a1 + 1008), 0x35u);
  v8 = 0;
  if ( v4 )
  {
    *(_BYTE *)(a2 + 36) = 1;
  }
  v5 = AcpiEvaluateDsmMethodOnPciRootBus(a1, &v8);
  v6 = v8;
  if ( v5 < 0 )
  {
    v6 = 0;
  }
  AcpiUpdatePciRootFromDsmEvaluation(a1);
  result = *(unsigned int *)(a1 + 220);
  *(_DWORD *)a2 = result;
  if ( v6 )
  {
    *(_BYTE *)(a2 + 4) = 1;
    *(_DWORD *)(a2 + 8) = *(unsigned __int8 *)(a1 + 231);
    result = *(unsigned __int16 *)(a1 + 232);
    *(_DWORD *)(a2 + 12) = result;
    if ( (*(_BYTE *)(a1 + 230) & 4) != 0 )
    {
      *(_BYTE *)(a2 + 16) = 1;
    }
    if ( (*(_BYTE *)(a1 + 230) & 1) != 0 )
    {
      *(_DWORD *)(a2 + 20) = 1;
    }
  }
  return result;
}
