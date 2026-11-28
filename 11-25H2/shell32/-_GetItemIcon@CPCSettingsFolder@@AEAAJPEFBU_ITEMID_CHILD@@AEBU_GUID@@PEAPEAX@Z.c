/*
 * XREFs of ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C39B0
 * Callers:
 *     ?GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C0EE0 (-GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802C0F00 (-GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1801C0B38 (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802C0BD4 (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802C4574 (-_IsValid@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_REL.c)
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x1802C45AC (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPCSettingsFolder::_GetItemIcon(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 IsValid; // rax
  _QWORD *v8; // rcx
  int PropertyFromIDList; // ebx
  _QWORD *v10; // rcx
  __int64 v11; // r9
  __int64 *v12; // rdi
  CPCSettingsFolder *v13; // rcx
  char *String; // rax
  int v15; // eax
  CPCSettingsFolder *v16; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  IsValid = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(a2);
  v8 = (_QWORD *)((IsValid + 14) & -(__int64)(IsValid != 0));
  if ( v8 )
  {
    if ( _(v8, &PCSetting::HostID::ClassicCPL) || _(v10, &PCSetting::HostID::ClassicCPLName) )
    {
      pvar.vt = 0;
      PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
                             v11,
                             (__int64)&PKEY_AppUserModel_RelaunchIconResource,
                             &pvar);
      if ( PropertyFromIDList >= 0 )
      {
        String = (char *)CPropVariant::GetString((CPropVariant *)&pvar);
        PropertyFromIDList = StringCchCopyW((char *)pszIconFile, 260LL, String);
        if ( PropertyFromIDList >= 0 )
        {
          v15 = PathParseIconLocationW(pszIconFile);
          if ( v15 > 0 )
            PropertyFromIDList = -2147467259;
          else
            PropertyFromIDList = CPCSettingsFolder::_LoadIcon(v16, pszIconFile, v15, a3, a4);
        }
      }
      PropVariantClear(&pvar);
    }
    else
    {
      v12 = (__int64 *)((char *)this + 128);
      if ( *v12 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v12)(*v12, a3, a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
      PropertyFromIDList = CPCSettingsFolder::_LoadIcon(
                             v13,
                             L"twinui.dll",
                             -10203,
                             &GUID_000214fa_0000_0000_c000_000000000046,
                             (void **)v12);
      if ( PropertyFromIDList >= 0 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v12)(*v12, a3, a4);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)PropertyFromIDList;
}
