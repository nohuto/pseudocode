/*
 * XREFs of ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180138C1C
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180138FC0 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x18002C2CC (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180032FC0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18003F198 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ??Dvector_iterator_nothrow@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEBAAEBV?$ComPtr@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@XZ @ 0x180136CC4 (--Dvector_iterator_nothrow@-$vector_range_nothrow@U-$IVectorView@PEAVLockScreenSettingsTileData@.c)
 *     ??Yvector_iterator_nothrow@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAAAEAV012@H@Z @ 0x180136EB0 (--Yvector_iterator_nothrow@-$vector_range_nothrow@U-$IVectorView@PEAVLockScreenSettingsTileData@.c)
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x180136FDC (-AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ.c)
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x18013AAC4 (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PEAVLockScreenSettingsTileData@lockframewo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        char a2)
{
  __int64 *v3; // rbx
  int v5; // ebx
  __int64 v6; // rdx
  void *v7; // rax
  __int64 v8; // rsi
  __int64 *v9; // rbx
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  int v14; // eax
  __int64 *v15; // rax
  int v16; // ecx
  int v17; // ebx
  struct lockframework::ILockScreenSettingsTileData **v18; // rax
  int v19; // eax
  __int64 *v20; // [rsp+20h] [rbp-40h] BYREF
  int v21; // [rsp+28h] [rbp-38h]
  __int64 v22; // [rsp+30h] [rbp-30h] BYREF
  int v23; // [rsp+38h] [rbp-28h] BYREF
  int *v24; // [rsp+40h] [rbp-20h]
  int v25; // [rsp+48h] [rbp-18h]
  __int64 v26; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v28; // [rsp+88h] [rbp+28h] BYREF
  __int64 v29; // [rsp+90h] [rbp+30h] BYREF
  void *v30; // [rsp+98h] [rbp+38h] BYREF

  v3 = (__int64 *)((char *)this + 264);
  if ( !a2 && *v3 )
    return 0LL;
  if ( !*v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v3);
    *v3 = 0LL;
    v7 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v30 = v7;
    v8 = 0LL;
    if ( v7 )
    {
      v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v7);
      v30 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v30);
    if ( v8 )
    {
      *v3 = v8;
      v5 = 0;
    }
    else
    {
      v5 = -2147024882;
    }
    if ( v5 < 0 )
    {
      v6 = 578LL;
      goto LABEL_7;
    }
LABEL_15:
    v29 = 0LL;
    v9 = (__int64 *)*((_QWORD *)this + 34);
    v10 = *v9;
    if ( *((_BYTE *)this + 257) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 56))(v9, &v29);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 584LL;
LABEL_20:
        v13 = (unsigned int)v11;
        goto LABEL_21;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 48))(v9, &v29);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 588LL;
        goto LABEL_20;
      }
    }
    v28 = 0;
    v22 = v29;
    v24 = &v28;
    v25 = 0;
    v26 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 56LL))(v29, &v23);
    *v24 = v14;
    wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::get_at_current(
      &v22,
      0LL);
    v15 = &v22;
    v20 = &v22;
    v16 = 0;
    v21 = 0;
    v17 = v23;
    while ( *(int *)v15[2] >= 0 && v16 != v17 )
    {
      v18 = (struct lockframework::ILockScreenSettingsTileData **)wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::vector_iterator_nothrow::operator*(&v20);
      v19 = SystemSettings::Personalization::LockScreenStatusAppList::AddTileToAllLockScreenStatusTiles(this, *v18);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x252,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v19);
      wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::vector_iterator_nothrow::operator+=((__int64)&v20);
      v16 = v21;
      v15 = v20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v5 = v28;
    if ( v28 >= 0 )
    {
      v5 = 0;
      goto LABEL_31;
    }
    v13 = (unsigned int)v28;
    v12 = 596LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v13);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    return (unsigned int)v5;
  }
  v5 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear((_DWORD *)*v3);
  if ( v5 >= 0 )
    goto LABEL_15;
  v6 = 574LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
