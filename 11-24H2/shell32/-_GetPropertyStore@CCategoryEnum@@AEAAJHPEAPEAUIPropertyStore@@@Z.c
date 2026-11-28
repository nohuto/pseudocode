/*
 * XREFs of ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x1802D4A88
 * Callers:
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D47CC (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D3198 (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetMaxCount@CCategoryEntry@@QEAAJH@Z @ 0x1802D41B8 (-SetMaxCount@CCategoryEntry@@QEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEnum::_GetPropertyStore(HDPA *this, int a2, struct IPropertyStore **a3)
{
  CCategoryEntry *Ptr; // rax
  int v6; // edx
  CCategoryEntry *v7; // rbp
  int *v8; // rcx
  __int64 v9; // rsi
  INT_PTR v10; // rbx
  _DWORD *v11; // rax
  int PropertyStore; // ebx
  const struct _GUID *v13; // r9
  struct IShellFolder *v14; // r8
  struct IItemStore *v15; // rdx
  void *v17; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  Ptr = (CCategoryEntry *)DPA_GetPtr(this[20], a2);
  v6 = *((_DWORD *)this + 25);
  v7 = Ptr;
  if ( v6 == -1 )
  {
    v8 = (int *)this[20];
    if ( v8 )
    {
      if ( *v8 > 0 )
      {
        v9 = (unsigned int)*v8;
        v10 = 0LL;
        do
        {
          v11 = (_DWORD *)*((_QWORD *)DPA_GetPtr(this[20], v10) + 2);
          if ( v11 )
            LODWORD(v11) = *v11;
          v6 = *((_DWORD *)this + 25);
          if ( (int)v11 > v6 )
          {
            *((_DWORD *)this + 25) = (_DWORD)v11;
            v6 = (int)v11;
          }
          ++v10;
          --v9;
        }
        while ( v9 );
      }
    }
  }
  PropertyStore = CCategoryEntry::SetMaxCount(v7, v6);
  if ( PropertyStore >= 0 )
  {
    v14 = (struct IShellFolder *)this[17];
    v15 = this[6];
    v17 = 0LL;
    PropertyStore = CCategoryEntry::GetPropertyStore((struct _DSA **)v7, v15, v14, v13, &v17);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))v17)(
                        v17,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  return (unsigned int)PropertyStore;
}
