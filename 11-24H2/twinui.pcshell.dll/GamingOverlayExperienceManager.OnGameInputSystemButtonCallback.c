/*
 * XREFs of ?OnGameInputSystemButtonCallback@GamingOverlayExperienceManager@@AEAAXPEAUIGameInputDevice@@_KW4GameInputSystemButtons@@@Z
 * Callers:
 *     ?OnGameInputSystemButtonCallbackStatic@GamingOverlayExperienceManager@@CAX_KPEAXPEAUIGameInputDevice@@0W4GameInputSystemButtons@@3@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUGamepadButtonCollectionTracker@@@?$vector@UGamepadButtonCollectionTracker@@V?$allocator@UGamepadButtonCollectionTracker@@@std@@@std@@AEAAPEAUGamepadButtonCollectionTracker@@QEAU2@AEBU2@@Z
 *     ??$bind@P8GamingOverlayExperienceManager@@EAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@ZPEAV1@AEBU?$_Ph@$00@std@@AEBU?$_Ph@$01@5@@std@@YA?AV?$_Binder@U_Unforced@std@@P8GamingOverlayExperienceManager@@EAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@ZPEAV3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@@0@$$QEAP8GamingOverlayExperienceManager@@EAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z$$QEAPEAV2@AEBU?$_Ph@$00@0@AEBU?$_Ph@$01@0@@Z
 *     ??0?$com_ptr_t@UIApplicationFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationFrame@@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0GamepadButtonCollectionTracker@@QEAA@AEBU0@@Z
 *     ??1?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1GamepadButtonCollectionTracker@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateGamepadButtonTracker@GamepadButtonTracker@@SA?AV?$shared_ptr@UGamepadButtonTracker@@@std@@AEBV?$com_ptr_t@UIGameInputDevice@@Uerr_exception_policy@wil@@@wil@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@3@11V?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@3@@Z
 *     ?HandleButtonEvent@GamepadButtonTracker@@QEAAX_N_K@Z
 *     ?HandleButtonEvent@GamingOverlayExperienceManager@@AEAAX_N0_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=8
void __fastcall GamingOverlayExperienceManager::OnGameInputSystemButtonCallback(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        char a4)
{
  char v7; // r12
  char v8; // r14
  __int64 v9; // rax
  __int128 v10; // xmm6
  __int128 v11; // xmm7
  GamepadButtonTracker **i; // rbx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // rsi
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  void **v23; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+48h] [rbp-B8h]
  char v25; // [rsp+58h] [rbp-A8h]
  char v26; // [rsp+59h] [rbp-A7h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  void ***v28; // [rsp+78h] [rbp-88h]
  unsigned __int64 v29; // [rsp+80h] [rbp-80h]
  _OWORD v30[2]; // [rsp+88h] [rbp-78h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+B0h] [rbp-50h] BYREF
  RTL_SRWLOCK *v32[2]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD Buf2[2]; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base *v34[2]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v35[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v36; // [rsp+120h] [rbp+20h] BYREF
  __int64 v37; // [rsp+130h] [rbp+30h] BYREF

  v29 = a3;
  v22 = a2;
  v7 = a4 & 1;
  v8 = (a4 & 2) != 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetImpl'::`2'::impl) )
  {
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
    v10 = *(_OWORD *)(v9 + 32);
    Buf2[0] = v10;
    v11 = *(_OWORD *)(v9 + 48);
    Buf2[1] = v11;
    v32[0] = 0LL;
    wil::AcquireSRWLockExclusive(v32, (RTL_SRWLOCK *)(a1 + 352));
    for ( i = *(GamepadButtonTracker ***)(a1 + 360); i != *(GamepadButtonTracker ***)(a1 + 368); i += 8 )
    {
      if ( !memcmp_0(i, Buf2, 0x20uLL) )
      {
        if ( i )
        {
          goto LABEL_14;
        }
        break;
      }
    }
    *(_OWORD *)v34 = 0LL;
    v21 = a1;
    v31[0] = (std::_Ref_count_base *)GamingOverlayExperienceManager::HandleNexusButtonEvent;
    LODWORD(v31[1]) = 0;
    Buf2[0] = *(_OWORD *)v31;
    v13 = std::bind<void (GamingOverlayExperienceManager::*)(APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind),GamingOverlayExperienceManager *,std::_Ph<1> const &,std::_Ph<2> const &>(
            v30,
            Buf2,
            &v21);
    v28 = 0LL;
    v23 = &std::_Func_impl_no_alloc<std::_Binder<std::_Unforced,void (GamingOverlayExperienceManager::*)(APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind),GamingOverlayExperienceManager *,std::_Ph<1> const &,std::_Ph<2> const &>,void,APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind>::`vftable';
    v24 = *(_OWORD *)v13;
    v25 = *(_BYTE *)(v13 + 16);
    v26 = *(_BYTE *)(v13 + 17);
    v27 = *(_QWORD *)(v13 + 24);
    v28 = &v23;
    v14 = *(_QWORD *)(a1 + 400);
    v15 = *(_QWORD *)(a1 + 392);
    v16 = *(_QWORD *)(a1 + 384);
    wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
      &v21,
      v22);
    GamepadButtonTracker::CreateGamepadButtonTracker((__int64)v34, &v21, v16, v15, v14, &v23);
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>(&v21);
    *(_OWORD *)v31 = 0LL;
    v21 = a1;
    *(_QWORD *)&Buf2[0] = GamingOverlayExperienceManager::HandleShareButtonEvent;
    DWORD2(Buf2[0]) = 0;
    v17 = std::bind<void (GamingOverlayExperienceManager::*)(APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind),GamingOverlayExperienceManager *,std::_Ph<1> const &,std::_Ph<2> const &>(
            v30,
            Buf2,
            &v21);
    v28 = 0LL;
    v23 = &std::_Func_impl_no_alloc<std::_Binder<std::_Unforced,void (GamingOverlayExperienceManager::*)(APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind),GamingOverlayExperienceManager *,std::_Ph<1> const &,std::_Ph<2> const &>,void,APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind>::`vftable';
    v24 = *(_OWORD *)v17;
    v25 = *(_BYTE *)(v17 + 16);
    v26 = *(_BYTE *)(v17 + 17);
    v27 = *(_QWORD *)(v17 + 24);
    v28 = &v23;
    v18 = *(_QWORD *)(a1 + 400);
    v19 = *(_QWORD *)(a1 + 392);
    v20 = *(_QWORD *)(a1 + 384);
    wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
      &v22,
      v22);
    GamepadButtonTracker::CreateGamepadButtonTracker((__int64)v31, &v22, v20, v19, v18, &v23);
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>(&v22);
    v35[0] = v10;
    v35[1] = v11;
    std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v36, v34);
    std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v37, v31);
    if ( *(_QWORD *)(a1 + 368) == *(_QWORD *)(a1 + 376) )
    {
      std::vector<GamepadButtonCollectionTracker>::_Emplace_reallocate<GamepadButtonCollectionTracker const &>(
        a1 + 360,
        *(_QWORD **)(a1 + 368),
        (const struct GamepadButtonCollectionTracker *)v35);
    }
    else
    {
      GamepadButtonCollectionTracker::GamepadButtonCollectionTracker(
        *(GamepadButtonCollectionTracker **)(a1 + 368),
        (const struct GamepadButtonCollectionTracker *)v35);
      *(_QWORD *)(a1 + 368) += 64LL;
    }
    i = (GamepadButtonTracker **)(*(_QWORD *)(a1 + 368) - 64LL);
    GamepadButtonCollectionTracker::~GamepadButtonCollectionTracker((GamepadButtonCollectionTracker *)v35);
    if ( v31[1] )
    {
      std::_Ref_count_base::_Decref(v31[1]);
    }
    if ( v34[1] )
    {
      std::_Ref_count_base::_Decref(v34[1]);
    }
LABEL_14:
    GamepadButtonTracker::HandleButtonEvent(i[4], v7, v29);
    GamepadButtonTracker::HandleButtonEvent(i[6], v8, v29);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v32);
  }
  else
  {
    GamingOverlayExperienceManager::HandleButtonEvent((RTL_SRWLOCK *)a1, v7, v8, a3);
  }
}
