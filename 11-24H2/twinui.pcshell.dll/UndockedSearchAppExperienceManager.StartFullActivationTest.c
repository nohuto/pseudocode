/*
 * XREFs of ?StartFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXW4FullActivationTestSource@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z
 * Callers:
 *     ?MinimizeToBoxMode@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?Prelaunch@UndockedSearchAppExperienceManager@@UEAAJE@Z
 *     ?Show@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 *     ?ShowWithStartWithFocusOption@UndockedSearchAppExperienceManager@@UEAAJW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_FullActivationGenerationAssigned@IIPEBG@SearchAppExperienceManagerTelemetry@@SAX$$QEAI0$$QEAPEBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50573867@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53852258@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NXZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?config_set_identity@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAAXIPEBD@Z
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?Release@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?test_id@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEBA?AU_GUID@@XZ
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::StartFullActivationTest(__int64 a1, int a2, int a3, char a4)
{
  char v4; // di
  _QWORD *v8; // r15
  const char *v9; // r8
  int v10; // edx
  char v11; // bl
  char v12; // r8
  __int16 v13; // dx
  __int16 v14; // cx
  __int64 *v15; // rax
  volatile signed __int32 **v16; // rax
  _OWORD *v17; // rax
  char v18; // r9
  __int16 v19; // r8
  __int16 v20; // dx
  winrt::hstring *v21; // rax
  winrt::hstring *v22; // rsi
  volatile signed __int32 *v23; // rdx
  wil::details::in1diag3 *v24; // rcx
  volatile signed __int32 *v25; // rcx
  volatile signed __int32 **v26; // rax
  _OWORD *v27; // rax
  char v28; // dl
  char v29; // r8
  char v30; // r9
  char v31; // r10
  char v32; // r11
  char v33; // bl
  char v34; // di
  char v35; // si
  winrt::hstring *v36; // rax
  volatile signed __int32 *v37; // rdx
  volatile signed __int32 *v38; // rdi
  volatile signed __int32 *v39; // rdi
  char v40; // cl
  char v41; // dl
  char v42; // r8
  char v43; // r9
  char v44; // r10
  char v45; // r11
  char v46; // bl
  char v47; // di
  __int64 *v48; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v50; // r9
  _TP_TIMER *v51; // rcx
  unsigned int v53; // [rsp+28h] [rbp-81h] BYREF
  __int16 v54; // [rsp+2Ch] [rbp-7Dh]
  __int16 v55; // [rsp+2Eh] [rbp-7Bh]
  char v56; // [rsp+30h] [rbp-79h]
  char v57; // [rsp+31h] [rbp-78h]
  char v58; // [rsp+32h] [rbp-77h]
  char v59; // [rsp+33h] [rbp-76h]
  char v60; // [rsp+34h] [rbp-75h]
  char v61; // [rsp+35h] [rbp-74h]
  char v62; // [rsp+36h] [rbp-73h]
  char v63; // [rsp+37h] [rbp-72h]
  LPVOID pv; // [rsp+38h] [rbp-71h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp-69h] BYREF
  __int128 v66; // [rsp+48h] [rbp-61h]
  __int128 v67; // [rsp+58h] [rbp-51h]
  volatile signed __int32 *v68; // [rsp+68h] [rbp-41h] BYREF
  LPVOID v69; // [rsp+70h] [rbp-39h] BYREF
  LPVOID v70; // [rsp+78h] [rbp-31h] BYREF
  volatile signed __int32 *v71; // [rsp+80h] [rbp-29h] BYREF
  volatile signed __int32 *v72; // [rsp+88h] [rbp-21h] BYREF
  volatile signed __int32 *v73; // [rsp+90h] [rbp-19h] BYREF
  volatile signed __int32 *v74; // [rsp+98h] [rbp-11h] BYREF
  RTL_SRWLOCK *v75; // [rsp+A0h] [rbp-9h] BYREF
  volatile signed __int32 *v76; // [rsp+A8h] [rbp-1h] BYREF
  __int128 v77; // [rsp+B0h] [rbp+7h] BYREF
  GUID v78[4]; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v4 = a4;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 816),
      0LL);
  }
  v8 = (_QWORD *)(a1 + 824);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)(a1 + 824)) )
  {
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                   (volatile signed __int32 **)(a1 + 824),
                   (__int64 *)&v68)
              + 276) = a2;
    tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v68);
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)(a1 + 824));
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53852258>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53852258>::GetImpl'::`2'::impl) )
  {
    pv = 0LL;
    if ( a2 == 2 )
    {
      v9 = "SearchFullActivationTestShowWithStart";
      v10 = 34926546;
    }
    else
    {
      if ( a2 != 4 )
      {
LABEL_11:
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                       (volatile signed __int32 **)&pv,
                       (__int64 *)&v71)
                  + 272) = a2;
        tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v71);
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                       (volatile signed __int32 **)&pv,
                       (__int64 *)&v72)
                  + 328) = a3;
        tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v72);
        v11 = *(_BYTE *)(a1 + 899);
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                      (volatile signed __int32 **)&pv,
                      (__int64 *)&v73)
                 + 340) = v11;
        tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v73);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl) )
        {
          v12 = *(_BYTE *)(a1 + 944);
          v13 = *(_WORD *)(a1 + 942);
          v14 = *(_WORD *)(a1 + 940);
          LODWORD(v66) = *(_DWORD *)(a1 + 936);
          WORD2(v66) = v14;
          WORD3(v66) = v13;
          BYTE8(v66) = v12;
          *(_DWORD *)((char *)&v66 + 9) = *(_DWORD *)(a1 + 945);
          *(_WORD *)((char *)&v66 + 13) = *(_WORD *)(a1 + 949);
          HIBYTE(v66) = *(_BYTE *)(a1 + 951);
          v15 = tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                  (volatile signed __int32 **)&pv,
                  (__int64 *)&v74);
          *(_OWORD *)(*v15 + 344) = v66;
          tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v74);
        }
        wil::AcquireSRWLockExclusive(&v75, (RTL_SRWLOCK *)(a1 + 832));
        wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)(a1 + 824));
        v16 = tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data((volatile signed __int32 **)&pv);
        wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::operator=(
          (volatile signed __int32 **)(a1 + 824),
          v16);
        tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::start(
          (volatile signed __int32 **)(a1 + 824),
          &v77);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v75);
        v17 = tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::test_id(
                a1 + 824,
                v78);
        v18 = *((_BYTE *)v17 + 8);
        v19 = *((_WORD *)v17 + 3);
        v20 = *((_WORD *)v17 + 2);
        v53 = *(_DWORD *)v17;
        v54 = v20;
        v55 = v19;
        v56 = v18;
        v57 = *((_BYTE *)v17 + 9);
        v58 = *((_BYTE *)v17 + 10);
        v59 = *((_BYTE *)v17 + 11);
        v60 = *((_BYTE *)v17 + 12);
        v61 = *((_BYTE *)v17 + 13);
        v62 = *((_BYTE *)v17 + 14);
        v63 = *((_BYTE *)v17 + 15);
        v21 = winrt::to_hstring((winrt::hstring *)&pftDueTime, &v53);
        v22 = (winrt::hstring *)(a1 + 848);
        if ( (winrt::hstring *)(a1 + 848) != v21 )
        {
          v23 = *(volatile signed __int32 **)v21;
          *(_QWORD *)v21 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 848), v23);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&pftDueTime);
        if ( pv )
        {
          tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)pv);
        }
        goto LABEL_42;
      }
      v9 = "SearchFullActivationTestPrelaunch";
      v10 = 41982798;
    }
    tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::config_set_identity(
      (wil::details::in1diag3 *)&pv,
      v10,
      (__int64)v9);
    goto LABEL_11;
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 832));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)(a1 + 824));
  if ( a2 == 2 )
  {
    if ( *v8 && tip2::details::shared_data<1,0,0>::has_ever_started(*v8 + 8LL) )
    {
      wil::details::in1diag3::FailFastImmediate_Unexpected(v24);
    }
    v25 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data((volatile signed __int32 **)(a1 + 824));
    *((_DWORD *)v25 + 6) = 34926546;
    *((_QWORD *)v25 + 4) = "SearchFullActivationTestShowWithStart";
  }
  else if ( a2 == 4 )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::config_set_identity(
      (wil::details::in1diag3 *)(a1 + 824),
      41982798,
      (__int64)"SearchFullActivationTestPrelaunch");
  }
  if ( *v8 && tip2::details::shared_data<1,0,0>::has_ever_started(*v8 + 8LL) )
  {
    wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)(a1 + 824));
  }
  v26 = tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data((volatile signed __int32 **)(a1 + 824));
  *((_DWORD *)*v26 + 18) |= 0x800u;
  tip2::details::shared_data<1,0,0>::start((__int64)(*v26 + 2), v78);
  if ( a1 != -832 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 832));
  }
  v27 = tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::test_id(
          a1 + 824,
          &v77);
  v28 = *((_BYTE *)v27 + 8);
  v29 = *((_BYTE *)v27 + 9);
  v30 = *((_BYTE *)v27 + 10);
  v31 = *((_BYTE *)v27 + 11);
  v32 = *((_BYTE *)v27 + 12);
  v33 = *((_BYTE *)v27 + 13);
  v34 = *((_BYTE *)v27 + 14);
  v35 = *((_BYTE *)v27 + 15);
  v53 = *(_DWORD *)v27;
  v54 = *((_WORD *)v27 + 2);
  v55 = *((_WORD *)v27 + 3);
  v56 = v28;
  v57 = v29;
  v58 = v30;
  v59 = v31;
  v60 = v32;
  v61 = v33;
  v62 = v34;
  v63 = v35;
  v36 = winrt::to_hstring((winrt::hstring *)&pftDueTime, &v53);
  v22 = (winrt::hstring *)(a1 + 848);
  if ( (winrt::hstring *)(a1 + 848) != v36 )
  {
    v37 = *(volatile signed __int32 **)v36;
    *(_QWORD *)v36 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 848), v37);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&pftDueTime);
  v38 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data((volatile signed __int32 **)(a1 + 824));
  v69 = (LPVOID)v38;
  if ( v38 )
  {
    _InterlockedIncrement(v38 + 90);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v38 + 2));
  *((_DWORD *)v38 + 68) = a2;
  tip2::details::shared_data<1,0,0>::end_update((__int64)(v38 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v69);
  if ( v69 )
  {
    tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)v69);
  }
  v39 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data((volatile signed __int32 **)(a1 + 824));
  v70 = (LPVOID)v39;
  if ( v39 )
  {
    _InterlockedIncrement(v39 + 90);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v39 + 2));
  *((_DWORD *)v39 + 82) = a3;
  tip2::details::shared_data<1,0,0>::end_update((__int64)(v39 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v70);
  if ( v70 )
  {
    tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)v70);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl) )
  {
    v40 = *(_BYTE *)(a1 + 944);
    v41 = *(_BYTE *)(a1 + 945);
    v42 = *(_BYTE *)(a1 + 946);
    v43 = *(_BYTE *)(a1 + 947);
    v44 = *(_BYTE *)(a1 + 948);
    v45 = *(_BYTE *)(a1 + 949);
    v46 = *(_BYTE *)(a1 + 950);
    v47 = *(_BYTE *)(a1 + 951);
    *(_QWORD *)&v67 = *(_QWORD *)(a1 + 936);
    BYTE8(v67) = v40;
    BYTE9(v67) = v41;
    BYTE10(v67) = v42;
    BYTE11(v67) = v43;
    BYTE12(v67) = v44;
    BYTE13(v67) = v45;
    BYTE14(v67) = v46;
    HIBYTE(v67) = v47;
    v48 = tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
            (volatile signed __int32 **)(a1 + 824),
            (__int64 *)&v76);
    *(_OWORD *)(*v48 + 344) = v67;
    tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v76);
  }
  v4 = a4;
LABEL_42:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
  {
    _InterlockedIncrement16((volatile signed __int16 *)(a1 + 840));
    pftDueTime = (_FILETIME)winrt::hstring::c_str(v22);
    LODWORD(v68) = *(unsigned __int16 *)(a1 + 840);
    LODWORD(pv) = a2;
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_FullActivationGenerationAssigned<unsigned int,unsigned int,unsigned short const *>(
      (int *)&pv,
      (int *)&v68,
      (const WCHAR **)&pftDueTime);
  }
  if ( v4 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
    {
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)(a1 + 816),
        0LL);
    }
  }
  else
  {
    pftDueTime = (_FILETIME)-50000000LL;
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_bc4803cd5c9339c4e5d90d56dde13999_::_lambda_invoker_cdecl_,
                        (PVOID)a1,
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 816),
      ThreadpoolTimer);
    v51 = *(_TP_TIMER **)(a1 + 816);
    if ( !v51 )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x12AA,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        v50);
    }
    SetThreadpoolTimer(v51, &pftDueTime, 0, 0);
  }
}
