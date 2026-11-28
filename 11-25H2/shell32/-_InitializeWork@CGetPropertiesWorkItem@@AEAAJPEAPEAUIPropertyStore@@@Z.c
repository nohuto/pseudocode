/*
 * XREFs of ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800A7214
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18001BDE0 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800A7374 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A73EC (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CGetPropertiesWorkItem::_InitializeWork(CGetPropertiesWorkItem *this, struct IPropertyStore **a2)
{
  HRESULT StatusBarPropertyStore; // ebx
  _QWORD *v5; // rcx
  struct IShellItemArray *v6; // rcx
  const struct _GUID *v8; // [rsp+30h] [rbp-30h]
  struct IShellItemArray *v9; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  struct IShellItemArray *v11; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  StatusBarPropertyStore = 0;
  v11 = 0LL;
  v5 = (_QWORD *)((char *)this + 80);
  if ( *v5 )
    StatusBarPropertyStore = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal(v5, &v11);
  v6 = 0LL;
  v9 = 0LL;
  if ( StatusBarPropertyStore >= 0 )
  {
    if ( !*((_QWORD *)this + 12)
      || (StatusBarPropertyStore = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((char *)this + 96, &v9),
          StatusBarPropertyStore >= 0) )
    {
      StatusBarPropertyStore = PSCreateMemoryPropertyStore(
                                 &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                                 (void **)this + 17);
      if ( StatusBarPropertyStore >= 0 )
      {
        ppv = 0LL;
        StatusBarPropertyStore = SHCreateItemFromIDList(
                                   *((LPCITEMIDLIST *)this + 9),
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &ppv);
        if ( StatusBarPropertyStore >= 0 )
        {
          ILFree(*((LPITEMIDLIST *)this + 9));
          *((_QWORD *)this + 9) = 0LL;
          StatusBarPropertyStore = CreateStatusBarPropertyStore(
                                     (struct IShellItem2 *)ppv,
                                     v11,
                                     *((_DWORD *)this + 22),
                                     v9,
                                     *((_DWORD *)this + 26),
                                     (const struct _tagpropertykey *)((char *)this + 108),
                                     v8,
                                     (void **)a2);
        }
        if ( ppv )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    v6 = v9;
  }
  if ( v6 )
    ((void (__fastcall *)(struct IShellItemArray *))v6->lpVtbl->Release)(v6);
  if ( v11 )
    ((void (__fastcall *)(struct IShellItemArray *))v11->lpVtbl->Release)(v11);
  return (unsigned int)StatusBarPropertyStore;
}
