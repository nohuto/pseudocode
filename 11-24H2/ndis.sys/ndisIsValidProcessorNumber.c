/*
 * XREFs of ?ndisIsValidProcessorNumber@@YAEU_PROCESSOR_NUMBER@@@Z
 * Callers:
 *     ?ndisRssV2UpdateIndirectionTable@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall ndisIsValidProcessorNumber(struct _PROCESSOR_NUMBER a1)
{
  USHORT Group; // bx
  unsigned __int8 Number; // [rsp+32h] [rbp+Ah]

  Number = a1.Number;
  Group = a1.Group;
  return a1.Group < KeQueryActiveGroupCount() && Number < KeQueryActiveProcessorCountEx(Group);
}
