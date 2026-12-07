/*
 * XREFs of ?SmProcessAddCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_WORK_ITEM@1@KPEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 * Callers:
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 * Callees:
 *     ?SmProcessIoCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKJK@Z
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmProcessAddCompletion(__int64 a1, __int64 a2, int a3, _DWORD *a4, int a5)
{
  int v6; // r8d
  unsigned int v8; // eax
  __int64 v10; // r10
  int v11; // ebx
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF

  v6 = a5;
  v8 = *(_DWORD *)(a2 + 24);
  v10 = *(_QWORD *)(a2 + 32);
  v11 = (*(_DWORD *)(a2 + 8) >> 3) & 0x7FFFFFF;
  v12 = v8;
  *(_DWORD *)v10 = a5;
  if ( v6 >= 0 && (*a4 & 0x100) != 0 )
  {
    *(_QWORD *)(v10 + 8) |= 1uLL;
  }
  if ( v11 )
  {
    SMKM_STORE_MGR<SM_TRAITS>::SmProcessIoCompletion(a1, &v12, v11, (__int64)a4, v6, 1);
    v8 = v12;
    v6 = -1073741823;
  }
  if ( v11 != a3 && (*(_DWORD *)(a2 + 12) & 0x40) == 0 )
  {
    v12 = v11 + v8;
    SMKM_STORE_MGR<SM_TRAITS>::SmProcessIoCompletion(a1, &v12, a3 - v11, (__int64)a4, v6, 1);
  }
}
