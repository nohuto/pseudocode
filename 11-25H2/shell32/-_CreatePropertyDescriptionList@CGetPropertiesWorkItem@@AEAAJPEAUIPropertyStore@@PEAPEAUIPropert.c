/*
 * XREFs of ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x180075808
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18001BDE0 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180075F80 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18007627C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z @ 0x18037D6B0 (-_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGetPropertiesWorkItem::_CreatePropertyDescriptionList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList **a3)
{
  HRESULT (__stdcall *GetValue)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *); // rax
  char *v7; // r14
  GUID *v8; // rdx
  int Value; // eax
  HRESULT inited; // ebx
  const WCHAR *v11; // rdi
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  memset(&propvarIn, 0, sizeof(propvarIn));
  GetValue = a2->lpVtbl->GetValue;
  v7 = (char *)this + 108;
  v8 = (GUID *)((char *)this + 108);
  if ( (char *)GetValue == (char *)CStatusBarPropertyStore::GetValue )
    Value = CStatusBarPropertyStore::GetValue((CStatusBarPropertyStore *)a2, v8, &propvarIn);
  else
    Value = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, PROPVARIANT *))GetValue)(a2, v8, &propvarIn);
  inited = Value;
  if ( Value >= 0 )
  {
    v11 = PropVariantToStringWithDefault(&propvarIn, 0LL);
    if ( v11
      || (v11 = L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProviderEr"
                 "ror;System.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState",
          PropVariantClear(&propvarIn),
          inited = InitPropVariantFromString(
                     L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProvi"
                      "derError;System.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState",
                     &propvarIn),
          inited >= 0) )
    {
      inited = (*(__int64 (__fastcall **)(_QWORD, char *, PROPVARIANT *, __int64))(**((_QWORD **)this + 17) + 88LL))(
                 *((_QWORD *)this + 17),
                 v7,
                 &propvarIn,
                 3LL);
      if ( inited >= 0 )
      {
        inited = PSGetPropertyDescriptionListFromString(v11, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, (void **)a3);
        if ( inited >= 0 )
        {
          if ( *((_BYTE *)this + 128) )
            _RemoveLastSyncedPropFromList(*a3);
        }
      }
    }
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)inited;
}
