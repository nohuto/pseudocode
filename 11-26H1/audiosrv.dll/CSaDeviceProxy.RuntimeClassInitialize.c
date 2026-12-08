/*
 * XREFs of ?RuntimeClassInitialize@CSaDeviceProxy@@QEAAJPEBUSaDeviceParams@@PEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@W4_AUDCLNT_SHAREMODE@@KAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEBU_GUID@@6@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSaDeviceProxy@@UISaDeviceProxy@@AEAPEAUSaDeviceParams@@AEAPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@AEAW4_AUDCLNT_SHAREMODE@@AEAKAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAPEBU_GUID@@AEAPEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUISaDeviceProxy@@AEAPEAUSaDeviceParams@@AEAPEAUEndpointCharacteristicsDescriptor@@$$QEAPEAUIDeviceGraphObjectsStore@@AEAW4_AUDCLNT_SHAREMODE@@AEAKAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAPEBU_GUID@@8@Z
 * Callees:
 *     ??0CResourcePriorityTracker@@QEAA@K@Z
 *     ??4?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification@@@details@wil@@QEAA_NXZ
 *     ?CloneSaDeviceParams@@YAJPEBUSaDeviceParams@@PEAPEAU1@@Z
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUIAudioDeviceGraph@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSaDeviceProxy::RuntimeClassInitialize(
        __int64 a1,
        const struct SaDeviceParams *a2,
        CEndpointCharacteristics **a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        void *a9,
        void *a10,
        __int64 a11)
{
  __int64 v15; // rcx
  CEndpointCharacteristics *v16; // rsi
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // r9
  __int64 v22; // rsi
  int SaDevice; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rbx
  CResourcePriorityTracker *v27; // rax
  _QWORD *v28; // rbx
  __int64 v30[2]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v31[2]; // [rsp+90h] [rbp-19h] BYREF
  int Buf1[4]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+2Fh]
  __int64 v34; // [rsp+E0h] [rbp+37h] BYREF
  __int64 v35; // [rsp+F0h] [rbp+47h] BYREF

  *(_DWORD *)(a1 + 152) = (*(__int64 (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)*a3 + 56LL))(*a3);
  if ( *(_QWORD *)(a1 + 136) != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    }
    v15 = *(_QWORD *)(a1 + 136);
    *(_QWORD *)(a1 + 136) = a4;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  v16 = *a3;
  v17 = (_QWORD *)(a1 + 144);
  v18 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  CEndpointCharacteristics::TryGetCustomResourceManagerService(
    v16,
    &GUID_475d74a7_6824_4b91_89be_33d893b255ed,
    (void **)(a1 + 144));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::GetImpl'::`2'::impl)
    && *v17 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, const struct SaDeviceParams *))(*(_QWORD *)*v17 + 80LL))(
      *v17,
      *(unsigned int *)(a1 + 152),
      a2);
  }
  v19 = CloneSaDeviceParams(a2, (void ***)(a1 + 48));
  v20 = v19;
  if ( v19 >= 0 )
  {
    v34 = 0LL;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v34);
    v21 = *(_QWORD *)(a1 + 48);
    *(_OWORD *)v30 = *(_OWORD *)(v21 + 80);
    *(_OWORD *)v31 = *(_OWORD *)(v21 + 64);
    *(_OWORD *)Buf1 = *(_OWORD *)(v21 + 48);
    v22 = a8;
    SaDevice = CreateSaDevice(
                 a3,
                 a5,
                 a6,
                 (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)*(_DWORD *)(v21 + 8),
                 (IID *)Buf1,
                 v31,
                 *(_QWORD *)(v21 + 32),
                 *(_QWORD *)(v21 + 40),
                 *(struct tWAVEFORMATEX **)(v21 + 16),
                 *(_QWORD *)(v21 + 24),
                 v30,
                 (IID *)a9,
                 a10,
                 (__int64 **)a8,
                 (IUnknown **)&v34);
    v20 = SaDevice;
    if ( SaDevice >= 0 )
    {
      v26 = v34;
      if ( *(_QWORD *)(a1 + 104) != v34 )
      {
        v35 = v34;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v35);
        v35 = *(_QWORD *)(a1 + 104);
        *(_QWORD *)(a1 + 104) = v26;
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v35);
      }
      v27 = (CResourcePriorityTracker *)operator new[](0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v35 = (__int64)v27;
      v28 = (_QWORD *)a7;
      if ( v27 )
      {
        v27 = CResourcePriorityTracker::CResourcePriorityTracker(v27, *(_DWORD *)(a7 + 8));
      }
      *(_QWORD *)(a1 + 56) = v27;
      if ( v27 )
      {
        *(_BYTE *)(a1 + 96) = a5 == 1;
        *(_QWORD *)(a1 + 64) = *v28;
        *v28 = 0LL;
        std::vector<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>>::operator=(a1 + 72, v22);
        v20 = 0;
        goto LABEL_23;
      }
      v20 = -2147024882;
      v24 = 2147942414LL;
      v25 = 2865LL;
    }
    else
    {
      v24 = (unsigned int)SaDevice;
      v25 = 2860LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)v24);
LABEL_23:
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v34);
    return v20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2855LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
