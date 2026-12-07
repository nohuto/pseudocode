/*
 * XREFs of ?RmpPsmAppFamilyTableFindByHostInfo@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_HOST_INFO@@PEAPEAU_RM_PSM_APP_FAMILY@@@Z
 * Callers:
 *     ?ApplyExternalResourcePriorities@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpPsmAppFamilyTableFindByActivityHost@@YAJPEAU_RM_ACTIVITY_HOST@@PEAPEAU_RM_PSM_APP_FAMILY@@@Z
 *     ?RmpPsmAppFamilyTableTryRemoveActivityHost@@YAJPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?RmpPsmAppFamilyCompareForHashTable@@YAKPEAU_RTL_HASH_ENTRY@@PEAX@Z
 *     ?RmpPsmAppFamilyIdFromPsmAppInstanceId@@YAJPEAU_RM_PSM_HOST_INFO@@PEAU_RM_PSM_APP_FAMILY_ID@@@Z
 *     ?RmpPsmAppFamilyIdHash@@YA_KPEAU_RM_PSM_APP_FAMILY_ID@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall RmpPsmAppFamilyTableFindByHostInfo(
        struct _RM_SERVICE_GLOBALS *a1,
        struct _RM_PSM_HOST_INFO *a2,
        struct _RM_PSM_APP_FAMILY **a3)
{
  __int64 result; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r9
  int v10; // r8d
  wchar_t v11[272]; // [rsp+30h] [rbp-248h] BYREF

  memset_0(v11, 0, 0x218uLL);
  result = RmpPsmAppFamilyIdFromPsmAppInstanceId(a2, (struct _RM_PSM_APP_FAMILY_ID *)v11);
  if ( (int)result >= 0 )
  {
    v7 = RmpPsmAppFamilyIdHash((struct _RM_PSM_APP_FAMILY_ID *)v11);
    v8 = 0LL;
LABEL_3:
    v9 = v7 & (-1LL << (*((_BYTE *)a1 + 3372) & 0x1F));
    if ( v8 )
    {
      goto LABEL_6;
    }
    v10 = *((_DWORD *)a1 + 843) >> 5;
    if ( v10 )
    {
      v8 = *((_QWORD *)a1 + 422)
         + 8LL
         * ((v10 - 1) & (HIBYTE(v9)
                       - 877075889
                       + 442596621 * (unsigned __int8)v9
                       + 37
                       * (BYTE6(v9)
                        + 37
                        * (BYTE5(v9)
                         + 37 * (BYTE4(v9) + 37 * (BYTE3(v9) + 37 * (BYTE2(v9) + 37 * (unsigned int)BYTE1(v9))))))));
LABEL_6:
      while ( 1 )
      {
        v8 = *(_QWORD *)v8;
        if ( (v8 & 1) != 0 )
        {
          break;
        }
        if ( v9 == ((-1LL << (*((_BYTE *)a1 + 3372) & 0x1F)) & *(_QWORD *)(v8 + 8)) )
        {
          if ( !v8 )
          {
            return 3221226021LL;
          }
          if ( (unsigned int)RmpPsmAppFamilyCompareForHashTable((const wchar_t *)v8, v11) )
          {
            *a3 = (struct _RM_PSM_APP_FAMILY *)v8;
            return 0LL;
          }
          goto LABEL_3;
        }
      }
    }
    return 3221226021LL;
  }
  return result;
}
