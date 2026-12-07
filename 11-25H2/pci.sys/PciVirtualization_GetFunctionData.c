/*
 * XREFs of PciVirtualization_GetFunctionData
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceSpace
 */

__int64 __fastcall PciVirtualization_GetFunctionData(
        ULONG_PTR a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        size_t a5)
{
  _WORD *v5; // r10
  __int64 v6; // rdx
  size_t Size; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  LODWORD(v9) = 0;
  v5 = *(_WORD **)(a1 + 216);
  if ( !v5 || a2 >= v5[206] )
  {
    return 0LL;
  }
  v6 = a2 * (unsigned int)(unsigned __int16)v5[203];
  LODWORD(Size) = a5;
  LOWORD(v6) = v5[202] + v6;
  PciReadDeviceSpace(a1, v6, 0, a3, a4, Size, (unsigned int *)&v9);
  return (unsigned int)v9;
}
