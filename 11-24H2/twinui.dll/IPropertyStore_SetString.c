/*
 * XREFs of IPropertyStore_SetString
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z
 *     ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IPropertyStore_SetString(struct IPropertyStore *a1, __int64 a2, __int64 a3)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v5 = 0LL;
  LOWORD(v5) = 31;
  lpVtbl = a1->lpVtbl;
  *((_QWORD *)&v5 + 1) = a3;
  return ((__int64 (__fastcall *)(struct IPropertyStore *, __int64, __int128 *))lpVtbl->SetValue)(a1, a2, &v5);
}
