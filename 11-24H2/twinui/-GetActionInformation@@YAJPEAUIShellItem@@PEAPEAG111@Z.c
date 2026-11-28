/*
 * XREFs of ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x1803853E4
 * Callers:
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180386D30 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18038738C (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800C17F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B6E2C (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetActionInformation(
        IUnknown *a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v8; // r12
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  int PropStoreFromItem; // ebx
  int v13; // eax
  unsigned int v14; // edi
  unsigned __int16 *v16; // [rsp+20h] [rbp-71h] BYREF
  __int64 v17; // [rsp+28h] [rbp-69h]
  __int64 v18; // [rsp+30h] [rbp-61h]
  unsigned __int16 *v19; // [rsp+38h] [rbp-59h] BYREF
  __int64 v20; // [rsp+40h] [rbp-51h]
  __int64 v21; // [rsp+48h] [rbp-49h]
  unsigned __int16 *v22; // [rsp+50h] [rbp-41h] BYREF
  __int64 v23; // [rsp+58h] [rbp-39h]
  __int64 v24; // [rsp+60h] [rbp-31h]
  PROPERTYKEY v25; // [rsp+70h] [rbp-21h] BYREF
  _QWORD v26[10]; // [rsp+90h] [rbp-1h] BYREF
  __int64 v27; // [rsp+100h] [rbp+6Fh] BYREF
  __int64 v28; // [rsp+108h] [rbp+77h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v8 = 0LL;
  v24 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  memset(v26, 0, 24);
  v28 = 0LL;
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v28);
  PropStoreFromItem = HiddenProperties_GetPropStoreFromItem(v10, a1, v11, v9);
  if ( PropStoreFromItem < 0 )
  {
    v14 = -2147023728;
  }
  else
  {
    v27 = v28;
    if ( v28 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
    if ( !a2
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22),
          v23 = -1LL,
          v25.fmtid = (GUID)PKEY_Actions_ActionName,
          v24 = -1LL,
          v25.pid = 2,
          PropStoreFromItem = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                &v27,
                                (__int128 *)&v25,
                                &v22),
          PropStoreFromItem >= 0) )
    {
      if ( !a3
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19),
            v20 = -1LL,
            v25.fmtid = (GUID)PKEY_Actions_ActivationContext,
            v21 = -1LL,
            v25.pid = 3,
            PropStoreFromItem = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                  &v27,
                                  (__int128 *)&v25,
                                  &v19),
            PropStoreFromItem >= 0) )
      {
        if ( a4 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
          v17 = -1LL;
          v25 = PKEY_Comment;
          v18 = -1LL;
          v13 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v27, (__int128 *)&v25, &v16);
          v8 = v16;
          PropStoreFromItem = v13;
        }
      }
    }
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v27);
    v14 = PropStoreFromItem;
    if ( PropStoreFromItem >= 0 )
    {
      if ( a3 )
      {
        *a3 = v19;
        v19 = 0LL;
        v21 = 0LL;
        v20 = 0LL;
      }
      if ( a2 )
      {
        *a2 = v22;
        v22 = 0LL;
        v24 = 0LL;
        v23 = 0LL;
      }
      if ( a4 )
      {
        v16 = 0LL;
        v18 = 0LL;
        v17 = 0LL;
        *a4 = v8;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return v14;
}
