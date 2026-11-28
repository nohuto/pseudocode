/*
 * XREFs of SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1 @ 0x1800D9060
 * Callers:
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_InitCoro$2 @ 0x1800D9000 (SystemSettings--DataModel--CMagnifierVoicesSetting--RefreshSharedVoicesAsync$_InitCoro$2.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057AE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180059E00 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005AF0C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180064FF8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ @ 0x1800CF808 (--0resume_apartment_context@impl@winrt@@QEAA@XZ.c)
 *     ??4?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D048C (--4-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@s_ea_1800D048C.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1800D051C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?ApplySharedVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z @ 0x1800D1E44 (-ApplySharedVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJV-$vector@UVoiceInf.c)
 *     ?Enumerate@VoiceList@MagnifierSpeech@@SAJAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z @ 0x1800D3524 (-Enumerate@VoiceList@MagnifierSpeech@@SAJAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@U.c)
 *     ?GetRegForm@SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEBAPEBGXZ @ 0x1800D6BC0 (-GetRegForm@SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEBAPEBGXZ.c)
 *     ?GetSharedCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG_N@Z @ 0x1800D6DA8 (-GetSharedCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG_N@Z.c)
 *     ?NotifySharedVoiceChanged@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800D838C (-NotifySharedVoiceChanged@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXV-$basic_string.c)
 *     ?RoInitialize@wil@@YA?AV?$unique_call@P6AXXZ$1?RoUninitialize@@YAXXZ$00@1@W4RO_INIT_TYPE@@@Z @ 0x1800DAA6C (-RoInitialize@wil@@YA-AV-$unique_call@P6AXXZ$1-RoUninitialize@@YAXXZ$00@1@W4RO_INIT_TYPE@@@Z.c)
 *     ?_Tidy@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXXZ @ 0x1800DD144 (-_Tidy@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD668 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4Repor.c)
 *     ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ @ 0x1800DD824 (-await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ.c)
 *     ?await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1800DD854 (-await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU-$coroutine_handle@X@experimental@std@@@Z.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1800DD8C4 (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=2
void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync__ResumeCoro_1(char *Block)
{
  __int64 v2; // rbx
  RTL_SRWLOCK **v3; // rcx
  __int64 v4; // rcx
  char *v5; // rbx
  wil::details::runtime_init_wrapper *v6; // rcx
  char v7; // al
  const char *v8; // r9
  __int64 v9; // rbx
  __int64 v10; // r8
  char *v11; // rcx
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v12; // rcx
  WCHAR *RegForm; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  int SharedCurrentActiveVoice; // r13d
  RTL_SRWLOCK **v19; // rcx
  unsigned int v20; // r8d
  RTL_SRWLOCK **v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rcx
  int v27; // [rsp+20h] [rbp-A8h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  switch ( *((_WORD *)Block + 4) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_40;
    case 2:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
      v2 = *(_QWORD *)(Block + 257);
      *((_QWORD *)Block + 2) = v2;
      if ( v2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)Block + 3, (RTL_SRWLOCK *)(v2 + 384));
      v3 = (RTL_SRWLOCK **)(Block + 24);
      if ( !*(_BYTE *)(v2 + 376) )
      {
        *(_BYTE *)(v2 + 376) = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v3);
        *((_QWORD *)Block + 4) = v2;
        Block[40] = 1;
        winrt::impl::resume_apartment_context::resume_apartment_context((LPVOID *)Block + 6);
        goto LABEL_39;
      }
      *(_BYTE *)(v2 + 377) = 1;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v3);
      if ( v2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      goto LABEL_40;
    case 4:
      v5 = Block + 104;
      wil::RoInitialize(Block + 104);
      *((_DWORD *)Block + 25) = MagnifierSpeech::VoiceList::Enumerate((_QWORD *)Block + 8);
      v7 = *v5;
      *v5 = 0;
      if ( v7 )
        RoUninitialize(v6);
      *((_QWORD *)Block + 14) = Block + 48;
      *((_QWORD *)Block + 15) = 0LL;
      *((_WORD *)Block + 4) = 6;
      if ( (unsigned __int8)winrt::impl::apartment_awaiter::await_suspend(Block + 112, Block) )
        return;
      goto LABEL_20;
    case 5:
      std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(Block + 64);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(Block + 48));
      if ( Block[40] )
      {
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)Block + 30, (RTL_SRWLOCK *)(*((_QWORD *)Block + 4) + 384LL));
        *(_BYTE *)(*((_QWORD *)Block + 4) + 376LL) = 0;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)Block + 30);
      }
      v4 = *((_QWORD *)Block + 2);
      if ( v4 )
        goto LABEL_11;
      goto LABEL_40;
    case 6:
LABEL_20:
      winrt::impl::apartment_awaiter::await_resume((winrt::impl::apartment_awaiter *)(Block + 112));
      v8 = (const char *)*((unsigned int *)Block + 25);
      if ( (int)v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          494LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          v8,
          v27);
      *((_OWORD *)Block + 8) = 0LL;
      *((_QWORD *)Block + 18) = 0LL;
      *((_QWORD *)Block + 19) = 7LL;
      *((_WORD *)Block + 64) = 0;
      v9 = *(_QWORD *)(Block + 257);
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)Block + 20, (RTL_SRWLOCK *)(v9 + 384));
      if ( *(_BYTE *)(v9 + 377) )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)Block + 20);
        std::wstring::_Tidy_deallocate((void **)Block + 16);
        v11 = Block + 64;
        goto LABEL_38;
      }
      v12 = *(SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)(v9 + 288);
      if ( v12 )
        RegForm = (WCHAR *)SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::GetRegForm(v12);
      else
        RegForm = (WCHAR *)&LocaleName;
      std::wstring::assign((_QWORD *)Block + 16, RegForm, v10);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)Block + 20);
      v14 = *((_QWORD *)Block + 10);
      *((_QWORD *)Block + 10) = 0LL;
      v15 = *((_QWORD *)Block + 9);
      *((_QWORD *)Block + 9) = 0LL;
      v16 = *((_QWORD *)Block + 8);
      *((_QWORD *)Block + 8) = 0LL;
      *((_QWORD *)Block + 21) = v16;
      *((_QWORD *)Block + 22) = v15;
      *((_QWORD *)Block + 23) = v14;
      v17 = SystemSettings::DataModel::CMagnifierVoicesSetting::ApplySharedVoiceList(
              (RTL_SRWLOCK *)v9,
              (__int64 *)Block + 21);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          506LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)v17,
          v27);
      SharedCurrentActiveVoice = SystemSettings::DataModel::CMagnifierVoicesSetting::GetSharedCurrentActiveVoice(
                                   (RTL_SRWLOCK *)v9,
                                   0LL,
                                   1);
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)Block + 24, (RTL_SRWLOCK *)(v9 + 384));
      v19 = (RTL_SRWLOCK **)(Block + 192);
      if ( *(_BYTE *)(v9 + 377) )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v19);
LABEL_37:
        std::wstring::_Tidy_deallocate((void **)Block + 16);
        v11 = Block + 64;
LABEL_38:
        std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(v11);
LABEL_39:
        *((_QWORD *)Block + 8) = 0LL;
        *((_QWORD *)Block + 9) = 0LL;
        *((_QWORD *)Block + 10) = 0LL;
        v25 = *(_QWORD *)(Block + 257);
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)Block + 11, (RTL_SRWLOCK *)(v25 + 384));
        *(_BYTE *)(v25 + 377) = 0;
        std::vector<MagnifierSpeech::VoiceInfo>::operator=((__int64 *)Block + 8, v25 + 352);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)Block + 11);
        Block[96] = 0;
        *((_WORD *)Block + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v26, Block);
        return;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v19);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)v9,
        L"PossibleValues",
        v20);
      if ( SharedCurrentActiveVoice < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          516LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)SharedCurrentActiveVoice,
          v27);
      *((_OWORD *)Block + 14) = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(
                                             (_QWORD *)Block + 16,
                                             (_QWORD *)Block + 25);
      SystemSettings::DataModel::CMagnifierVoicesSetting::NotifySharedVoiceChanged(
        (RTL_SRWLOCK *)v9,
        (__m128i *)Block + 14);
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)Block + 27, (RTL_SRWLOCK *)(v9 + 384));
      v21 = (RTL_SRWLOCK **)(Block + 216);
      if ( *(_BYTE *)(v9 + 377) )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v21);
        goto LABEL_37;
      }
      *(_BYTE *)(v9 + 376) = 0;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v21);
      std::wstring::_Tidy_deallocate((void **)Block + 16);
      std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(Block + 64);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(Block + 48));
      v24 = *((_QWORD *)Block + 2);
      if ( v24 )
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v24 + 16LL))(v24, v22, v23);
LABEL_40:
      if ( *((_WORD *)Block + 5) )
        operator delete(Block);
      return;
    case 7:
      std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(Block + 64);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(Block + 48));
      if ( Block[40] )
      {
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)Block + 31, (RTL_SRWLOCK *)(*((_QWORD *)Block + 4) + 384LL));
        *(_BYTE *)(*((_QWORD *)Block + 4) + 376LL) = 0;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)Block + 31);
      }
      v4 = *((_QWORD *)Block + 2);
      if ( v4 )
LABEL_11:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      goto LABEL_40;
    default:
      __debugbreak();
      return;
  }
}
