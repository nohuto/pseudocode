/*
 * XREFs of ?_OpenFirstItem@CSummaryPage@@AEAAJXZ
 * Callers:
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ShowRemovePropertiesDialogEx
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_GetBool
 */

__int64 __fastcall CSummaryPage::_OpenFirstItem(CSummaryPage *this)
{
  struct IShellItemArray **v1; // rsi
  int ItemAt; // edi
  struct IShellItemArray *v4; // rcx
  void *v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v7; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+40h] [rbp-10h] BYREF

  v1 = (struct IShellItemArray **)((char *)this + 64);
  if ( *((_QWORD *)this + 8)
    || (ItemAt = STORAGE_SHCreateShellItemArrayFromDataObject(
                   *((_QWORD *)this + 6),
                   (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (__int64)v1),
        ItemAt >= 0) )
  {
    ((void (__fastcall *)(struct IShellItemArray *, char *))(*v1)->lpVtbl->GetCount)(*v1, (char *)this + 72);
    v4 = *v1;
    v6 = 0LL;
    ItemAt = IShellItemArray_GetItemAt(v4, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6);
    if ( ItemAt >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        v8 = 0;
        if ( (*(int (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)v6 + 48LL))(v6, 0x10000LL, &v8) >= 0 )
        {
          *((_DWORD *)this + 26) = HIWORD(v8) & 1;
        }
      }
      v7 = 0LL;
      ItemAt = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 **))(*(_QWORD *)v6 + 64LL))(
                 v6,
                 64LL,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v7);
      if ( ItemAt >= 0 )
      {
        IPropertyStore_GetBool(v7, (__int64)&PKEY_DRM_IsProtected, (BOOL *)this + 25);
        (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)ItemAt;
}
