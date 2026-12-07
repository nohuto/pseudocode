/*
 * XREFs of ?RmpPsmAppFamilyTableFindOrCreate@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_HOST_INFO@@PEAPEAU_RM_PSM_APP_FAMILY@@@Z
 * Callers:
 *     ?RmHamFindOrCreateHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?RmpPsmAppFamilyIdFromPsmAppInstanceId@@YAJPEAU_RM_PSM_HOST_INFO@@PEAU_RM_PSM_APP_FAMILY_ID@@@Z
 *     ?RmpPsmAppFamilyInitialize@@YAXPEAU_RM_PSM_APP_FAMILY_ID@@PEAU_RM_PSM_APP_FAMILY@@@Z
 *     ?RmpPsmAppFamilyTableAdd@@YAXPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_APP_FAMILY@@@Z
 *     ?RmpPsmAppFamilyTableFind@@YAPEAU_RM_PSM_APP_FAMILY@@PEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_APP_FAMILY_ID@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall RmpPsmAppFamilyTableFindOrCreate(
        struct _RM_SERVICE_GLOBALS *a1,
        struct _RM_PSM_HOST_INFO *a2,
        struct _RM_PSM_APP_FAMILY **a3)
{
  __int64 result; // rax
  struct _RM_PSM_APP_FAMILY *v7; // rax
  struct _RM_PSM_APP_FAMILY *Heap; // rax
  struct _RM_PSM_APP_FAMILY *v9; // rbx
  _BYTE v10[544]; // [rsp+20h] [rbp-248h] BYREF

  memset_0(v10, 0, 0x218uLL);
  result = RmpPsmAppFamilyIdFromPsmAppInstanceId(a2, (struct _RM_PSM_APP_FAMILY_ID *)v10);
  if ( (int)result >= 0 )
  {
    v7 = RmpPsmAppFamilyTableFind(a1, (struct _RM_PSM_APP_FAMILY_ID *)v10);
    if ( v7 )
    {
      *a3 = v7;
    }
    else
    {
      Heap = (struct _RM_PSM_APP_FAMILY *)HampAllocateHeap(0x248uLL);
      v9 = Heap;
      if ( !Heap )
      {
        return 3221225495LL;
      }
      RmpPsmAppFamilyInitialize((struct _RM_PSM_APP_FAMILY_ID *)v10, Heap);
      RmpPsmAppFamilyTableAdd(a1, v9);
      *a3 = v9;
    }
    return 0LL;
  }
  return result;
}
