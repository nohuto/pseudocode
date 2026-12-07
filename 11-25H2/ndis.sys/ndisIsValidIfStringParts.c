/*
 * XREFs of ?ndisIsValidIfStringParts@@YAEPEB_WK@Z
 * Callers:
 *     ?ndisIfInterfaceSubsystemInitialize@@YAJXZ
 *     ?ndisIsValidIfString@@YAEPEBU_IF_COUNTED_STRING_LH@@@Z
 *     ?ndisNsiChangeInterfaceInfo@@YAJPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_NSI_INTERFACE_INFORMATION_RW@@KKPEAK@Z
 *     ndisIfCreateNetworkBlock
 *     ndisIfUpdateStringIfNeeded
 *     ndisNsiChangeNetworkInfo
 * Callees:
 *     <none>
 */

bool __fastcall ndisIsValidIfStringParts(const wchar_t *a1, unsigned int a2)
{
  return a2 <= 0x200 && (a2 & 1) == 0;
}
