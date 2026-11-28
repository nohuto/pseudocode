/*
 * XREFs of ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x1804134A0
 * Callers:
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180411320 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ShowRemovePropertiesDialogEx @ 0x1804144D0 (ShowRemovePropertiesDialogEx.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180181F04 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x18020F81C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     IPropertyStore_GetBool @ 0x18054A694 (IPropertyStore_GetBool.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::_OpenFirstItem(CSummaryPage *this)
{
  struct IShellItemArray **v1; // rsi
  int ItemAt; // edi
  struct IShellItemArray *v4; // rcx
  void *v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+40h] [rbp-10h] BYREF

  v1 = (struct IShellItemArray **)((char *)this + 64);
  if ( *((_QWORD *)this + 8)
    || (ItemAt = STORAGE_SHCreateShellItemArrayFromDataObject(
                   *((_QWORD *)this + 6),
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   v1),
        ItemAt >= 0) )
  {
    ((void (__fastcall *)(struct IShellItemArray *, char *))(*v1)->lpVtbl->GetCount)(*v1, (char *)this + 72);
    v4 = *v1;
    v6 = 0LL;
    ItemAt = IShellItemArray_GetItemAt(v4, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6);
    if ( ItemAt >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        v8 = 0;
        if ( (*(int (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)v6 + 48LL))(v6, 0x10000LL, &v8) >= 0 )
          *((_DWORD *)this + 26) = HIWORD(v8) & 1;
      }
      v7 = 0LL;
      ItemAt = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v6 + 64LL))(
                 v6,
                 64LL,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v7);
      if ( ItemAt >= 0 )
      {
        IPropertyStore_GetBool(v7, &PKEY_DRM_IsProtected, (char *)this + 100);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)ItemAt;
}
