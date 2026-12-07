/*
 * XREFs of ?GetDelayedAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 * Callers:
 *     _lambda_68362e5c940cad5d70924bd93a4e53c9_::operator()
 * Callees:
 *     ??$copy_to@VCAudioSession@@@?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVCAudioSession@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?Allocate@CComAllocator@ATL@@SAPEAX_K@Z
 *     ?CreateCompositeSystemEffect@@YAJPEBU_tlgProvider_t@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@W4FormatChangePosition@@W4AUDIO_DIRECTION@@IPEBU_GUID@@PEAPEAUICompositeSystemEffect@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?IsIntegratedAudioDevice@EffectPolicy@@CAJPEAUIPropertyStore@@PEAH@Z
 *     ?IsMicArray@EffectPolicy@@CA_NPEAUIPropertyStore@@AEAU_AEC_POLICY_RESULTS@@@Z
 *     ?IsValidMicArrayForAEC@EffectPolicy@@CA_NPEAVCEndpointCharacteristics@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIPropertyStore@@AEAU_AEC_POLICY_RESULTS@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall EffectPolicy::GetDelayedAECInsertionPolicy(
        struct EffectPack *a1,
        struct IPropertyStore *a2,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 *a3,
        struct _GUID *a4,
        enum INBOX_AEC_INSERTION_POLICY *a5,
        struct _AEC_POLICY_RESULTS *a6)
{
  struct EffectPack *v7; // r14
  void *v8; // rbx
  void *v9; // r12
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // edi
  __int64 *v14; // rdx
  __int64 v15; // r14
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // rdi
  unsigned __int64 v19; // rcx
  void *v20; // rax
  __int64 v21; // rax
  _OWORD *v22; // r12
  int v23; // eax
  int v24; // eax
  void *v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r10
  __int64 v32; // r11
  __int64 v33; // r12
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  void *Block; // [rsp+40h] [rbp-59h] BYREF
  __int64 v39; // [rsp+48h] [rbp-51h]
  unsigned int v40; // [rsp+50h] [rbp-49h] BYREF
  __int64 v41; // [rsp+58h] [rbp-41h] BYREF
  __int64 v42; // [rsp+60h] [rbp-39h] BYREF
  __int64 v43; // [rsp+68h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-29h] BYREF
  struct EffectPack *v45; // [rsp+78h] [rbp-21h]
  struct IPropertyStore *v46; // [rsp+80h] [rbp-19h]
  void *v47; // [rsp+88h] [rbp-11h]
  _OWORD v48[5]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  *(_QWORD *)&v48[0] = a4;
  v46 = a2;
  v7 = a1;
  v45 = a1;
  pv = 0LL;
  v40 = 0;
  v8 = 0LL;
  v47 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  v9 = 0LL;
  Block = 0LL;
  v39 = 0LL;
  v10 = 0LL;
  v43 = 0LL;
  if ( EffectPolicy::IsMicArray(a2, a6)
    && !EffectPolicy::IsValidMicArrayForAEC(*((struct IPropertyStore ***)v7 + 198), a3[12], v46, a6) )
  {
    *(_DWORD *)a5 = 2;
    *((_DWORD *)a6 + 16) = 5;
    goto LABEL_54;
  }
  v39 = 0LL;
  v13 = 0;
  v14 = (__int64 *)*((_QWORD *)a3 + 2);
  if ( v14 )
  {
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator=((__int64)&Block, v14);
    v15 = *((_QWORD *)a3 + 2);
    v16 = *(_DWORD *)(v15 + 8);
    if ( (_DWORD)v39 != v16 )
    {
      v17 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        187LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)0x8007000ELL);
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        310LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpolicy.cpp",
        (const char *)0x8007000ELL);
      if ( Block )
      {
        free(Block);
      }
      if ( v41 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      }
      if ( v42 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      v25 = 0LL;
      goto LABEL_16;
    }
    v18 = 40LL;
    if ( v16 <= 0 )
    {
      v18 = 56LL;
    }
    v8 = 0LL;
    v19 = *(int *)(v18 + v15 + 8);
    if ( *(_DWORD *)(v18 + v15 + 8) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v19 < 0x10 )
      {
        goto LABEL_17;
      }
      v19 *= 16LL;
    }
    v20 = ATL::CComAllocator::Allocate(v19);
    v8 = v20;
    if ( v20 )
    {
      memcpy_0(v20, *(const void **)(v18 + v15), 16LL * *(int *)(v18 + v15 + 8));
      v47 = v8;
      CoTaskMemFree(0LL);
      v13 = *(_DWORD *)(v18 + v15 + 8);
      v7 = v45;
      goto LABEL_14;
    }
LABEL_17:
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      193LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)0x8007000ELL);
    CoTaskMemFree(v8);
    goto LABEL_18;
  }
LABEL_14:
  v21 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
          (unsigned __int64 *)v7 + 214,
          *((int *)a3 + 12),
          v11,
          v12);
  v22 = *(_OWORD **)&v48[0];
  v23 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v21, *(_QWORD **)&v48[0]);
  v24 = CreateCompositeSystemEffect(0LL, 2, v23 != -1, 1, v13, (__int64)v8, &v42);
  v17 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      319LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\effectpolicy.cpp",
      (const char *)(unsigned int)v24);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v43);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&Block);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v41);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v42);
    v25 = v8;
LABEL_16:
    CoTaskMemFree(v25);
    goto LABEL_63;
  }
  wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>::copy_to<CAudioSession>(
    (__int64 *)(*((_QWORD *)v45 + 198) + 40LL),
    &v43);
  v48[0] = *v22;
  v10 = v43;
  if ( (*(int (__fastcall **)(__int64, __int64, _OWORD *, __int64, _DWORD, _QWORD, __int64 *))(*(_QWORD *)v42 + 24LL))(
         v42,
         v43,
         v48,
         1LL,
         *((_DWORD *)a3 + 12),
         0LL,
         &v41) >= 0
    && (*(int (__fastcall **)(__int64, LPVOID *, unsigned int *, _QWORD))(*(_QWORD *)v41 + 24LL))(v41, &pv, &v40, 0LL) >= 0 )
  {
    *((_DWORD *)a6 + 9) = 0;
    if ( v40 )
    {
      v26 = pv;
      v27 = v40;
      v28 = *(_QWORD *)GUID_6f64adbe_8211_11e2_8c70_2c27d7f001fa.Data4;
      v29 = *(_QWORD *)&GUID_6f64adbe_8211_11e2_8c70_2c27d7f001fa.Data1;
      v30 = *(_QWORD *)GUID_6f64adbf_8211_11e2_8c70_2c27d7f001fa.Data4;
      v31 = *(_QWORD *)&GUID_6f64adbf_8211_11e2_8c70_2c27d7f001fa.Data1;
      v32 = *(_QWORD *)GUID_6f64adc0_8211_11e2_8c70_2c27d7f001fa.Data4;
      v33 = *(_QWORD *)&GUID_6f64adc0_8211_11e2_8c70_2c27d7f001fa.Data1;
      do
      {
        v34 = *v26 - v29;
        if ( *v26 == v29 )
        {
          v34 = v26[1] - v28;
        }
        if ( !v34 )
        {
          *((_DWORD *)a6 + 9) |= 2u;
          v28 = *(_QWORD *)GUID_6f64adbe_8211_11e2_8c70_2c27d7f001fa.Data4;
          v29 = *(_QWORD *)&GUID_6f64adbe_8211_11e2_8c70_2c27d7f001fa.Data1;
          v30 = *(_QWORD *)GUID_6f64adbf_8211_11e2_8c70_2c27d7f001fa.Data4;
          v31 = *(_QWORD *)&GUID_6f64adbf_8211_11e2_8c70_2c27d7f001fa.Data1;
          v32 = *(_QWORD *)GUID_6f64adc0_8211_11e2_8c70_2c27d7f001fa.Data4;
          v33 = *(_QWORD *)&GUID_6f64adc0_8211_11e2_8c70_2c27d7f001fa.Data1;
        }
        v35 = *v26 - v31;
        if ( *v26 == v31 )
        {
          v35 = v26[1] - v30;
        }
        if ( !v35 )
        {
          *((_DWORD *)a6 + 9) |= 4u;
          v28 = *(_QWORD *)GUID_6f64adbe_8211_11e2_8c70_2c27d7f001fa.Data4;
          v29 = *(_QWORD *)&GUID_6f64adbe_8211_11e2_8c70_2c27d7f001fa.Data1;
          v30 = *(_QWORD *)GUID_6f64adbf_8211_11e2_8c70_2c27d7f001fa.Data4;
          v31 = *(_QWORD *)&GUID_6f64adbf_8211_11e2_8c70_2c27d7f001fa.Data1;
          v32 = *(_QWORD *)GUID_6f64adc0_8211_11e2_8c70_2c27d7f001fa.Data4;
          v33 = *(_QWORD *)&GUID_6f64adc0_8211_11e2_8c70_2c27d7f001fa.Data1;
        }
        v36 = *v26 - v33;
        if ( *v26 == v33 )
        {
          v36 = v26[1] - v32;
        }
        if ( !v36 )
        {
          *((_DWORD *)a6 + 9) |= 8u;
          v28 = *(_QWORD *)GUID_6f64adbe_8211_11e2_8c70_2c27d7f001fa.Data4;
          v29 = *(_QWORD *)&GUID_6f64adbe_8211_11e2_8c70_2c27d7f001fa.Data1;
          v30 = *(_QWORD *)GUID_6f64adbf_8211_11e2_8c70_2c27d7f001fa.Data4;
          v31 = *(_QWORD *)&GUID_6f64adbf_8211_11e2_8c70_2c27d7f001fa.Data1;
          v32 = *(_QWORD *)GUID_6f64adc0_8211_11e2_8c70_2c27d7f001fa.Data4;
          v33 = *(_QWORD *)&GUID_6f64adc0_8211_11e2_8c70_2c27d7f001fa.Data1;
        }
        v26 += 2;
        --v27;
      }
      while ( v27 );
      v10 = v43;
    }
  }
  if ( (*((_BYTE *)a6 + 36) & 4) != 0 && (*((_DWORD *)a3 + 12) == 3 || (*((_BYTE *)a6 + 36) & 2) != 0) )
  {
    EffectPolicy::IsIntegratedAudioDevice(v46, (int *)a6 + 10);
    if ( *((_DWORD *)a6 + 1) != 2 || !*((_DWORD *)a6 + 10) )
    {
      v9 = Block;
      if ( (*((_BYTE *)a6 + 36) & 8) != 0 )
      {
        *(_DWORD *)a5 = 0;
        *((_DWORD *)a6 + 16) = 9;
      }
      else
      {
        *(_DWORD *)a5 = 3;
        *((_DWORD *)a6 + 16) = 7;
      }
      goto LABEL_54;
    }
    *(_DWORD *)a5 = 2;
    *((_DWORD *)a6 + 16) = 0;
  }
  else
  {
    *(_DWORD *)a5 = 2;
    *((_DWORD *)a6 + 16) = 8;
  }
  v9 = Block;
LABEL_54:
  *((_DWORD *)a6 + 15) = *(_DWORD *)a5;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v9 )
  {
    free(v9);
  }
  if ( v41 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
  if ( v42 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  CoTaskMemFree(v8);
  v17 = 0;
LABEL_63:
  CoTaskMemFree(pv);
  return v17;
}
