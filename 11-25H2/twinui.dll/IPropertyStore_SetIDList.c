/*
 * XREFs of IPropertyStore_SetIDList
 * Callers:
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IPropertyStore_SetIDList(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  const ITEMIDLIST *v6; // [rsp+30h] [rbp-18h]

  v6 = a3;
  v5 = 0LL;
  DWORD2(v5) = ILGetSize(a3);
  LOWORD(v5) = 4113;
  return (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)a1 + 48LL))(
           a1,
           &PKEY_DelegateIDList,
           &v5);
}
