/*
 * XREFs of FlIfFindCompartment @ 0x14019D8D0
 * Callers:
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E9D0 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlIfFindCompartment(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 11LL, a1, 16, 2, a2, 4, 0);
  if ( (int)result >= 0 )
  {
    result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL, a2, 4, 0, a3, 16, 16);
    if ( (int)result >= 0 )
      return NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL, a2, 4, 0, a4, 16, 1620);
  }
  return result;
}
