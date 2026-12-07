/*
 * XREFs of ?GetCustomDeviceFormatsSupportedOnEndpoint@EffectPack@@QEAAJPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 * Callers:
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@CPolicyConfig@@UEAAJPEBGPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetGfx@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     MIDL_user_allocate
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall EffectPack::GetCustomDeviceFormatsSupportedOnEndpoint(
        EffectPack *this,
        unsigned int *a2,
        struct tWAVEFORMATEX ***a3,
        unsigned __int16 ***a4)
{
  unsigned int v7; // esi
  int Gfx; // eax
  unsigned int v9; // ebx
  int EndpointEffect; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  struct IAudioProcessingObject *v14; // rcx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  void *v19; // rax
  void *v20; // rax
  unsigned int i; // r14d
  __int64 v22; // rax
  size_t v23; // rbx
  char *v24; // rcx
  int v25; // eax
  unsigned int v26; // edi
  __int64 v27; // rbx
  int (__fastcall *v28)(__int64, _QWORD, __int64 *); // rdi
  unsigned __int16 *v29; // rbx
  void *v30; // rcx
  unsigned int k; // edi
  unsigned int j; // ebx
  unsigned int m; // edi
  __int64 v34; // [rsp+40h] [rbp-39h] BYREF
  struct IAudioProcessingObject *v35; // [rsp+48h] [rbp-31h] BYREF
  void *v36; // [rsp+50h] [rbp-29h] BYREF
  __int64 v37; // [rsp+58h] [rbp-21h] BYREF
  struct _GUID v38; // [rsp+60h] [rbp-19h] BYREF
  unsigned int *v39; // [rsp+70h] [rbp-9h]
  void **v40; // [rsp+78h] [rbp-1h]
  char v41; // [rsp+80h] [rbp+7h]
  unsigned int *v42; // [rsp+88h] [rbp+Fh]
  void **v43; // [rsp+90h] [rbp+17h]
  char v44; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned int v47; // [rsp+F0h] [rbp+77h] BYREF
  void *v48; // [rsp+F8h] [rbp+7Fh] BYREF

  v7 = 0;
  v35 = 0LL;
  *a4 = 0LL;
  *a3 = 0LL;
  *a2 = 0;
  if ( !(unsigned int)EffectPack::EndpointConnectorSupportsProcessingModes(this, 0LL, (__int64)a3, (__int64)a4) )
  {
    v35 = 0LL;
    Gfx = EffectPack::GetGfx(this, 0, 0LL, &v35);
    v9 = Gfx;
    if ( Gfx < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        9371LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)Gfx);
      if ( v35 )
      {
        ((void (__fastcall *)(struct IAudioProcessingObject *))v35->lpVtbl->Release)(v35);
      }
      return v9;
    }
LABEL_13:
    v14 = v35;
    if ( !v35 )
    {
      return 0LL;
    }
    goto LABEL_15;
  }
  v35 = 0LL;
  EndpointEffect = EffectPack::GetEndpointEffect((_RTL_CRITICAL_SECTION *)this, 0LL, 0LL, 0LL, &v35, 0LL);
  v9 = EndpointEffect;
  if ( EndpointEffect < 0 )
  {
    v13 = 9377LL;
    goto LABEL_12;
  }
  v14 = v35;
  if ( !v35 )
  {
    if ( !(unsigned int)EffectPack::EndpointConnectorSupportsProcessingModes(this, 0LL, v11, v12) )
    {
      return 0LL;
    }
    v35 = 0LL;
    v38 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    EndpointEffect = EffectPack::GetModeEffect((unsigned __int64)this, (__m128i *)&v38, 0LL, 0LL, 0LL, &v35, 0LL);
    v9 = EndpointEffect;
    if ( EndpointEffect >= 0 )
    {
      goto LABEL_13;
    }
    v13 = 9383LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)EndpointEffect);
    goto LABEL_55;
  }
LABEL_15:
  v47 = 0;
  v34 = 0LL;
  ((void (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))v14->lpVtbl->QueryInterface)(
    v14,
    &GUID_b1176e34_bb7f_4f05_bebd_1b18a534e097,
    &v34);
  if ( !v34 )
  {
LABEL_54:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v34);
    v9 = 0;
    goto LABEL_55;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v34 + 24LL))(v34, &v47);
  v9 = v16;
  if ( v16 < 0 )
  {
    v17 = (unsigned int)v16;
    v18 = 9404LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v17);
    goto LABEL_19;
  }
  v19 = MIDL_user_allocate(8LL * v47);
  v48 = v19;
  if ( !v19 )
  {
    v9 = -2147024882;
    v17 = 2147942414LL;
    v18 = 9407LL;
    goto LABEL_18;
  }
  memset_0(v19, 0, 8LL * v47);
  v39 = &v47;
  v40 = &v48;
  v41 = 1;
  v20 = MIDL_user_allocate(8LL * v47);
  v36 = v20;
  if ( !v20 )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      9418LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0x8007000ELL);
    if ( v47 )
    {
      do
      {
        operator delete(*((void **)v48 + v7++));
      }
      while ( v7 < v47 );
    }
    goto LABEL_25;
  }
  memset_0(v20, 0, 8LL * v47);
  v42 = &v47;
  v43 = &v36;
  v44 = 1;
  for ( i = 0; ; ++i )
  {
    if ( i >= v47 )
    {
      *a2 = v47;
      *a3 = (struct tWAVEFORMATEX **)v48;
      *a4 = (unsigned __int16 **)v36;
      goto LABEL_54;
    }
    *(_QWORD *)&v38.Data1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, struct _GUID *))(*(_QWORD *)v34 + 40LL))(v34, i, &v38) < 0 )
    {
      continue;
    }
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( *(_WORD *)(*(_QWORD *)&v38.Data1 + 2 * v22) );
    v23 = 2 * v22 + 2;
    *((_QWORD *)v36 + i) = MIDL_user_allocate(v23);
    v24 = (char *)*((_QWORD *)v36 + i);
    if ( !v24 )
    {
      break;
    }
    v25 = StringCbCopyW(v24, v23, *(char **)&v38.Data1);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        9439LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v25);
      for ( j = 0; j < v47; ++j )
      {
        operator delete(*((void **)v36 + j));
      }
      operator delete(v36);
      if ( v47 )
      {
        do
        {
          operator delete(*((void **)v48 + v7++));
        }
        while ( v7 < v47 );
      }
      operator delete(v48);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v34);
      v9 = v26;
      goto LABEL_55;
    }
    v37 = 0LL;
    v27 = v34;
    v28 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v34 + 32LL);
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v37);
    if ( v28(v27, i, &v37) >= 0 )
    {
      v29 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 40LL))(v37);
      *((_QWORD *)v48 + i) = MIDL_user_allocate(v29[8] + 18LL);
      v30 = (void *)*((_QWORD *)v48 + i);
      if ( !v30 )
      {
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          9450LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x8007000ELL);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v37);
        for ( k = 0; k < v47; ++k )
        {
          operator delete(*((void **)v36 + k));
        }
        operator delete(v36);
        if ( v47 )
        {
          do
          {
            operator delete(*((void **)v48 + v7++));
          }
          while ( v7 < v47 );
        }
        goto LABEL_25;
      }
      memcpy_0(v30, v29, v29[8] + 18LL);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v37);
  }
  v9 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    9437LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)0x8007000ELL);
  for ( m = 0; m < v47; ++m )
  {
    operator delete(*((void **)v36 + m));
  }
  operator delete(v36);
  if ( v47 )
  {
    do
    {
      operator delete(*((void **)v48 + v7++));
    }
    while ( v7 < v47 );
  }
LABEL_25:
  operator delete(v48);
LABEL_19:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v34);
LABEL_55:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v35);
  return v9;
}
