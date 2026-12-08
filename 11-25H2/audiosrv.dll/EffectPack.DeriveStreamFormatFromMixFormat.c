/*
 * XREFs of ?DeriveStreamFormatFromMixFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 * Callers:
 *     AudioServerGetCurrentSharedModeEnginePeriod
 * Callees:
 *     ??0?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCEndpointCharacteristics@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioMediaType@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioMediaType@@@Z
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetLfx@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetStreamEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateAPOInputFormat@@YAJPEAUIAudioMediaType@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall EffectPack::DeriveStreamFormatFromMixFormat(
        EffectPack *this,
        struct _GUID *a2,
        __int64 a3,
        struct IAudioMediaType *a4,
        struct IAudioMediaType **a5)
{
  unsigned int v6; // ebx
  int Lfx; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  struct IAudioProcessingObject *v12; // rbx
  bool v13; // zf
  struct IAudioProcessingObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *IsInputFormatSupported)(IAudioProcessingObject *, IAudioMediaType *, IAudioMediaType *, IAudioMediaType **); // rdi
  __int64 v16; // rdx
  HRESULT (__stdcall *IsOutputFormatSupported)(IAudioProcessingObject *, IAudioMediaType *, IAudioMediaType *, IAudioMediaType **); // rdi
  struct IAudioMediaType *v18; // rbx
  int v19; // eax
  unsigned int v20; // edi
  int v22; // [rsp+40h] [rbp-30h] BYREF
  int v23; // [rsp+44h] [rbp-2Ch] BYREF
  struct IAudioMediaType *v24; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v25; // [rsp+50h] [rbp-20h] BYREF
  struct IAudioProcessingObject *v26; // [rsp+60h] [rbp-10h] BYREF
  struct IAudioMediaType *v27; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v6 = a3;
  v27 = 0LL;
  v26 = 0LL;
  if ( !(unsigned int)EffectPack::EndpointConnectorSupportsProcessingModes(this, (unsigned int)a3, a3, (__int64)a4) )
  {
    v26 = 0LL;
    Lfx = EffectPack::GetLfx(this, v6, 0LL, &v26);
    v10 = Lfx;
    if ( Lfx < 0 )
    {
      v11 = 7979LL;
      goto LABEL_6;
    }
LABEL_7:
    v12 = v26;
    if ( v26 )
    {
      wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
        &v25,
        (__int64)a4);
      v24 = 0LL;
      v13 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 198) + 56LL))(*((_QWORD *)this + 198)) == 0;
      lpVtbl = v12->lpVtbl;
      if ( v13 )
      {
        IsInputFormatSupported = lpVtbl->IsInputFormatSupported;
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v24);
        if ( ((int (__fastcall *)(struct IAudioProcessingObject *, struct IAudioMediaType *, _QWORD, struct IAudioMediaType **))IsInputFormatSupported)(
               v12,
               a4,
               *(_QWORD *)&v25.Data1,
               &v24) < 0 )
        {
          v16 = 7990LL;
LABEL_11:
          v10 = -2004287480;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v16,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)0x88890008LL);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v24);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
          goto LABEL_27;
        }
        v22 = 0;
        if ( ((int (__fastcall *)(struct IAudioMediaType *, int *))v24->lpVtbl->IsCompressedFormat)(v24, &v22) < 0 )
        {
          v16 = 7993LL;
          goto LABEL_11;
        }
        if ( v22 )
        {
          v16 = 7994LL;
          goto LABEL_11;
        }
      }
      else
      {
        IsOutputFormatSupported = lpVtbl->IsOutputFormatSupported;
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v24);
        if ( ((int (__fastcall *)(struct IAudioProcessingObject *, struct IAudioMediaType *, _QWORD, struct IAudioMediaType **))IsOutputFormatSupported)(
               v12,
               a4,
               *(_QWORD *)&v25.Data1,
               &v24) < 0 )
        {
          v16 = 7999LL;
          goto LABEL_11;
        }
        v23 = 0;
        if ( ((int (__fastcall *)(struct IAudioMediaType *, int *))v24->lpVtbl->IsCompressedFormat)(v24, &v23) < 0 )
        {
          v16 = 8003LL;
          goto LABEL_11;
        }
        if ( v23 )
        {
          v16 = 8004LL;
          goto LABEL_11;
        }
      }
      wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=((__int64 *)&v27, v24);
      v18 = v27;
      v19 = ValidateAPOInputFormat(v27);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          8009LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v19);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v24);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
        v10 = v20;
        goto LABEL_27;
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v24);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
    }
    else
    {
      wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=((__int64 *)&v27, a4);
      v18 = v27;
    }
    v27 = 0LL;
    *a5 = v18;
    v10 = 0;
    goto LABEL_27;
  }
  v26 = 0LL;
  v25 = *a2;
  Lfx = EffectPack::GetStreamEffect((unsigned __int64)this, &v25, 0LL, v6, 0LL, &v26, 0LL);
  v10 = Lfx;
  if ( Lfx >= 0 )
  {
    goto LABEL_7;
  }
  v11 = 7975LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)Lfx);
LABEL_27:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v26);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
  return v10;
}
