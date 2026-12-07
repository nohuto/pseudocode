/*
 * XREFs of ?SmReadPickStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEAPEAU?$SMKM_STORE@USM_TRAITS@@@@2@Z
 * Callers:
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callees:
 *     ?SmFeCheckPresent@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     SmKmStoreReferenceEx
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmReadPickStore(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 *a4,
        _DWORD *a5)
{
  unsigned int v5; // ebp
  struct VLOCK *v6; // r14
  unsigned int v8; // edi
  unsigned int v12; // ebx
  __int64 v13; // rax
  _DWORD *v14; // rcx
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF
  int v17; // [rsp+60h] [rbp+18h] BYREF

  v5 = *a3;
  v6 = (struct VLOCK *)(a1 + 440);
  v16 = *a3;
  v8 = 0;
  v17 = 0;
  StLockAcquireShared((struct VLOCK *)(a1 + 440));
  v12 = SMKM_STORE_MGR<SM_TRAITS>::SmFeCheckPresent(a1, a2, &v16, &v17);
  if ( v12 != 1024 )
  {
    if ( v16 == v5 || (*(_DWORD *)(a1 + 2000) & 8) != 0 )
    {
      v5 = v16;
    }
    else
    {
      v12 = 1024;
    }
  }
  StLockReleaseShared(v6);
  if ( v12 == 1024 )
  {
    return (unsigned int)-1073741275;
  }
  ++*(_DWORD *)(a1 + 2036);
  v13 = SmKmStoreReferenceEx(a1, v12);
  if ( !v13 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    v14 = a5;
    *a5 = 0;
    if ( v17 )
    {
      *v14 = 1;
    }
    *a3 = v5;
    *a4 = v13;
  }
  return v8;
}
