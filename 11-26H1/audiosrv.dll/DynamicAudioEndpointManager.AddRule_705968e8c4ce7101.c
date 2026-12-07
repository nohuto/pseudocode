/*
 * XREFs of ?AddRule@DynamicAudioEndpointManager@@QEAAJPEAUIAudioProcess@@PEAU_DynamicRoutingRule@@PEA_J@Z
 * Callers:
 *     ?AddRule@DynamicAudioEndpointManager@@QEAAJPEAXPEAU_DynamicRoutingRule@@PEA_J@Z
 * Callees:
 *     ??$_Try_emplace@AEB_J$$V@?$map@_JV?$ComPtr@UIUnknown@@@WRL@Microsoft@@U?$less@_J@std@@V?$allocator@U?$pair@$$CB_JV?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_JV?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@PEAX@std@@_N@1@AEB_J@Z
 *     ??$MakeAndInitialize@VAvoidEndpointPolicyRule@@UIPolicyRule@@AEAPEAUIAudioProcess@@AEAPEAU_DynamicRoutingRule@@@Details@WRL@Microsoft@@YAJPEAPEAUIPolicyRule@@AEAPEAUIAudioProcess@@AEAPEAU_DynamicRoutingRule@@@Z
 *     ??$MakeAndInitialize@VCommunicationsRemapPolicyRule@@UIPolicyRule@@AEAPEAUIAudioProcess@@AEAPEAU_DynamicRoutingRule@@@Details@WRL@Microsoft@@YAJPEAPEAUIPolicyRule@@AEAPEAUIAudioProcess@@AEAPEAU_DynamicRoutingRule@@@Z
 *     ??$MakeAndInitialize@VRemapPolicyRule@@UIPolicyRule@@AEAPEAUIAudioProcess@@AEAPEAU_DynamicRoutingRule@@@Details@WRL@Microsoft@@YAJPEAPEAUIPolicyRule@@AEAPEAUIAudioProcess@@AEAPEAU_DynamicRoutingRule@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?BuildRefreshListAndAddRule@DynamicAudioEndpointManager@@AEAAJ_NW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEAUIPolicyRule@@QEAY05_N@Z
 *     ?ClearPerProcessRouting@DynamicAudioEndpointManager@@AEAAJQEAY05_NK@Z
 *     ?FindRule@DynamicAudioEndpointManager@@AEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@W4RuleType@@PEAV?$CAtlList@PEAUIPolicyRule@@V?$CElementTraits@PEAUIPolicyRule@@@ATL@@@ATL@@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?RefreshPublishedDefaults@DynamicAudioEndpointManager@@AEAAJQEAY05_NK@Z
 *     ?RemoveAll@?$CAtlList@PEAUIPolicyRule@@V?$CElementTraits@PEAUIPolicyRule@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveRuleAndBuildRefreshList@DynamicAudioEndpointManager@@AEAAJPEAUIAudioProcess@@PEAUIUnknown@@_NQEAY05_N@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VerifyListIntegrityAndRefreshDependencies@DynamicAudioEndpointManager@@AEAA_NQEAY05_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall DynamicAudioEndpointManager::AddRule(
        RTL_SRWLOCK *this,
        struct IAudioProcess *a2,
        struct _DynamicRoutingRule *a3,
        __int64 *a4)
{
  char v7; // r14
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // r9
  signed int v10; // r8d
  signed int v11; // edx
  DynamicAudioEndpointManager *v12; // rcx
  int v13; // ebx
  DynamicAudioEndpointManager *v14; // rcx
  int Rule; // eax
  DynamicAudioEndpointManager *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // eax
  DynamicAudioEndpointManager *v20; // rcx
  int v21; // eax
  DynamicAudioEndpointManager *v22; // rcx
  int v23; // eax
  DynamicAudioEndpointManager *v24; // rcx
  DynamicAudioEndpointManager *v25; // rcx
  int v26; // eax
  DynamicAudioEndpointManager *v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  DynamicAudioEndpointManager *v30; // rcx
  int v31; // eax
  DynamicAudioEndpointManager *v32; // rcx
  DynamicAudioEndpointManager *v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  DynamicAudioEndpointManager *v36; // rcx
  int refreshed; // eax
  DynamicAudioEndpointManager *v38; // rcx
  DynamicAudioEndpointManager *v39; // rcx
  struct IUnknown *v40; // rbx
  RTL_SRWLOCK *v41; // rsi
  __int64 v42; // rax
  __int64 v43; // r14
  int v44; // eax
  char v46; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v47; // [rsp+34h] [rbp-CCh] BYREF
  int v48[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v49; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v50[7]; // [rsp+41h] [rbp-BFh] BYREF
  struct IAudioProcess *v51; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v52; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v53; // [rsp+58h] [rbp-A8h] BYREF
  struct _DynamicRoutingRule *v54; // [rsp+60h] [rbp-A0h] BYREF
  int v55[4]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v56; // [rsp+78h] [rbp-88h]
  __int128 v57; // [rsp+80h] [rbp-80h]
  int v58; // [rsp+90h] [rbp-70h]
  _QWORD v59[3]; // [rsp+98h] [rbp-68h] BYREF
  char v60; // [rsp+B0h] [rbp-50h]
  char *v61; // [rsp+C0h] [rbp-40h]
  RTL_SRWLOCK *v62; // [rsp+C8h] [rbp-38h]
  struct IAudioProcess **v63; // [rsp+D0h] [rbp-30h]
  struct IUnknown **v64; // [rsp+D8h] [rbp-28h]
  __int64 *v65; // [rsp+E0h] [rbp-20h]
  RTL_SRWLOCK **v66; // [rsp+E8h] [rbp-18h]
  unsigned int *v67; // [rsp+F0h] [rbp-10h]
  char v68; // [rsp+F8h] [rbp-8h]
  _BYTE v69[288]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v70; // [rsp+220h] [rbp+120h] BYREF
  int v71; // [rsp+228h] [rbp+128h]
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v51 = a2;
  v54 = a3;
  v70 = 0LL;
  v71 = 0;
  v47 = 0;
  v52 = 0LL;
  v7 = 1;
  v46 = 0;
  v8 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v53 = v8;
  v61 = &v46;
  v62 = this;
  v63 = &v51;
  v64 = &v52;
  v65 = &v70;
  v66 = &v53;
  v67 = &v47;
  v68 = 1;
  *(_QWORD *)v48 = 0LL;
  v10 = *(_DWORD *)a3;
  if ( (*(int *)a3 < 0 || v10 >= 6) && v10 != 0x7FFF || (v11 = *((_DWORD *)a3 + 1), v11 > 2) )
  {
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
    if ( v46 )
    {
      DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
        (DynamicAudioEndpointManager *)this,
        v51,
        v52,
        1,
        (bool (*const)[6])&v70);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v53,
        0LL);
      if ( v47 )
      {
        DynamicAudioEndpointManager::ClearPerProcessRouting(v12, (bool (*const)[6])&v70, v47);
      }
      DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
    }
    v13 = -2147024809;
LABEL_99:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v53);
LABEL_106:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v52);
    return (unsigned int)v13;
  }
  switch ( *((_DWORD *)a3 + 2) )
  {
    case 1:
      *(_QWORD *)v48 = 0LL;
      v13 = Microsoft::WRL::Details::MakeAndInitialize<AvoidEndpointPolicyRule,IPolicyRule,IAudioProcess * &,_DynamicRoutingRule * &>(
              v48,
              &v51,
              &v54);
      if ( v13 < 0 )
      {
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
        if ( v46 )
        {
          DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
            (DynamicAudioEndpointManager *)this,
            v51,
            v52,
            1,
            (bool (*const)[6])&v70);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
            &v53,
            0LL);
          if ( v47 )
          {
            DynamicAudioEndpointManager::ClearPerProcessRouting(v33, (bool (*const)[6])&v70, v47);
          }
          DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
        }
        goto LABEL_99;
      }
      break;
    case 2:
      *(_QWORD *)v48 = 0LL;
      v31 = Microsoft::WRL::Details::MakeAndInitialize<RemapPolicyRule,IPolicyRule,IAudioProcess * &,_DynamicRoutingRule * &>(
              v48,
              &v51,
              &v54);
      v13 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          401LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
          (const char *)(unsigned int)v31);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
        if ( v46 )
        {
          DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
            (DynamicAudioEndpointManager *)this,
            v51,
            v52,
            1,
            (bool (*const)[6])&v70);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
            &v53,
            0LL);
          if ( v47 )
          {
            DynamicAudioEndpointManager::ClearPerProcessRouting(v32, (bool (*const)[6])&v70, v47);
          }
          DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
        }
        goto LABEL_99;
      }
      break;
    case 3:
      *(_OWORD *)v55 = 0LL;
      v56 = 0LL;
      v57 = 0LL;
      v58 = 10;
      Rule = DynamicAudioEndpointManager::FindRule((__int64)this, v11, v10, v9, (__int64 *)v55);
      v13 = Rule;
      if ( Rule < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          409LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
          (const char *)(unsigned int)Rule);
        ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::RemoveAll((__int64)v55);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
        if ( v46 )
        {
          DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
            (DynamicAudioEndpointManager *)this,
            v51,
            v52,
            1,
            (bool (*const)[6])&v70);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
            &v53,
            0LL);
          if ( v47 )
          {
            DynamicAudioEndpointManager::ClearPerProcessRouting(v16, (bool (*const)[6])&v70, v47);
          }
          DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
        }
        goto LABEL_99;
      }
      if ( v56 )
      {
        memset_0(v69, 0, 0x114uLL);
        v7 = 0;
        if ( !*(_QWORD *)v55 )
        {
          ATL::AtlThrowImpl(-2147467259);
        }
        v17 = *(_QWORD *)(*(_QWORD *)v55 + 16LL);
        v18 = *(_QWORD *)v48;
        *(_QWORD *)v48 = v17;
        if ( v17 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
          v17 = *(_QWORD *)v48;
        }
        if ( v18 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          v17 = *(_QWORD *)v48;
        }
        v19 = (*(__int64 (__fastcall **)(__int64, struct IAudioProcess *, _BYTE *))(*(_QWORD *)v17 + 88LL))(
                v17,
                v51,
                v69);
        v13 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            422LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
            (const char *)(unsigned int)v19);
          ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::RemoveAll((__int64)v55);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
          if ( v46 )
          {
            DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
              (DynamicAudioEndpointManager *)this,
              v51,
              v52,
              1,
              (bool (*const)[6])&v70);
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &v53,
              0LL);
            if ( v47 )
            {
              DynamicAudioEndpointManager::ClearPerProcessRouting(v20, (bool (*const)[6])&v70, v47);
            }
            DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
          }
          goto LABEL_99;
        }
        v21 = (*(__int64 (__fastcall **)(_QWORD, struct IAudioProcess *))(**(_QWORD **)v48 + 72LL))(*(_QWORD *)v48, v51);
        v13 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            425LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
            (const char *)(unsigned int)v21);
          ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::RemoveAll((__int64)v55);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
          if ( v46 )
          {
            DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
              (DynamicAudioEndpointManager *)this,
              v51,
              v52,
              1,
              (bool (*const)[6])&v70);
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &v53,
              0LL);
            if ( v47 )
            {
              DynamicAudioEndpointManager::ClearPerProcessRouting(v22, (bool (*const)[6])&v70, v47);
            }
            DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
          }
          goto LABEL_99;
        }
        v59[0] = v48;
        v59[1] = &v51;
        v59[2] = v69;
        v60 = 1;
        v23 = (*(__int64 (__fastcall **)(_QWORD, struct IAudioProcess *, struct _DynamicRoutingRule *))(**(_QWORD **)v48 + 96LL))(
                *(_QWORD *)v48,
                v51,
                a3);
        v13 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            437LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
            (const char *)(unsigned int)v23);
          v50[0] = 0;
          v49 = 0;
          (*(void (__fastcall **)(_QWORD, struct IAudioProcess *, _BYTE *, char *))(**(_QWORD **)v48 + 80LL))(
            *(_QWORD *)v48,
            v51,
            v50,
            &v49);
          (*(void (__fastcall **)(_QWORD, struct IAudioProcess *, _BYTE *))(**(_QWORD **)v48 + 96LL))(
            *(_QWORD *)v48,
            v51,
            v69);
          ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::RemoveAll((__int64)v55);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
          if ( v46 )
          {
            DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
              (DynamicAudioEndpointManager *)this,
              v51,
              v52,
              1,
              (bool (*const)[6])&v70);
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &v53,
              0LL);
            if ( v47 )
            {
              DynamicAudioEndpointManager::ClearPerProcessRouting(v24, (bool (*const)[6])&v70, v47);
            }
            DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
          }
          goto LABEL_99;
        }
        if ( !DynamicAudioEndpointManager::VerifyListIntegrityAndRefreshDependencies(
                (DynamicAudioEndpointManager *)this,
                (bool (*const)[6])&v70) )
        {
          v13 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            442LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
            (const char *)0x80004005LL);
          v49 = 0;
          v50[0] = 0;
          (*(void (__fastcall **)(_QWORD, struct IAudioProcess *, char *, _BYTE *))(**(_QWORD **)v48 + 80LL))(
            *(_QWORD *)v48,
            v51,
            &v49,
            v50);
          (*(void (__fastcall **)(_QWORD, struct IAudioProcess *, _BYTE *))(**(_QWORD **)v48 + 96LL))(
            *(_QWORD *)v48,
            v51,
            v69);
          ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::RemoveAll((__int64)v55);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
          if ( v46 )
          {
            DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
              (DynamicAudioEndpointManager *)this,
              v51,
              v52,
              1,
              (bool (*const)[6])&v70);
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &v53,
              0LL);
            if ( v47 )
            {
              DynamicAudioEndpointManager::ClearPerProcessRouting(v25, (bool (*const)[6])&v70, v47);
            }
            DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
          }
          goto LABEL_99;
        }
      }
      else
      {
        v28 = *(_QWORD *)v48;
        *(_QWORD *)v48 = 0LL;
        if ( v28 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
        v29 = Microsoft::WRL::Details::MakeAndInitialize<CommunicationsRemapPolicyRule,IPolicyRule,IAudioProcess * &,_DynamicRoutingRule * &>(
                v48,
                &v51,
                &v54);
        v13 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            448LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
            (const char *)(unsigned int)v29);
          ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::RemoveAll((__int64)v55);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
          if ( v46 )
          {
            DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
              (DynamicAudioEndpointManager *)this,
              v51,
              v52,
              1,
              (bool (*const)[6])&v70);
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
              &v53,
              0LL);
            if ( v47 )
            {
              DynamicAudioEndpointManager::ClearPerProcessRouting(v30, (bool (*const)[6])&v70, v47);
            }
            DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
          }
          goto LABEL_99;
        }
      }
      ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::RemoveAll((__int64)v55);
      break;
    default:
      v13 = -2147467263;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        453LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
        (const char *)0x80004001LL);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
      if ( v46 )
      {
        DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
          (DynamicAudioEndpointManager *)this,
          v51,
          v52,
          1,
          (bool (*const)[6])&v70);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          &v53,
          0LL);
        if ( v47 )
        {
          DynamicAudioEndpointManager::ClearPerProcessRouting(v14, (bool (*const)[6])&v70, v47);
        }
        DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
      }
      goto LABEL_99;
  }
  v47 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v48 + 64LL))(*(_QWORD *)v48);
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v52);
  v26 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))v48)(
          *(_QWORD *)v48,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v52);
  v13 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      460LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
      (const char *)(unsigned int)v26);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
    if ( v46 )
    {
      DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
        (DynamicAudioEndpointManager *)this,
        v51,
        v52,
        1,
        (bool (*const)[6])&v70);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v53,
        0LL);
      if ( v47 )
      {
        DynamicAudioEndpointManager::ClearPerProcessRouting(v27, (bool (*const)[6])&v70, v47);
      }
      DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
    }
    goto LABEL_99;
  }
  v34 = (*(__int64 (__fastcall **)(struct IAudioProcess *, RTL_SRWLOCK *, struct IUnknown *))(*(_QWORD *)v51 + 400LL))(
          v51,
          this,
          v52);
  v13 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      464LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
      (const char *)(unsigned int)v34);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
    if ( v46 )
    {
      DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
        (DynamicAudioEndpointManager *)this,
        v51,
        v52,
        1,
        (bool (*const)[6])&v70);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v53,
        0LL);
      if ( v47 )
      {
        DynamicAudioEndpointManager::ClearPerProcessRouting(v36, (bool (*const)[6])&v70, v47);
      }
      DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
    }
    goto LABEL_99;
  }
  v46 = 1;
  LOBYTE(v35) = v7;
  refreshed = DynamicAudioEndpointManager::BuildRefreshListAndAddRule(
                (__int64)this,
                v35,
                *(unsigned int *)a3,
                *((_DWORD *)a3 + 1),
                *(__int64 *)v48,
                (__int64)&v70);
  v13 = refreshed;
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      478LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
      (const char *)(unsigned int)refreshed);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
    if ( v46 )
    {
      DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
        (DynamicAudioEndpointManager *)this,
        v51,
        v52,
        1,
        (bool (*const)[6])&v70);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v53,
        0LL);
      if ( v47 )
      {
        DynamicAudioEndpointManager::ClearPerProcessRouting(v38, (bool (*const)[6])&v70, v47);
      }
      DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
    }
    goto LABEL_99;
  }
  if ( !DynamicAudioEndpointManager::VerifyListIntegrityAndRefreshDependencies(
          (DynamicAudioEndpointManager *)this,
          (bool (*const)[6])&v70) )
  {
    v13 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      482LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
      (const char *)0x80004005LL);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
    if ( v46 )
    {
      DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
        (DynamicAudioEndpointManager *)this,
        v51,
        v52,
        1,
        (bool (*const)[6])&v70);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v53,
        0LL);
      if ( v47 )
      {
        DynamicAudioEndpointManager::ClearPerProcessRouting(v39, (bool (*const)[6])&v70, v47);
      }
      DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, 0);
    }
    goto LABEL_99;
  }
  v68 = 0;
  v40 = v52;
  v41 = this + 83;
  v42 = std::map<__int64,Microsoft::WRL::ComPtr<IUnknown>>::_Try_emplace<__int64 const &,>(
          &this[81].Ptr,
          (__int64)v59,
          &this[83].Ptr);
  v43 = *(_QWORD *)v42;
  if ( *(struct IUnknown **)(*(_QWORD *)v42 + 40LL) != v40 )
  {
    if ( v40 )
    {
      ((void (__fastcall *)(struct IUnknown *))v40->lpVtbl->AddRef)(v40);
    }
    v54 = *(struct _DynamicRoutingRule **)(v43 + 40);
    *(_QWORD *)(v43 + 40) = v40;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v54);
  }
  *a4 = (__int64)v41->Ptr++;
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v48);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v53);
  v44 = DynamicAudioEndpointManager::RefreshPublishedDefaults(this, (bool (*const)[6])&v70, v47);
  v13 = v44;
  if ( v44 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      495LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
      (const char *)(unsigned int)v44);
    goto LABEL_106;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v52);
  return 0LL;
}
