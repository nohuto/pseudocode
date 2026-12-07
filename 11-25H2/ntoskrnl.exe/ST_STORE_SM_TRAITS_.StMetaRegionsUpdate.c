/*
 * XREFs of ?StMetaRegionsUpdate@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callers:
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?NpNodesPageOut@NP_CONTEXT@@SAJPEAUNP_CTX@1@@Z
 *     ?StDmRegionRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAK@Z
 *     ?StStoreWorkItemCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StMetaRegionsUpdate(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r15
  int v4; // r12d
  __int64 v5; // rbp
  int v6; // r8d
  _DWORD *v8; // rax
  unsigned __int64 v9; // rcx
  unsigned int v10; // ecx
  int v11; // esi
  int v12; // ebx
  __int64 v13; // r14
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1 + 2416;
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  v8 = (_DWORD *)(a1 + 4632);
  v9 = (-(__int64)((unsigned __int8)*(_DWORD *)(a1 + 3192) != 0) & 0xFFFFFFFFFFFFFFF9uLL) + 8;
  do
  {
    v6 += *v8;
    v8 += 2;
    --v9;
  }
  while ( v9 );
  v10 = *(_DWORD *)(a1 + 3272) - v6;
  if ( (a2[4] & 1) != 0 )
  {
    v11 = 2;
    if ( v10 >= 2 )
    {
LABEL_5:
      v12 = 1075380276;
      goto LABEL_15;
    }
    v13 = a1 + 80;
    v5 = v2;
  }
  else
  {
    if ( v10 < 8 )
    {
      goto LABEL_5;
    }
    v5 = a1 + 80;
    v13 = v2;
    v11 = *(_DWORD *)(a1 + 3272) - v6;
    if ( *(_DWORD *)(v2 + 856) == v10 )
    {
      v11 = v10 - 1;
    }
  }
  v15 = 0;
  while ( v11 )
  {
    v12 = ST_STORE<SM_TRAITS>::StDmRegionRemove(v13, (int *)&v15);
    if ( v12 < 0 )
    {
      goto LABEL_15;
    }
    ++v4;
    *(_BYTE *)(((unsigned __int64)v15 >> 3) + *(_QWORD *)(v5 + 848)) |= 1 << (v15 & 7);
    ++*(_DWORD *)(v5 + 856);
    --v11;
  }
  v12 = 0;
LABEL_15:
  ST_STORE<SM_TRAITS>::StStoreWorkItemCleanup(a1, a2);
  if ( v5 == v2 && v4 && v12 != -1073741818 )
  {
    NP_CONTEXT::NpNodesPageOut((struct NP_CONTEXT::NP_CTX *)((a1 + 96) & -(__int64)(a1 != -80)));
    NP_CONTEXT::NpNodesPageOut((struct NP_CONTEXT::NP_CTX *)((a1 + 160) & -(__int64)(a1 != -144)));
  }
  return (unsigned int)v12;
}
