/*
 * XREFs of ?RmpPsmAppFamilyTableFindOrCreate@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_HOST_INFO@@PEAPEAU_RM_PSM_APP_FAMILY@@@Z
 * Callers:
 *     ?RmpActivityHostCreateHostPsm@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@KPEAPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?RmpPsmAppFamilyIdFromPsmAppInstanceId@@YAJPEAU_RM_PSM_HOST_INFO@@PEAU_RM_PSM_APP_FAMILY_ID@@@Z
 *     ?RmpPsmAppFamilyIdHash@@YA_KPEAU_RM_PSM_APP_FAMILY_ID@@@Z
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
  char *Heap; // rax
  char *v9; // rbx
  __int64 v10; // r8
  _OWORD *v11; // rdx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  _BYTE v14[544]; // [rsp+20h] [rbp-248h] BYREF

  memset_0(v14, 0, 0x218uLL);
  result = RmpPsmAppFamilyIdFromPsmAppInstanceId(a2, (struct _RM_PSM_APP_FAMILY_ID *)v14);
  if ( (int)result >= 0 )
  {
    v7 = RmpPsmAppFamilyTableFind(a1, (struct _RM_PSM_APP_FAMILY_ID *)v14);
    if ( v7 )
    {
      *a3 = v7;
    }
    else
    {
      Heap = (char *)HampAllocateHeap(0x248uLL);
      v9 = Heap;
      if ( !Heap )
      {
        return 3221225495LL;
      }
      memset_0(Heap, 0, 0x248uLL);
      v10 = 4LL;
      v11 = v9 + 16;
      v12 = v14;
      do
      {
        *v11 = *v12;
        v11[1] = v12[1];
        v11[2] = v12[2];
        v11[3] = v12[3];
        v11[4] = v12[4];
        v11[5] = v12[5];
        v11[6] = v12[6];
        v11 += 8;
        v13 = v12[7];
        v12 += 8;
        *(v11 - 1) = v13;
        --v10;
      }
      while ( v10 );
      *v11 = *v12;
      *((_QWORD *)v11 + 2) = *((_QWORD *)v12 + 2);
      *((_QWORD *)v9 + 1) = RmpPsmAppFamilyIdHash((struct _RM_PSM_APP_FAMILY_ID *)(v9 + 16));
      RmpPsmAppFamilyTableAdd(a1, (struct _RM_PSM_APP_FAMILY *)v9);
      *a3 = (struct _RM_PSM_APP_FAMILY *)v9;
    }
    return 0LL;
  }
  return result;
}
