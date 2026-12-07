/*
 * XREFs of ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCVolumeStrip@@UIVolumeStrip@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIVolumeStrip@@AEAPEBG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0CMeterControlBase@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2@@@details@wil@@QEAA_NXZ
 *     ?GetPath@VolumeHelpers@@YAJPEAUIMMDevice@@PEAPEAUIPartsList@@@Z
 *     ?Initialize@CMeterHardware@@QEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     ?Make@CMuteHardware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAUIPartsList@@PEAPEAVIMuteControlHandler@@@Z
 *     ?Make@CMuteSoftware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAPEAVIMuteControlHandler@@@Z
 *     ?Make@CVolumeHardware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAUIPartsList@@PEAPEAVIVolumeControlHandler@@@Z
 *     ?Make@CVolumeSoftware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAPEAVIVolumeControlHandler@@@Z
 *     ?MakeAndInitializeMute@BluetoothControls@@YAJPEAPEAVIMuteControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?MakeAndInitializeVolume@BluetoothControls@@YAJPEAPEAVIVolumeControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldUseBluetoothControls@BluetoothControls@@YAJPEAUIMMDevice@@PEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CVolumeStrip::RuntimeClassInitialize(IMMDevice *this, wchar_t *a2)
{
  IMMDevice *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  int v10; // eax
  int ShouldUseBluetoothControls; // eax
  __int64 v12; // rdx
  bool *v13; // r8
  struct IPartsList **v14; // r8
  IMMDevice *v15; // rsi
  int Path; // eax
  struct IPartsList *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r9
  unsigned __int64 v20; // r14
  IMMDevice *v21; // rbx
  int v22; // eax
  unsigned int v23; // esi
  bool v24; // zf
  char v25; // al
  struct IMMDeviceVtbl *v26; // rax
  struct IMMDeviceVtbl *v27; // rbx
  char v28; // si
  int v29; // eax
  struct IMMDeviceVtbl *v30; // rcx
  struct IMMDeviceVtbl *lpVtbl; // rcx
  CMeterControlBase *v32; // rax
  CMeterControlBase *v33; // rbx
  int v34; // eax
  struct IMMDevice *v36; // [rsp+30h] [rbp-20h] BYREF
  struct IMMDeviceVtbl *v37; // [rsp+38h] [rbp-18h] BYREF
  IMMDevice *v38; // [rsp+40h] [rbp-10h]
  char v39; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  IMMDevice v41; // [rsp+90h] [rbp+40h] BYREF
  __int64 v42; // [rsp+A0h] [rbp+50h] BYREF
  struct IMMDevice v43; // [rsp+A8h] [rbp+58h] BYREF

  v4 = this + 19;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&this[19].lpVtbl,
    0LL);
  v7 = _AllocString<CTCoAllocPolicy>(v6, v5, a2, v4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v36 = 0LL;
    GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v36);
    v10 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, struct IMMDeviceVtbl *, struct IMMDevice **))GetDevice)(
            g_DeviceEnumerator,
            v4->lpVtbl,
            &v36);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        358LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
        (const char *)(unsigned int)v10);
LABEL_79:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v36);
      return v8;
    }
    v42 = 0LL;
    ShouldUseBluetoothControls = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))v36->lpVtbl->QueryInterface)(
                                   v36,
                                   &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564,
                                   &v42);
    v8 = ShouldUseBluetoothControls;
    if ( ShouldUseBluetoothControls < 0 )
    {
      v12 = 361LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
        (const char *)(unsigned int)ShouldUseBluetoothControls);
LABEL_8:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v42);
      goto LABEL_79;
    }
    ShouldUseBluetoothControls = (*(__int64 (__fastcall **)(__int64, IMMDevice *))(*(_QWORD *)v42 + 64LL))(
                                   v42,
                                   this + 20);
    v8 = ShouldUseBluetoothControls;
    if ( ShouldUseBluetoothControls < 0 )
    {
      v12 = 363LL;
      goto LABEL_7;
    }
    LOBYTE(v41.lpVtbl) = 0;
    ShouldUseBluetoothControls = BluetoothControls::ShouldUseBluetoothControls((BluetoothControls *)v36, &v41, v13);
    v8 = ShouldUseBluetoothControls;
    if ( ShouldUseBluetoothControls < 0 )
    {
      v12 = 366LL;
      goto LABEL_7;
    }
    v15 = this + 21;
    if ( LOBYTE(v41.lpVtbl) )
    {
      ShouldUseBluetoothControls = BluetoothControls::MakeAndInitializeVolume(
                                     (volatile signed __int32 ***)&this[21],
                                     v36,
                                     (struct IMMDevice *)a2,
                                     (struct IControlChangeNotify *)((unsigned __int64)&this[1] & -(__int64)(this != 0LL)));
      v8 = ShouldUseBluetoothControls;
      if ( ShouldUseBluetoothControls < 0 )
      {
        v12 = 369LL;
        goto LABEL_7;
      }
    }
    v43.lpVtbl = 0LL;
    Path = VolumeHelpers::GetPath((VolumeHelpers *)v36, &v43, v14);
    v8 = Path;
    if ( Path < 0 )
    {
      if ( Path == -2004287484 )
      {
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v42);
        v8 = -2004287484;
        goto LABEL_79;
      }
      v18 = 374LL;
      goto LABEL_20;
    }
    if ( !v15->lpVtbl && v43.lpVtbl )
    {
      CVolumeHardware::Make(
        v36,
        a2,
        (struct IControlChangeNotify *)((unsigned __int64)&this[1] & -(__int64)(this != 0LL)),
        v17,
        (struct IVolumeControlHandler **)&this[21]);
    }
    if ( v15->lpVtbl )
    {
      v20 = (unsigned __int64)&this[1];
    }
    else
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl)
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_ad74f306bfe33f421203cd208d411976_Traceguids,
          a2);
      }
      v20 = (unsigned __int64)&this[1];
      Path = CVolumeSoftware::Make(
               v36,
               a2,
               (struct IControlChangeNotify *)((unsigned __int64)&this[1] & -(__int64)(this != 0LL)),
               (struct IVolumeControlHandler **)&this[21]);
      v8 = Path;
      if ( Path < 0 )
      {
        v18 = 391LL;
        goto LABEL_20;
      }
    }
    v21 = this + 22;
    if ( LOBYTE(v41.lpVtbl) )
    {
      v22 = BluetoothControls::MakeAndInitializeMute(
              (volatile signed __int32 ***)&this[22],
              v36,
              (struct IMMDevice *)a2,
              (struct IControlChangeNotify *)(v20 & -(__int64)(this != 0LL)));
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          403LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
          (const char *)(unsigned int)v22);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v42);
        v8 = v23;
        goto LABEL_79;
      }
      v20 = (unsigned __int64)&this[1];
    }
    if ( !v21->lpVtbl )
    {
      if ( v43.lpVtbl )
      {
        CMuteHardware::Make(
          v36,
          a2,
          (struct IControlChangeNotify *)(v20 & -(__int64)(this != 0LL)),
          (struct IPartsList *)v43.lpVtbl,
          (struct IMuteControlHandler ***)&this[22]);
      }
      if ( !v21->lpVtbl )
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl)
          && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            (__int64)&WPP_ad74f306bfe33f421203cd208d411976_Traceguids,
            a2);
        }
        Path = CMuteSoftware::Make(
                 v36,
                 a2,
                 (struct IControlChangeNotify *)((unsigned __int64)&this[1] & -(__int64)(this != 0LL)),
                 (struct IMuteControlHandler **)&this[22]);
        v8 = Path;
        if ( Path < 0 )
        {
          v18 = 419LL;
          goto LABEL_20;
        }
        v21 = this + 22;
      }
    }
    if ( (*((unsigned __int8 (__fastcall **)(struct IMMDeviceVtbl *))this[21].lpVtbl->QueryInterface + 12))(this[21].lpVtbl)
      || (v24 = (*((unsigned __int8 (__fastcall **)(struct IMMDeviceVtbl *))v21->lpVtbl->QueryInterface + 7))(v21->lpVtbl) == 0,
          v25 = 0,
          !v24) )
    {
      v25 = 1;
    }
    LOBYTE(this[24].lpVtbl) = v25;
    if ( v43.lpVtbl )
    {
      v26 = (struct IMMDeviceVtbl *)operator new[](0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v27 = v26;
      v41.lpVtbl = v26;
      if ( !v26 )
      {
        v37 = 0LL;
        v8 = -2147024882;
        v19 = 2147942414LL;
        v18 = 435LL;
        goto LABEL_21;
      }
      CMeterControlBase::CMeterControlBase((CMeterControlBase *)v26);
      v27->QueryInterface = (HRESULT (__stdcall *)(IMMDevice *, const IID *const, void **))&CMeterHardware::`vftable';
      v27->OpenPropertyStore = 0LL;
      v27->GetId = 0LL;
      v37 = v27;
      v38 = (IMMDevice *)&v37;
      v39 = 1;
      v28 = 1;
      v29 = CMeterHardware::Initialize((CMeterHardware *)v27, (struct IUnknown *)v36, (struct IPartsList *)v43.lpVtbl);
      v30 = v37;
      if ( v29 >= 0 )
      {
        this[23].lpVtbl = v37;
        v28 = 0;
      }
      if ( v28 )
      {
        (*((void (__fastcall **)(struct IMMDeviceVtbl *))v30->QueryInterface + 2))(v30);
      }
    }
    lpVtbl = this[23].lpVtbl;
    if ( !lpVtbl )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl)
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xEu,
          (__int64)&WPP_ad74f306bfe33f421203cd208d411976_Traceguids,
          a2);
      }
      v32 = (CMeterControlBase *)operator new[](0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
      v33 = v32;
      v38 = (IMMDevice *)v32;
      if ( !v32 )
      {
        v41.lpVtbl = 0LL;
        v8 = -2147024882;
        v19 = 2147942414LL;
        v18 = 453LL;
        goto LABEL_21;
      }
      CMeterControlBase::CMeterControlBase(v32);
      *(_QWORD *)v33 = &CMeterSoftware::`vftable';
      *((_QWORD *)v33 + 4) = 0LL;
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)v33 + 1, 0, 0);
      v41.lpVtbl = (struct IMMDeviceVtbl *)v33;
      v38 = &v41;
      v39 = 1;
      v34 = (*(__int64 (__fastcall **)(CMeterControlBase *, struct IMMDevice *))(*(_QWORD *)v33 + 48LL))(v33, v36);
      v8 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          456LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
          (const char *)(unsigned int)v34);
        (*((void (__fastcall **)(struct IMMDeviceVtbl *))v41.lpVtbl->QueryInterface + 2))(v41.lpVtbl);
        goto LABEL_22;
      }
      lpVtbl = v41.lpVtbl;
      this[23].lpVtbl = v41.lpVtbl;
    }
    Path = (*((__int64 (__fastcall **)(struct IMMDeviceVtbl *))lpVtbl->QueryInterface + 12))(lpVtbl);
    v8 = Path;
    if ( Path >= 0 )
    {
      Path = (*((__int64 (__fastcall **)(struct IMMDeviceVtbl *))this[22].lpVtbl->QueryInterface + 9))(this[22].lpVtbl);
      v8 = Path;
      if ( Path >= 0 )
      {
        Path = (*((__int64 (__fastcall **)(struct IMMDeviceVtbl *))this[21].lpVtbl->QueryInterface + 27))(this[21].lpVtbl);
        v8 = Path;
        if ( Path >= 0 )
        {
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v42);
          v8 = 0;
          goto LABEL_79;
        }
        v18 = 474LL;
      }
      else
      {
        v18 = 473LL;
      }
    }
    else
    {
      v18 = 472LL;
    }
LABEL_20:
    v19 = (unsigned int)Path;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
      (const char *)v19);
LABEL_22:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v43);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    355LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
