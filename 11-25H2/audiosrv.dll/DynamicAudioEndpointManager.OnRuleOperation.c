/*
 * XREFs of ?OnRuleOperation@DynamicAudioEndpointManager@@AEAAXPEBGW4RuleOperation@@QEAY05_NK@Z
 * Callers:
 *     ?OnDeviceStateChanged@DynamicAudioEndpointManager@@QEAAXPEBGK@Z
 *     ?SetDefaultAudioEndpoint@DynamicAudioEndpointManager@@QEAAJPEBGW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2919390520@@@details@wil@@QEAA_NXZ
 *     ?GetNext@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAAEAPEAVCVADServer@@AEAPEAU__POSITION@@@Z
 *     ?RemoveRule@DynamicAudioEndpointManager@@AEAAJPEAUIAudioProcess@@PEAUIUnknown@@_NQEAY05_N@Z
 *     ?RemoveRuleAndBuildRefreshList@DynamicAudioEndpointManager@@AEAAJPEAUIAudioProcess@@PEAUIUnknown@@_NQEAY05_N@Z
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 *     ?VerifyListIntegrityAndRefreshDependencies@DynamicAudioEndpointManager@@AEAA_NQEAY05_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall DynamicAudioEndpointManager::OnRuleOperation(
        RTL_SRWLOCK *a1,
        __int64 a2,
        unsigned int a3,
        bool *a4,
        unsigned int a5)
{
  RTL_SRWLOCK *v7; // rbx
  bool *v8; // rdi
  __int64 v9; // r13
  RTL_SRWLOCK *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rsi
  int (__fastcall *v13)(__int64, struct IAudioProcess **); // rbx
  struct IAudioProcess *v14; // [rsp+30h] [rbp-50h] BYREF
  int v15; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknown *v16; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v17; // [rsp+48h] [rbp-38h] BYREF
  _QWORD *Ptr; // [rsp+50h] [rbp-30h] BYREF
  RTL_SRWLOCK *v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h]
  RTL_SRWLOCK *v21; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF

  v21 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2919390520>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2919390520>::GetImpl'::`2'::impl) )
  {
    AcquireSRWLockExclusive(a1 + 2);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
      &v21,
      a1 + 2);
    v17 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v17);
  }
  v7 = 0LL;
  v17 = 0LL;
  v8 = a4;
  v9 = 6LL;
  v10 = a1 + 3;
  do
  {
    v19 = v10;
    v11 = 6LL;
    v20 = 6LL;
    do
    {
      Ptr = v10->Ptr;
      if ( Ptr )
      {
        do
        {
          v12 = *ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::GetNext(v11, &Ptr);
          v22 = v12;
          if ( v12 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
          }
          v15 = 0;
          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 a2,
                 a3,
                 a5,
                 &v15) >= 0 )
          {
            switch ( v15 )
            {
              case 2:
                v14 = 0LL;
                while ( 1 )
                {
                  v13 = *(int (__fastcall **)(__int64, struct IAudioProcess **))(*(_QWORD *)v12 + 40LL);
                  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v14);
                  if ( v13(v12, &v14) < 0 )
                  {
                    break;
                  }
                  v16 = 0LL;
                  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v16);
                  if ( (**(int (__fastcall ***)(__int64, GUID *, struct IUnknown **))v12)(
                         v12,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         &v16) >= 0 )
                  {
                    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2919390520>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2919390520>::GetImpl'::`2'::impl) )
                    {
                      DynamicAudioEndpointManager::RemoveRuleAndBuildRefreshList(
                        (DynamicAudioEndpointManager *)a1,
                        v14,
                        v16,
                        0,
                        (bool (*const)[6])a4);
                    }
                    else
                    {
                      DynamicAudioEndpointManager::RemoveRule(a1, v14, v16, 0, (bool (*const)[6])a4);
                    }
                  }
                  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v14);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v16);
                }
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v14);
                v7 = v17;
                break;
              case 3:
                *v8 = 1;
                break;
              case 4:
                v8[(_QWORD)v7] = 1;
                v8[v9] = 1;
                break;
            }
          }
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v22);
        }
        while ( Ptr );
        v10 = v19;
        v11 = v20;
      }
      v10 += 6;
      v19 = v10;
      ++v8;
      v20 = --v11;
    }
    while ( v11 );
    v9 -= 6LL;
    v7 = (RTL_SRWLOCK *)((char *)v7 - 6);
    v17 = v7;
  }
  while ( v9 > -6 );
  DynamicAudioEndpointManager::VerifyListIntegrityAndRefreshDependencies(
    (DynamicAudioEndpointManager *)a1,
    (bool (*const)[6])a4);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
}
