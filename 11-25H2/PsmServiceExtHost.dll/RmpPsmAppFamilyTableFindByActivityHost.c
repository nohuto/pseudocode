/*
 * XREFs of ?RmpPsmAppFamilyTableFindByActivityHost@@YAJPEAU_RM_ACTIVITY_HOST@@PEAPEAU_RM_PSM_APP_FAMILY@@@Z
 * Callers:
 *     ?ResolveUnknownExternalResourcePriorities@ExternalResourceSet@ExecutionModel@@SAXPEAVResourceManager@2@KKPEAU_ResourceInfo@2@PEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?RmpPsmAppFamilyTableFindByHostInfo@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_HOST_INFO@@PEAPEAU_RM_PSM_APP_FAMILY@@@Z
 */

__int64 __fastcall RmpPsmAppFamilyTableFindByActivityHost(struct _RM_ACTIVITY_HOST *a1, struct _RM_PSM_APP_FAMILY **a2)
{
  return RmpPsmAppFamilyTableFindByHostInfo(
           *((struct _RM_SERVICE_GLOBALS **)a1 + 6),
           (struct _RM_ACTIVITY_HOST *)((char *)a1 + 88),
           a2);
}
