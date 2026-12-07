/*
 * XREFs of ?StDmSinglePageRetrieveSync@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAX1K@Z
 * Callers:
 *     ?StNpLeafPageIn@?$ST_STORE@USM_TRAITS@@@@SAJPEAUNP_CTX@NP_CONTEXT@@PEAX_K@Z
 * Callees:
 *     ?StDeviceIoBuild@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_WORK_ITEM@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@KPEAX@Z
 *     ?StDeviceIoIssue@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_PF_QUEUE@@@Z
 *     ?StDmDeviceIoCompletion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 *     SmWaitForSyncIo
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmSinglePageRetrieveSync(__int64 a1, _DWORD *a2, __int64 a3, unsigned int a4)
{
  int v5; // esi
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-38h]
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  _DWORD *v14; // [rsp+40h] [rbp-20h]
  __int128 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h]

  v13 = a3;
  v12 = 0LL;
  HIDWORD(v14) = 0;
  v5 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
    v14 = a2;
  }
  else
  {
    LODWORD(v14) = *a2;
  }
  v16 = 0LL;
  *(_QWORD *)(a1 + 1320) = &v12;
  v15 = 0LL;
  result = ST_STORE<SM_TRAITS>::StDmpSinglePageRetrieve(a1, a1 + 912, a4, (ULONG_PTR)&v15);
  if ( (int)result >= 1 )
  {
    v8 = (__int64)ST_STORE<SM_TRAITS>::StDeviceIoBuild(a1, (__int64)&v15, v7, v13);
    v9 = v8;
    if ( v8 )
    {
      *(_DWORD *)(v8 + 28) = *(_DWORD *)(v8 + 28) & 0xFFFFFFEF | (v5 != 0 ? 0x10 : 0) | 0xC;
      v11 = &v10;
      v10 = 0LL;
      *(_QWORD *)v8 = *(_DWORD *)v8 & 7 | 8LL;
      *v11 = v8 | *(_DWORD *)v11 & 7;
      v11 = (__int64 *)v8;
      if ( (int)ST_STORE<SM_TRAITS>::StDeviceIoIssue(a1, &v10) >= 0 )
      {
        SmWaitForSyncIo(*(_QWORD *)(a1 + 800));
      }
      result = ST_STORE<SM_TRAITS>::StDmDeviceIoCompletion(a1, v9);
      if ( (int)result >= 0 )
      {
        return 0LL;
      }
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
