/*
 * XREFs of ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801B4E08
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801B8604 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B6C9C (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateShellItemWithActionInformation(
        struct IShellItem *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct IShellItem **a6)
{
  struct IShellItem **v6; // rsi
  __int64 *v11; // rax
  HRESULT ItemWithPropStore; // edi
  struct IShellItem **v13; // rbx
  __int64 v14; // rcx
  struct IShellItem **v16; // [rsp+30h] [rbp-20h] BYREF
  __int16 v17; // [rsp+38h] [rbp-18h] BYREF
  const unsigned __int16 *v18; // [rsp+40h] [rbp-10h]

  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&a6);
  ItemWithPropStore = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v11);
  if ( ItemWithPropStore >= 0 )
  {
    v13 = a6;
    v16 = a6;
    if ( a6 )
      ((void (__fastcall *)(struct IShellItem **))(*a6)[1].lpVtbl)(a6);
    v18 = a2;
    v17 = 31;
    ItemWithPropStore = ((__int64 (__fastcall *)(struct IShellItem **, __int128 *, __int16 *))(*v13)[6].lpVtbl)(
                          v13,
                          &PKEY_Actions_ActionName,
                          &v17);
    if ( ItemWithPropStore >= 0 )
    {
      v18 = a3;
      v17 = 31;
      ItemWithPropStore = ((__int64 (__fastcall *)(struct IShellItem **, __int128 *, __int16 *))(*v13)[6].lpVtbl)(
                            v13,
                            &PKEY_Actions_ActivationContext,
                            &v17);
      if ( ItemWithPropStore >= 0 )
      {
        v17 = 31;
        v18 = a4;
        ItemWithPropStore = ((__int64 (__fastcall *)(struct IShellItem **, const PROPERTYKEY *, __int16 *))(*v13)[6].lpVtbl)(
                              v13,
                              &PKEY_Comment,
                              &v17);
        if ( ItemWithPropStore >= 0 )
        {
          v18 = a5;
          v17 = 31;
          ItemWithPropStore = ((__int64 (__fastcall *)(struct IShellItem **, void *, __int16 *))(*v13)[6].lpVtbl)(
                                v13,
                                &PKEY_ConnectedSearch_HistoryDescription,
                                &v17);
        }
      }
    }
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v16);
    if ( ItemWithPropStore >= 0 )
      ItemWithPropStore = HiddenProperties_CreateItemWithPropStore(v14, a1, a6);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a6);
  return (unsigned int)ItemWithPropStore;
}
