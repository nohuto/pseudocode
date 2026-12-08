/*
 * XREFs of IPropertyStore_SetBool
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z
 *     ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IPropertyStore_SetBool(struct IPropertyStore *a1, __int64 a2, int a3)
{
  __int16 v3; // ax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v5 = 0LL;
  LOWORD(v5) = 11;
  v3 = 0;
  if ( a3 )
  {
    v3 = -1;
  }
  WORD4(v5) = v3;
  return ((__int64 (__fastcall *)(struct IPropertyStore *, __int64, __int128 *))a1->lpVtbl->SetValue)(a1, a2, &v5);
}
