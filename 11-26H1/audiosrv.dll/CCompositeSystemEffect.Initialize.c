/*
 * XREFs of ?Initialize@CCompositeSystemEffect@@UEAAJPEAUIMMDevice@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$CSimpleArray@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?Add@?$CSimpleArray@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAHAEBV?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@@Z
 *     ?Add@?$CSimpleArray@V?$ComPtr@UIAudioSystemEffects2@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIAudioSystemEffects2@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAHAEBV?$ComPtr@UIAudioSystemEffects2@@@WRL@Microsoft@@@Z
 *     ?CreateInstance@CAPOWrapperClient@@SAJPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU_GUID@@PEAPEAUIAudioProcessingObject@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositeSystemEffect::Initialize(
        CCompositeSystemEffect *this,
        struct IMMDevice *a2,
        struct _GUID *a3,
        int a4,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a5,
        struct IAudioProcessingObject **a6,
        struct IAudioSystemEffects2 **a7)
{
  int v9; // edi
  char *v10; // r15
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v20; // ebx
  struct IAudioSystemEffects2 **v21; // r14
  __int64 (__fastcall ****v22)(_QWORD, GUID *, LPVOID *); // rax
  __int64 (__fastcall ***v23)(_QWORD, GUID *, LPVOID *); // rdi
  __int64 (__fastcall *v24)(_QWORD, GUID *, LPVOID *); // rbx
  int v25; // ebx
  __int64 v26; // rcx
  LPVOID v27; // rcx
  __int64 v28; // rcx
  int v29; // r13d
  int v30; // r12d
  int v31; // r15d
  __int64 v32; // rdi
  int v33; // r14d
  int v34; // esi
  __int64 v35; // rcx
  struct IAudioProcessingObject **v36; // rdi
  __int64 *v37; // rbx
  __int64 *v38; // rbx
  int v39; // eax
  __int64 v40; // rdx
  char *v41; // [rsp+30h] [rbp-89h]
  __int64 v42; // [rsp+38h] [rbp-81h]
  LPVOID pv; // [rsp+88h] [rbp-31h] BYREF
  __int64 v44; // [rsp+90h] [rbp-29h] BYREF
  int v45; // [rsp+98h] [rbp-21h]
  int v46; // [rsp+9Ch] [rbp-1Dh]
  int v47; // [rsp+A0h] [rbp-19h]
  int v48; // [rsp+A4h] [rbp-15h]
  __int64 v49; // [rsp+A8h] [rbp-11h]
  __int64 v50; // [rsp+B0h] [rbp-9h] BYREF
  struct _GUID v51; // [rsp+B8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+47h]
  __int64 v53; // [rsp+108h] [rbp+4Fh] BYREF
  struct _GUID *v54; // [rsp+118h] [rbp+5Fh]
  int v55; // [rsp+120h] [rbp+67h]

  v55 = a4;
  v54 = a3;
  v9 = 0;
  v10 = (char *)this + 104;
  v49 = (__int64)this + 104;
  while ( v9 < *((_DWORD *)v10 + 2) )
  {
    v53 = 0LL;
    pv = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IMMDevice *, LPVOID *))a2->lpVtbl->GetId)(a2, &pv);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        779LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)(unsigned int)v11);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      v18 = v53;
      if ( v53 )
      {
        v53 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      return v12;
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v53);
    v13 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)v10, v9);
    v14 = CAPOWrapperClient::CreateInstance((__int64)pv, *((_DWORD *)this + 22), v13, &v53);
    v12 = v14;
    if ( v14 < 0 )
    {
      v16 = (unsigned int)v14;
      v17 = 781LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)v16);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v53);
      return v12;
    }
    if ( !(unsigned int)ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::Add(
                          (__int64)this + 120,
                          &v53) )
    {
      v12 = -2147024882;
      v16 = 2147942414LL;
      v17 = 783LL;
      goto LABEL_13;
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    v15 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    ++v9;
  }
  v20 = 0;
  v21 = a7;
  while ( 1 )
  {
    LODWORD(v53) = v20;
    if ( v20 >= *((_DWORD *)this + 32) )
    {
      break;
    }
    pv = 0LL;
    v44 = 0LL;
    v22 = (__int64 (__fastcall ****)(_QWORD, GUID *, LPVOID *))ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
                                                                 (__int64)this + 120,
                                                                 v20);
    v23 = *v22;
    v24 = ***v22;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&pv);
    v45 = v24(v23, &GUID_48d5d115_0037_423d_a1d7_f4be39ae9dd6, &pv);
    if ( v45 < 0 )
    {
      v25 = v53;
LABEL_33:
      v46 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                   (__int64)v10,
                                   v25)
                               + 15);
      v47 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                   (__int64)v10,
                                   v25)
                               + 14);
      v48 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                   (__int64)v10,
                                   v25)
                               + 13);
      v29 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                   (__int64)v10,
                                   v25)
                               + 12);
      v30 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                   (__int64)v10,
                                   v25)
                               + 11);
      v31 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                   (__int64)v10,
                                   v25)
                               + 10);
      v32 = v49;
      v33 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v49, v25) + 9);
      v34 = *(unsigned __int8 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v32, v25) + 8);
      LODWORD(v32) = *(unsigned __int16 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                             v32,
                                             v25)
                                         + 6);
      LODWORD(v42) = *(unsigned __int16 *)(ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                             v49,
                                             v25)
                                         + 4);
      LODWORD(v41) = *(_DWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v49, v53);
      v12 = v45;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        803LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)(unsigned int)v45,
        (unsigned __int64)"SysFxInitializationFailure{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
        v41,
        v42,
        v32,
        v34,
        v33,
        v31,
        v30,
        v29,
        v48,
        v47,
        v46);
      v35 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
LABEL_35:
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&pv);
      return v12;
    }
    v51 = *v54;
    v25 = v53;
    v45 = (*(__int64 (__fastcall **)(LPVOID, struct IMMDevice *, __int64, struct _GUID *, int, enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001, _QWORD))(*(_QWORD *)pv + 24LL))(
            pv,
            a2,
            *(_QWORD *)v10 + 16LL * (int)v53,
            &v51,
            v55,
            a5,
            (unsigned __int64)&v44 & ((unsigned __int128)-(__int128)(unsigned __int64)v21 >> 64));
    if ( v45 < 0 )
    {
      goto LABEL_33;
    }
    if ( !(unsigned int)ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioSystemEffects2>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioSystemEffects2>>>::Add(
                          (__int64)this + 136,
                          &v44) )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        799LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)0x8007000ELL);
      v28 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
      goto LABEL_35;
    }
    v26 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v27 = pv;
    if ( pv )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v20 = v25 + 1;
  }
  v50 = 0LL;
  if ( (**(int (__fastcall ***)(CCompositeSystemEffect *, GUID *, __int64 *))this)(
         this,
         &GUID_25385759_3236_4101_a943_25693dfb5d2d,
         &v50) >= 0 )
  {
    *((_DWORD *)this + 23) = 1;
  }
  if ( *((_DWORD *)this + 32) == 1 )
  {
    v36 = a6;
    if ( a6 )
    {
      v37 = (__int64 *)*((_QWORD *)this + 15);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v37);
      *v36 = (struct IAudioProcessingObject *)*v37;
    }
    if ( v21 )
    {
      if ( *((int *)this + 36) <= 0 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v38 = (__int64 *)*((_QWORD *)this + 17);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v38);
      *v21 = (struct IAudioSystemEffects2 *)*v38;
    }
    goto LABEL_44;
  }
  if ( a6 )
  {
    v39 = (**(__int64 (__fastcall ***)(CCompositeSystemEffect *, GUID *))this)(
            this,
            &GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10);
    v12 = v39;
    if ( v39 < 0 )
    {
      v40 = 825LL;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v40,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)(unsigned int)v39);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v50);
      return v12;
    }
  }
  if ( v21 )
  {
    v39 = (**(__int64 (__fastcall ***)(CCompositeSystemEffect *, GUID *, struct IAudioSystemEffects2 **))this)(
            this,
            &GUID_bafe99d2_7436_44ce_9e0e_4d89afbfff56,
            v21);
    v12 = v39;
    if ( v39 < 0 )
    {
      v40 = 828LL;
      goto LABEL_54;
    }
  }
LABEL_44:
  if ( v50 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
  }
  return 0LL;
}
