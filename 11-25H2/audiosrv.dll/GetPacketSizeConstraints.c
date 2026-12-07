/*
 * XREFs of ?GetPacketSizeConstraints@@YAJPEAUIMMDeviceEnumerator@@PEAUIPropertyStore@@AEAV?$unique_ptr@UPacketSizeConstraints@@U?$default_delete@UPacketSizeConstraints@@@std@@@std@@@Z
 * Callers:
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 *     ?TryAddFormat@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UPacketSizeConstraints@@U?$default_delete@UPacketSizeConstraints@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@UPacketSizeConstraints@@@std@@QEBAXPEAUPacketSizeConstraints@@@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetPacketSizeConstraints(__int64 a1, __int64 a2, void ***a3)
{
  __int128 *v6; // rdi
  char v7; // si
  int v8; // eax
  void *v9; // rcx
  int v10; // ebx
  VARTYPE vt; // ax
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, LARGE_INTEGER, __int64 **); // rbx
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  void *v17; // rdx
  __int64 v18; // rdx
  void *v19; // rdi
  void **v20; // rax
  void **v21; // rbx
  __int64 v22; // rcx
  void **v23; // rdx
  __int64 *v25; // [rsp+20h] [rbp-69h] BYREF
  void *v26; // [rsp+28h] [rbp-61h] BYREF
  __int64 v27; // [rsp+30h] [rbp-59h] BYREF
  void *v28; // [rsp+38h] [rbp-51h] BYREF
  PROPVARIANT Size; // [rsp+40h] [rbp-49h] BYREF
  void **v30; // [rsp+58h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-29h] BYREF
  void **v32; // [rsp+78h] [rbp-11h] BYREF
  void *v33; // [rsp+80h] [rbp-9h] BYREF
  char v34; // [rsp+88h] [rbp-1h]
  _DWORD v35[6]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( dword_1801D7088 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1801D7088);
    if ( dword_1801D7088 == -1 )
    {
      xmmword_1801D6B40 = DEVPKEY_KsAudio_PacketSize_Constraints2;
      dword_1801D6B50 = 2;
      xmmword_1801D6B54 = DEVPKEY_KsAudio_PacketSize_Constraints;
      dword_1801D6B64 = 2;
      Init_thread_footer(&dword_1801D7088);
    }
  }
  v28 = 0LL;
  v6 = &xmmword_1801D6B40;
  v7 = 1;
  while ( 1 )
  {
    memset(&Size, 0, sizeof(Size));
    v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, v6, &Size);
    v10 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        853LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
        (const char *)(unsigned int)v8);
LABEL_37:
      PropVariantClear(&Size);
LABEL_38:
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v28,
        0LL);
      return (unsigned int)v10;
    }
    vt = Size.vt;
    if ( !Size.vt )
    {
      memset(&pvar, 0, sizeof(pvar));
      v35[0] = 590439624;
      v35[1] = 1283267372;
      v35[2] = 1907779772;
      v35[3] = 1730509416;
      v35[4] = 1;
      v12 = (*(__int64 (__fastcall **)(__int64, _DWORD *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, v35, &pvar);
      v10 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          861LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
          (const char *)(unsigned int)v12);
      }
      else if ( pvar.vt == 31 )
      {
        v25 = 0LL;
        v13 = *(__int64 (__fastcall **)(__int64, LARGE_INTEGER, __int64 **))(*(_QWORD *)a1 + 40LL);
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v25);
        v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v13)(a1, (LARGE_INTEGER)pvar.hVal.QuadPart, &v25);
        v10 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            867LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
            (const char *)(unsigned int)v14);
        }
        else
        {
          v27 = 0LL;
          v15 = *v25;
          v27 = 0LL;
          v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v15 + 32))(v25, 0LL, &v27);
          v10 = v16;
          if ( v16 < 0 )
          {
            v18 = 870LL;
          }
          else
          {
            v16 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v27 + 40LL))(
                    v27,
                    v6,
                    &Size);
            v10 = v16;
            if ( v16 >= 0 )
            {
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v27);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
              PropVariantClear(&pvar);
              vt = Size.vt;
              goto LABEL_11;
            }
            v18 = 872LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
            (const char *)(unsigned int)v16);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v27);
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
      }
      else
      {
        v10 = -2147023728;
      }
      PropVariantClear(&pvar);
      goto LABEL_37;
    }
LABEL_11:
    if ( vt != 65 || Size.lVal < 0x28u )
    {
      goto LABEL_16;
    }
    v26 = 0LL;
    v32 = &v26;
    v33 = 0LL;
    v34 = 1;
    v10 = CTCoAllocPolicy::Alloc(v9, 1, Size.ulVal, &v33);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v32);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        883LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
        (const char *)(unsigned int)v10);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v26,
        0LL);
      goto LABEL_37;
    }
    memcpy_0(v26, Size.bstrblobVal.pData, Size.ulVal);
    v17 = v26;
    if ( Size.lVal >= (unsigned int)(24 * *((_DWORD *)v26 + 3) + 16) )
    {
      break;
    }
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v26,
      0LL);
LABEL_16:
    PropVariantClear(&Size);
    v6 = (__int128 *)((char *)v6 + 20);
    if ( v6 == (__int128 *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CommStreamLoopbackOptions>::GetImpl'::`2'::impl )
    {
      goto LABEL_17;
    }
  }
  if ( *((_DWORD *)v6 + 4) != 2 || *v6 != DEVPKEY_KsAudio_PacketSize_Constraints2 )
  {
    v7 = 0;
  }
  v26 = 0LL;
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v28,
    v17);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v26,
    0LL);
  PropVariantClear(&Size);
  v19 = v28;
  if ( !v28 )
  {
LABEL_17:
    v10 = -2147023728;
    goto LABEL_38;
  }
  v20 = (void **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v20;
  if ( !v20 )
  {
    v30 = 0LL;
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      903LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<PacketSizeConstraints>::~unique_ptr<PacketSizeConstraints>(&v30);
    goto LABEL_38;
  }
  *v20 = 0LL;
  v20[1] = 0LL;
  *(_BYTE *)v20 = v7;
  v28 = 0LL;
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    v20 + 1,
    v19);
  v30 = 0LL;
  v23 = *a3;
  *a3 = v21;
  if ( v23 )
  {
    std::default_delete<PacketSizeConstraints>::operator()(v22, v23);
  }
  std::unique_ptr<PacketSizeConstraints>::~unique_ptr<PacketSizeConstraints>(&v30);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v28,
    0LL);
  return 0LL;
}
