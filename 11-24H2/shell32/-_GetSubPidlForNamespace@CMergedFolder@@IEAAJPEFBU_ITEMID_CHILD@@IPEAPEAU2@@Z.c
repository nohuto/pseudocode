/*
 * XREFs of ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1800E6FF4
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180042D50 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6FC0 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x1800E79D8 (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetSubPidlForNamespace(
        CMergedFolder *this,
        const ITEMIDLIST *a2,
        int a3,
        LPITEMIDLIST *a4)
{
  unsigned int v5; // esi
  unsigned int v8; // ebx
  int v9; // edi
  struct WRAPPED_IDLIST *v11; // [rsp+50h] [rbp+8h] BYREF
  LPITEMIDLIST pidl; // [rsp+68h] [rbp+20h] BYREF

  v11 = this;
  *a4 = 0LL;
  v5 = 0;
  v8 = -2147024809;
  while ( 1 )
  {
    pidl = 0LL;
    v11 = 0LL;
    if ( (int)CMergedFolder::_GetWrappedPidlAtOffset(a2, v5, &v11) < 0 )
      break;
    v9 = *(_DWORD *)a2[2].mkid.abID < 4u ? *(_DWORD *)v11 : *((unsigned __int16 *)v11 + 1);
    if ( (int)SHILCloneFirst((const ITEMIDLIST *)((char *)v11 + 4), (struct _ITEMID_CHILD **)&pidl) < 0 )
      break;
    if ( v9 == a3 )
    {
      v8 = 0;
      *a4 = pidl;
      return v8;
    }
    ILFree(pidl);
    ++v5;
  }
  return v8;
}
