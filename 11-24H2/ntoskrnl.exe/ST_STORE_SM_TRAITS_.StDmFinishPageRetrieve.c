/*
 * XREFs of ?StDmFinishPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@J@Z
 * Callers:
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 * Callees:
 *     ?SmStMapRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEADPEAU1@KKKK@Z
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmPageError@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@J@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     SmMapPage
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmFinishPageRetrieve(
        __int64 a1,
        ULONG_PTR a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  _QWORD *v5; // rbx
  _DWORD *v6; // rdi
  bool v10; // zf
  char *v12; // r12
  unsigned __int64 v13; // r15
  unsigned int v14; // ebp
  int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 result; // rax
  unsigned __int64 v19; // r9
  int v20; // [rsp+20h] [rbp-38h]
  int v21; // [rsp+60h] [rbp+8h] BYREF

  v5 = (_QWORD *)(a2 + 8);
  v6 = (_DWORD *)(a2 + 20);
  v10 = (*(_DWORD *)(a1 + 776) & 0x20000) == 0;
  v21 = 0;
  if ( !v10 && (*v5 == 2LL || (*v6 & 0xC) != 0) )
  {
    v12 = SMKM_STORE<SM_TRAITS>::SmStMapRegion(
            *(_QWORD *)(a1 + 800),
            *(_DWORD *)a2 >> *(_DWORD *)(a1 + 812),
            16 * (*(_DWORD *)a2 & *(_DWORD *)(a1 + 808)),
            a4,
            2u);
    v13 = (unsigned __int64)SmMapPage(*(_QWORD *)(a4 + 16), &v21)
        + 4096 * (unsigned __int64)*(unsigned __int16 *)(a2 + 6);
  }
  else
  {
    v12 = 0LL;
    v13 = 0LL;
  }
  if ( *v5 == 2LL )
  {
    v19 = v13 | 1;
    if ( (*(_DWORD *)(a4 + 8) & 0x8000000) == 0 )
    {
      v19 = v13;
    }
    v14 = ST_STORE<SM_TRAITS>::StDmSinglePageCopy(
            a1,
            *(void **)(a3 + 16),
            (__int64)v12,
            v19,
            (LARGE_INTEGER)a2,
            (_QWORD *)a3);
  }
  else
  {
    v14 = a5;
  }
  v15 = *v6 & 0xC;
  if ( v15 )
  {
    if ( v15 == 4 )
    {
      v14 = -1073740576;
    }
    else if ( v15 == 8 )
    {
      v14 = -1073740574;
    }
    v14 = ST_STORE<SM_TRAITS>::StDmPageError(a1, v12, (__m128i *)v13, a2, a3, v14);
    v6 = (_DWORD *)(a2 + 20);
    v5 = (_QWORD *)(a2 + 8);
  }
  if ( (*v6 & 1) == 0 )
  {
    *v5 = 0LL;
    return v14;
  }
  v16 = *(_DWORD *)a2 >> *(_DWORD *)(a1 + 812);
  v17 = *(_QWORD *)(a1 + 800);
  if ( (*(_BYTE *)(v17 + 6821) & 4) != 0 )
  {
    SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v17, v16, 0LL, a4, v20, 0);
    *v5 = 0LL;
    return v14;
  }
  SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(v17, v16, 0LL, a4, v20, 0);
  result = v14;
  *v5 = 0LL;
  return result;
}
