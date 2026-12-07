/*
 * XREFs of ?iXlateBitfieldsToBitfields@@YAKPEAU_XLATEOBJ@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall iXlateBitfieldsToBitfields(struct _XLATEOBJ *a1, __int64 a2)
{
  unsigned int v3; // eax
  ULONG *pulXlate; // [rsp+30h] [rbp+8h] BYREF

  pulXlate = a1[1].pulXlate;
  v3 = XEPALOBJ::ulIndexToRGB((__int64)&pulXlate, a2);
  pulXlate = *(ULONG **)&a1[2].iUniq;
  return XEPALOBJ::ulDispatchGFPEFunction((__int64)&pulXlate, pulXlate[24], v3);
}
