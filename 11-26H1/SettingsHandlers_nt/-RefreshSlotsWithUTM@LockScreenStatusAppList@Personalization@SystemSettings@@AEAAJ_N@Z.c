/*
 * XREFs of ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180138FC0
 * Callers:
 *     _lambda_3aac2f5fc62597edf9a912a2db82afb6_::operator() @ 0x180136DB0 (_lambda_3aac2f5fc62597edf9a912a2db82afb6_--operator().c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x180138F80 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800347D0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18003EF24 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800490F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?_Tidy@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAXXZ @ 0x1800DCF2C (-_Tidy@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types.c)
 *     ??$?0V?$allocator@U_GUID@@@std@@$0A@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@_KAEBU_GUID@@AEBV?$allocator@U_GUID@@@1@@Z @ 0x180135F74 (--$-0V-$allocator@U_GUID@@@std@@$0A@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@_KAE.c)
 *     ?CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppList@23@HHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAPEAV123@@Z @ 0x18013757C (-CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppL.c)
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180138C1C (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 *     ?SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@_N@Z @ 0x180139B88 (-SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@_N@Z.c)
 *     ?GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSettingsTileManager@lockframework@@@Z @ 0x1801A2F7C (-GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSetti.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        char a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rcx
  SystemSettings::Personalization::LockScreenSingleton *v6; // rcx
  int TileManager; // ebx
  __int64 v8; // rdx
  unsigned int v10; // r12d
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  int Size; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  unsigned int i; // r15d
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, SystemSettings::Personalization::LockScreenStatusSlot **); // rdi
  int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  __int64 v21; // rdx
  int v22; // ebx
  unsigned __int64 v23; // r15
  unsigned int v24; // r12d
  struct _GUID v25; // xmm6
  __int64 v26; // rbx
  int v27; // eax
  SystemSettings::Personalization::LockScreenStatusSlot *v28; // rbx
  int v29; // eax
  __int64 v30; // r8
  int Instance; // eax
  __int64 v32; // rdx
  _BYTE v33[8]; // [rsp+38h] [rbp-49h] BYREF
  SystemSettings::Personalization::LockScreenStatusSlot *v34; // [rsp+40h] [rbp-41h] BYREF
  SystemSettings::Personalization::LockScreenStatusSlot *v35; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v36; // [rsp+50h] [rbp-31h] BYREF
  __int64 v37; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v38[3]; // [rsp+60h] [rbp-21h] BYREF
  struct _GUID v39; // [rsp+78h] [rbp-9h] BYREF
  GUID v40; // [rsp+88h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v4 = (__int64 *)((char *)this + 272);
  v5 = *((_QWORD *)this + 34);
  if ( !v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    TileManager = SystemSettings::Personalization::LockScreenSingleton::GetTileManager(
                    v6,
                    (struct lockframework::ILockScreenSettingsTileManager **)v4);
    if ( TileManager < 0 )
    {
      v8 = 606LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)TileManager);
      return (unsigned int)TileManager;
    }
    v5 = *v4;
    if ( !*v4 )
      return 1LL;
  }
  v33[0] = 0;
  TileManager = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 72LL))(v5, v33);
  if ( TileManager < 0 )
  {
    v8 = 610LL;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 256) || !v33[0] )
    return 1LL;
  TileManager = SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles(this, a2);
  if ( TileManager < 0 )
  {
    v8 = 614LL;
    goto LABEL_4;
  }
  v10 = *((_BYTE *)this + 257) != 0 ? 7 : 1;
  std::vector<_GUID>::vector<_GUID>(v38);
  v37 = 0LL;
  v11 = *v4;
  v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 80LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  Size = v12(v11, &v37);
  TileManager = Size;
  v14 = 0;
  if ( Size < 0 )
  {
    v15 = 622LL;
    goto LABEL_17;
  }
  v36 = 0;
  Size = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v37 + 56LL))(v37, &v36);
  TileManager = Size;
  if ( Size < 0 )
  {
    v15 = 624LL;
    goto LABEL_17;
  }
  for ( i = 0; i < v36; ++i )
  {
    v35 = 0LL;
    LODWORD(v34) = 0;
    v17 = v37;
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::Personalization::LockScreenStatusSlot **))(*(_QWORD *)v37 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v19 = v18(v17, i, &v35);
    v20 = retaddr;
    v14 = 0;
    if ( v19 < 0
      || (v19 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *, SystemSettings::Personalization::LockScreenStatusSlot **))(*(_QWORD *)v35 + 80LL))(
                  v35,
                  &v34),
          v20 = retaddr,
          v19 < 0) )
    {
      v21 = 629LL;
LABEL_31:
      wil::details::in1diag3::_Log_Hr(
        v20,
        (void *)v21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v19);
      goto LABEL_33;
    }
    if ( *((_BYTE *)this + 257) )
    {
      if ( !(_WORD)v34 )
        goto LABEL_33;
      v40 = GUID_NULL;
      v22 = (unsigned __int16)v34 - 1;
      if ( v22 < 0 )
        goto LABEL_33;
    }
    else
    {
      if ( ((unsigned int)v34 & 0x10000) == 0 )
        goto LABEL_33;
      v22 = 0;
      v40 = GUID_NULL;
    }
    if ( v22 < v10 )
    {
      v19 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *, GUID *))(*(_QWORD *)v35 + 64LL))(
              v35,
              &v40);
      v20 = retaddr;
      if ( v19 >= 0 )
      {
        *(GUID *)(v38[0] + 16LL * (unsigned int)v22) = v40;
        goto LABEL_33;
      }
      v21 = 649LL;
      goto LABEL_31;
    }
LABEL_33:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  }
  v23 = (__int64)(v38[1] - v38[0]) >> 4;
  LODWORD(v34) = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 26),
           &v34);
  TileManager = Size;
  if ( Size < 0 )
  {
    v15 = 661LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)Size);
LABEL_56:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Tidy((__int64)v38);
    return (unsigned int)TileManager;
  }
  v24 = (unsigned int)v34;
  while ( v14 < v23 )
  {
    v25 = *(struct _GUID *)(v38[0] + 16LL * v14);
    if ( v14 >= v24 )
    {
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      Instance = SystemSettings::Personalization::LockScreenStatusSlot::CreateInstance(
                   (__int64)this,
                   v14,
                   v30,
                   *((_QWORD *)this + 33),
                   (__int64)&v34);
      TileManager = Instance;
      if ( Instance < 0 )
      {
        v32 = 680LL;
        goto LABEL_55;
      }
      v39 = v25;
      Instance = SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(v34, &v39, 0);
      TileManager = Instance;
      if ( Instance < 0 )
      {
        v32 = 681LL;
        goto LABEL_55;
      }
      Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                   *((_QWORD *)this + 26),
                   0,
                   (__int64)v34,
                   1);
      TileManager = Instance;
      if ( Instance < 0 )
      {
        v32 = 682LL;
LABEL_55:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)Instance);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        goto LABEL_56;
      }
      ++v24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    }
    else
    {
      v35 = 0LL;
      v26 = *((_QWORD *)this + 26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v27 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              v26,
              v14,
              (__int64 *)&v35);
      TileManager = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v27);
        goto LABEL_51;
      }
      v28 = v35;
      *(_QWORD *)&v40.Data1 = v35;
      if ( v35 )
        (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v35 + 8LL))(v35);
      v39 = v25;
      v29 = SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(v28, &v39, a2);
      TileManager = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
LABEL_51:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        goto LABEL_56;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    }
    ++v14;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Tidy((__int64)v38);
  return 0LL;
}
