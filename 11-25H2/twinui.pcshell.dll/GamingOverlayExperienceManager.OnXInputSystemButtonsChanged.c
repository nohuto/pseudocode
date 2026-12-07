/*
 * XREFs of ?OnXInputSystemButtonsChanged@GamingOverlayExperienceManager@@AEAAXK_N0@Z
 * Callers:
 *     ?ProcessControllerInput@GamingOverlayExperienceManager@@AEAA_NKPEA_NPEAK@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUGamepadButtonCollectionTracker@@@?$vector@UGamepadButtonCollectionTracker@@V?$allocator@UGamepadButtonCollectionTracker@@@std@@@std@@AEAAPEAUGamepadButtonCollectionTracker@@QEAU2@AEBU2@@Z
 *     ??$bind@P8GamingOverlayExperienceManager@@EAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@ZPEAV1@AEBU?$_Ph@$00@std@@AEBU?$_Ph@$01@5@@std@@YA?AV?$_Binder@U_Unforced@std@@P8GamingOverlayExperienceManager@@EAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@ZPEAV3@AEBU?$_Ph@$00@2@AEBU?$_Ph@$01@2@@0@$$QEAP8GamingOverlayExperienceManager@@EAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z$$QEAPEAV2@AEBU?$_Ph@$00@0@AEBU?$_Ph@$01@0@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0GamepadButtonCollectionTracker@@QEAA@AEBU0@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1GamepadButtonCollectionTracker@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateGamepadButtonTracker@GamepadButtonTracker@@SA?AV?$shared_ptr@UGamepadButtonTracker@@@std@@KP6AKKPEAU_XINPUT_VIBRATION@@@_EV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@3@22V?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@3@@Z
 *     ?HandleButtonEvent@GamepadButtonTracker@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall GamingOverlayExperienceManager::OnXInputSystemButtonsChanged(
        GamingOverlayExperienceManager *this,
        int a2,
        char a3,
        char a4)
{
  GamepadButtonTracker **i; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  GamingOverlayExperienceManager *v12; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v14[3]; // [rsp+68h] [rbp-A0h] BYREF
  char v15; // [rsp+80h] [rbp-88h]
  char v16; // [rsp+81h] [rbp-87h]
  __int64 v17; // [rsp+88h] [rbp-80h]
  _QWORD *v18; // [rsp+A0h] [rbp-68h]
  __int128 v19; // [rsp+A8h] [rbp-60h]
  __int128 v20; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v21; // [rsp+E8h] [rbp-20h] BYREF
  std::_Ref_count_base *v22[2]; // [rsp+108h] [rbp+0h] BYREF
  RTL_SRWLOCK *v23[2]; // [rsp+118h] [rbp+10h] BYREF
  __m256i v24; // [rsp+128h] [rbp+20h] BYREF
  __int64 v25; // [rsp+148h] [rbp+40h] BYREF
  __int64 v26; // [rsp+158h] [rbp+50h] BYREF
  __m256i *v27; // [rsp+160h] [rbp+58h]
  std::_Ref_count_base *v28[2]; // [rsp+168h] [rbp+60h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled(this);
  v19 = 0LL;
  LOBYTE(v19) = a2;
  v23[0] = 0LL;
  wil::AcquireSRWLockExclusive(v23, (RTL_SRWLOCK *)this + 44);
  for ( i = (GamepadButtonTracker **)*((_QWORD *)this + 45); i != *((GamepadButtonTracker ***)this + 46); i += 8 )
  {
    if ( *(unsigned __int8 *)i == a2 )
    {
      goto LABEL_12;
    }
  }
  *(_OWORD *)v28 = 0LL;
  v12 = this;
  v22[0] = (std::_Ref_count_base *)&GamingOverlayExperienceManager::HandleNexusButtonEvent;
  LODWORD(v22[1]) = 0;
  v13 = *(_OWORD *)v22;
  v9 = std::bind<void (GamingOverlayExperienceManager::*)(APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind),GamingOverlayExperienceManager *,std::_Ph<1> const &,std::_Ph<2> const &>(
         &v20,
         &v13,
         &v12);
  v18 = 0LL;
  v14[0] = &std::_Func_impl_no_alloc<std::_Binder<std::_Unforced,void (GamingOverlayExperienceManager::*)(APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind),GamingOverlayExperienceManager *,std::_Ph<1> const &,std::_Ph<2> const &>,void,APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind>::`vftable';
  *(_OWORD *)&v14[1] = *(_OWORD *)v9;
  v15 = *(_BYTE *)(v9 + 16);
  v16 = *(_BYTE *)(v9 + 17);
  v17 = *(_QWORD *)(v9 + 24);
  v18 = v14;
  GamepadButtonTracker::CreateGamepadButtonTracker(
    (wil::details *)v28,
    a2,
    *((_QWORD *)this + 39),
    *((_QWORD *)this + 48),
    *((_QWORD *)this + 49),
    *((_QWORD *)this + 50),
    v14);
  *(_OWORD *)v22 = 0LL;
  v12 = this;
  *(_QWORD *)&v13 = &GamingOverlayExperienceManager::HandleShareButtonEvent;
  DWORD2(v13) = 0;
  v10 = std::bind<void (GamingOverlayExperienceManager::*)(APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind),GamingOverlayExperienceManager *,std::_Ph<1> const &,std::_Ph<2> const &>(
          &v21,
          &v13,
          &v12);
  v27 = 0LL;
  v24.m256i_i64[0] = (__int64)&std::_Func_impl_no_alloc<std::_Binder<std::_Unforced,void (GamingOverlayExperienceManager::*)(APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind),GamingOverlayExperienceManager *,std::_Ph<1> const &,std::_Ph<2> const &>,void,APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind>::`vftable';
  *(_OWORD *)&v24.m256i_u64[1] = *(_OWORD *)v10;
  v24.m256i_i16[12] = *(_WORD *)(v10 + 16);
  v25 = *(_QWORD *)(v10 + 24);
  v27 = &v24;
  GamepadButtonTracker::CreateGamepadButtonTracker(
    (wil::details *)v22,
    a2,
    *((_QWORD *)this + 39),
    *((_QWORD *)this + 48),
    *((_QWORD *)this + 49),
    *((_QWORD *)this + 50),
    &v24);
  *(_OWORD *)v24.m256i_i8 = v19;
  *(_OWORD *)&v24.m256i_u64[2] = 0LL;
  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v25, v28);
  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v26, v22);
  if ( *((_QWORD *)this + 46) == *((_QWORD *)this + 47) )
  {
    std::vector<GamepadButtonCollectionTracker>::_Emplace_reallocate<GamepadButtonCollectionTracker const &>(
      (__int64)this + 360,
      *((_QWORD **)this + 46),
      (const struct GamepadButtonCollectionTracker *)&v24);
  }
  else
  {
    GamepadButtonCollectionTracker::GamepadButtonCollectionTracker(
      *((GamepadButtonCollectionTracker **)this + 46),
      (const struct GamepadButtonCollectionTracker *)&v24);
    *((_QWORD *)this + 46) += 64LL;
  }
  i = (GamepadButtonTracker **)(*((_QWORD *)this + 46) - 64LL);
  GamepadButtonCollectionTracker::~GamepadButtonCollectionTracker((GamepadButtonCollectionTracker *)&v24);
  if ( v22[1] )
  {
    std::_Ref_count_base::_Decref(v22[1]);
  }
  if ( v28[1] )
  {
    std::_Ref_count_base::_Decref(v28[1]);
  }
LABEL_12:
  v11 = 1000 * GetTickCount64();
  GamepadButtonTracker::HandleButtonEvent(i[4], a3, v11);
  GamepadButtonTracker::HandleButtonEvent(i[6], a4, v11);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v23);
}
