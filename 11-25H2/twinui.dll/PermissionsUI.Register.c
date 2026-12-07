/*
 * XREFs of ?Register@PermissionsUI@@SAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VPermissionsUI@@VElement@DirectUI@@V?$EmptyCreator@VPermissionsUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 */

__int64 __fastcall PermissionsUI::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI *a3)
{
  return DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI>>::Register(
           a1,
           a2,
           a3);
}
