/*
 * XREFs of PciResizableBarGetInfoPtr @ 0x14001331C
 * Callers:
 *     PciGetBarRequirementCount @ 0x140072D44 (PciGetBarRequirementCount.c)
 *     PciPopulateBarRequirements @ 0x14007FCF0 (PciPopulateBarRequirements.c)
 *     PciResizableBarInitialize @ 0x140084F28 (PciResizableBarInitialize.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResizableBarGetInfoPtr(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 216);
  result = 0LL;
  if ( v1 )
    return v1 + 2472;
  v3 = *(_QWORD *)(a1 + 208);
  if ( v3 )
    return v3 + 48;
  return result;
}
