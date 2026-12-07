/*
 * XREFs of ?GetPacketSizeConstraints@@YAJPEAUIMMDeviceEnumerator@@PEAUIPropertyStore@@AEAV?$unique_ptr@UPacketSizeConstraints@@U?$default_delete@UPacketSizeConstraints@@@std@@@std@@@Z
 * Callers:
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 *     ?TryAddFormat@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UPacketSizeConstraints@@U?$default_delete@UPacketSizeConstraints@@@std@@@std@@QEAA@XZ
 *     ??4?$unique_ptr@U_KSAUDIO_PACKETSIZE_CONSTRAINTS2@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@UPacketSizeConstraints@@@std@@QEBAXPEAUPacketSizeConstraints@@@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     memcmp_0
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetPacketSizeConstraints(__int64 a1, __int64 a2, void ***a3)
{
  int *v6; // rdi
  char v7; // si
  int v8; // eax
  IMalloc *v9; // rcx
  int v10; // ebx
  VARTYPE vt; // ax
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, LARGE_INTEGER, __int64 **); // rbx
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  void **v18; // rax
  void **v19; // rbx
  __int64 v20; // rcx
  void **v21; // rdx
  __int64 *v23; // [rsp+20h] [rbp-69h] BYREF
  void *v24; // [rsp+28h] [rbp-61h] BYREF
  __int64 v25; // [rsp+30h] [rbp-59h] BYREF
  void *v26; // [rsp+38h] [rbp-51h] BYREF
  PROPVARIANT Size; // [rsp+40h] [rbp-49h] BYREF
  void **v28; // [rsp+58h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-29h] BYREF
  void **v30; // [rsp+78h] [rbp-11h] BYREF
  void *v31; // [rsp+80h] [rbp-9h] BYREF
  char v32; // [rsp+88h] [rbp-1h]
  _DWORD v33[6]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( dword_1801EB218 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1801EB218);
    if ( dword_1801EB218 == -1 )
    {
      xmmword_1801EACA8 = DEVPKEY_KsAudio_PacketSize_Constraints2;
      dword_1801EACB8 = 2;
      xmmword_1801EACBC = DEVPKEY_KsAudio_PacketSize_Constraints;
      dword_1801EACCC = 2;
      Init_thread_footer(&dword_1801EB218);
    }
  }
  v26 = 0LL;
  v6 = (int *)&xmmword_1801EACA8;
  v7 = 1;
  while ( 1 )
  {
    if ( v6 == &wil::details::g_enabledStateManager )
    {
      goto LABEL_41;
    }
    memset(&Size, 0, sizeof(Size));
    v8 = (*(__int64 (__fastcall **)(__int64, int *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, v6, &Size);
    v10 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        878LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_39;
    }
    vt = Size.vt;
    if ( !Size.vt )
    {
      memset(&pvar, 0, sizeof(pvar));
      v33[0] = 590439624;
      v33[1] = 1283267372;
      v33[2] = 1907779772;
      v33[3] = 1730509416;
      v33[4] = 1;
      v12 = (*(__int64 (__fastcall **)(__int64, _DWORD *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, v33, &pvar);
      v10 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          886LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
          (const char *)(unsigned int)v12);
      }
      else
      {
        if ( pvar.vt != 31 )
        {
          PropVariantClear(&pvar);
          v10 = -2147023728;
LABEL_39:
          PropVariantClear(&Size);
          goto LABEL_40;
        }
        v23 = 0LL;
        v13 = *(__int64 (__fastcall **)(__int64, LARGE_INTEGER, __int64 **))(*(_QWORD *)a1 + 40LL);
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v23);
        v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v13)(a1, (LARGE_INTEGER)pvar.hVal.QuadPart, &v23);
        v10 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            892LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
            (const char *)(unsigned int)v14);
        }
        else
        {
          v25 = 0LL;
          v15 = *v23;
          v25 = 0LL;
          v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v15 + 32))(v23, 0LL, &v25);
          v10 = v16;
          if ( v16 < 0 )
          {
            v17 = 895LL;
          }
          else
          {
            v16 = (*(__int64 (__fastcall **)(__int64, int *, PROPVARIANT *))(*(_QWORD *)v25 + 40LL))(v25, v6, &Size);
            v10 = v16;
            if ( v16 >= 0 )
            {
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v25);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v23);
              PropVariantClear(&pvar);
              vt = Size.vt;
              goto LABEL_14;
            }
            v17 = 897LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v17,
            (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
            (const char *)(unsigned int)v16);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v25);
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v23);
      }
      PropVariantClear(&pvar);
      goto LABEL_39;
    }
LABEL_14:
    if ( vt == 65 && Size.lVal >= 0x28u )
    {
      break;
    }
LABEL_19:
    PropVariantClear(&Size);
    v6 += 5;
  }
  v24 = 0LL;
  v30 = &v24;
  v31 = 0LL;
  v32 = 1;
  v10 = CTCoAllocPolicy::Alloc(v9, 1, Size.ulVal, &v31);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v30);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      908LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)(unsigned int)v10);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v24,
      0LL);
    goto LABEL_39;
  }
  memcpy_0(v24, Size.bstrblobVal.pData, Size.ulVal);
  if ( Size.lVal < (unsigned int)(24 * *((_DWORD *)v24 + 3) + 16) )
  {
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v24,
      0LL);
    goto LABEL_19;
  }
  if ( v6[4] != 2 || memcmp_0(v6, &DEVPKEY_KsAudio_PacketSize_Constraints2, 0x10uLL) )
  {
    v7 = 0;
  }
  wistd::unique_ptr<_KSAUDIO_PACKETSIZE_CONSTRAINTS2,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
    &v26,
    &v24);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v24,
    0LL);
  PropVariantClear(&Size);
  if ( !v26 )
  {
LABEL_41:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v26,
      0LL);
    return 2147943568LL;
  }
  v18 = (void **)operator new[](0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v18;
  if ( !v18 )
  {
    v28 = 0LL;
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      928LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<PacketSizeConstraints>::~unique_ptr<PacketSizeConstraints>(&v28);
LABEL_40:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v26,
      0LL);
    return (unsigned int)v10;
  }
  *v18 = 0LL;
  v18[1] = 0LL;
  *(_BYTE *)v18 = v7;
  wistd::unique_ptr<_KSAUDIO_PACKETSIZE_CONSTRAINTS2,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
    v18 + 1,
    &v26);
  v28 = 0LL;
  v21 = *a3;
  *a3 = v19;
  if ( v21 )
  {
    std::default_delete<PacketSizeConstraints>::operator()(v20, v21);
  }
  std::unique_ptr<PacketSizeConstraints>::~unique_ptr<PacketSizeConstraints>(&v28);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v26,
    0LL);
  return 0LL;
}
