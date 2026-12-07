/*
 * XREFs of ?DecideVssEffectUsage@EffectPack@@AEAAJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_0d5767a0eff5e346db70c56f41998fe8__long_SystemEffectDescriptor___SystemEffectChainDescriptor___::_Do_call
 *     std::_Func_impl_no_alloc__lambda_634ef5bcbc861a4dce38fda21ab07393__long_SystemEffectDescriptor___SystemEffectChainDescriptor___::_Do_call
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?GetSpatialRenderingMode@CEndpointCharacteristics@@QEAAXPEAI@Z
 *     ?GetVirtualSurroundEffectMode@CEndpointCharacteristics@@QEAAIXZ
 *     ?HasHardwareAudioEngine@CEndpointCharacteristics@@QEAAHXZ
 *     ?UpdateEffectsInOverridingChain@SystemEffectDescriptor@@QEAAJPEAVSystemEffectChainDescriptor@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_09a4ae26156b72c7f708229d4da24567_::operator()
 *     _lambda_d5c6972d71f02644f350dfd2e361d9ee_::_lambda_d5c6972d71f02644f350dfd2e361d9ee_
 *     _lambda_d5c6972d71f02644f350dfd2e361d9ee_::operator()
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EffectPack::DecideVssEffectUsage(
        struct IPropertyStore ***this,
        struct SystemEffectDescriptor *a2,
        void **a3,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a4)
{
  unsigned __int64 v4; // rsi
  __int64 v8; // rdx
  int VirtualSurroundEffectMode; // edi
  int v10; // r12d
  __int64 v11; // r8
  __int64 v12; // r9
  bool v13; // bl
  __int64 v14; // rcx
  unsigned int i; // edx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  int j; // edx
  _QWORD *v23; // rcx
  __int64 v24; // rax
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v27; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 *v28; // [rsp+40h] [rbp-30h]
  __int128 v29; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v30[6]; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v31; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v32; // [rsp+C0h] [rbp+50h] BYREF
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v33; // [rsp+C8h] [rbp+58h] BYREF

  v33 = a4;
  v4 = a4;
  lambda_d5c6972d71f02644f350dfd2e361d9ee_::_lambda_d5c6972d71f02644f350dfd2e361d9ee_((__int64)v30, (__int64)this, &v33);
  VirtualSurroundEffectMode = CEndpointCharacteristics::GetVirtualSurroundEffectMode(*(struct IPropertyStore ***)(v8 + 1584));
  if ( VirtualSurroundEffectMode )
  {
    if ( (unsigned int)CEndpointCharacteristics::HasHardwareAudioEngine((CEndpointCharacteristics *)this[198]) )
    {
      v31 = 0;
      CEndpointCharacteristics::GetSpatialRenderingMode(this[198], &v31);
      if ( v31 != 1 && v31 - 3 > 3 )
      {
        VirtualSurroundEffectMode = 0;
      }
    }
  }
  v10 = 0;
  if ( *((int *)a3 + 2) > 0 )
  {
    v28 = (unsigned __int64 *)(this + 214);
    do
    {
      v29 = *(_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)a3, v10);
      v13 = VirtualSurroundEffectMode != 0;
      if ( VirtualSurroundEffectMode == 2 )
      {
        v32 = 0LL;
        v27 = 0LL;
        pv = 0LL;
        v31 = 0;
        if ( (int)lambda_d5c6972d71f02644f350dfd2e361d9ee_::operator()(v30, a2, &v29, &v32, &v27) >= 0 )
        {
          v14 = v27;
          if ( v27
            && (*(int (__fastcall **)(__int64, LPVOID *, unsigned int *, _QWORD))(*(_QWORD *)v27 + 24LL))(
                 v27,
                 &pv,
                 &v31,
                 0LL) >= 0 )
          {
            for ( i = 0; i < v31; ++i )
            {
              v14 = 2LL * i;
              v16 = *((_QWORD *)pv + 2 * i) - *(_QWORD *)&GUID_6f64adc7_8211_11e2_8c70_2c27d7f001fa.Data1;
              if ( !v16 )
              {
                v16 = *((_QWORD *)pv + 2 * i + 1) - *(_QWORD *)GUID_6f64adc7_8211_11e2_8c70_2c27d7f001fa.Data4;
              }
              if ( !v16 )
              {
                goto LABEL_26;
              }
              v17 = *((_QWORD *)pv + 2 * i) - *(_QWORD *)&GUID_6f64adc6_8211_11e2_8c70_2c27d7f001fa.Data1;
              if ( !v17 )
              {
                v17 = *((_QWORD *)pv + 2 * i + 1) - *(_QWORD *)GUID_6f64adc6_8211_11e2_8c70_2c27d7f001fa.Data4;
              }
              if ( !v17 )
              {
                goto LABEL_26;
              }
            }
          }
          if ( v32
            && (lambda_09a4ae26156b72c7f708229d4da24567_::operator()(v14, v32, 0xBB80u, 6u)
             || lambda_09a4ae26156b72c7f708229d4da24567_::operator()(v18, v32, 0xBB80u, 8u)
             || lambda_09a4ae26156b72c7f708229d4da24567_::operator()(v19, v32, 0xAC44u, 6u)
             || lambda_09a4ae26156b72c7f708229d4da24567_::operator()(v20, v32, 0xAC44u, 8u)) )
          {
LABEL_26:
            v13 = 0;
          }
        }
        CoTaskMemFree(pv);
        pv = 0LL;
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v27);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v32);
      }
      v21 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v28, v4, v11, v12);
      for ( j = 0; j < *(_DWORD *)(v21 + 8); ++j )
      {
        v23 = (_QWORD *)(*(_QWORD *)v21 + 16LL * j);
        v24 = *v23 - v29;
        if ( *v23 == (_QWORD)v29 )
        {
          v24 = v23[1] - *((_QWORD *)&v29 + 1);
        }
        if ( !v24 )
        {
          goto LABEL_35;
        }
      }
      j = -1;
LABEL_35:
      SystemEffectDescriptor::UpdateEffectsInOverridingChain(
        (__int64)a2,
        a3,
        v13,
        (unsigned __int64)&unk_18019A128 & -(__int64)v13,
        1,
        j != -1);
      ++v10;
    }
    while ( v10 < *((_DWORD *)a3 + 2) );
  }
  *((_DWORD *)a3 + 4) = 28;
  return 0LL;
}
