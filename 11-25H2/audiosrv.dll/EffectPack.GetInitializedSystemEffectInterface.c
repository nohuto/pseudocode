/*
 * XREFs of ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4APO_TYPE@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetGfx@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetLfx@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetRawModePostMixEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetStreamEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?IsStreamFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3PEAPEAU4@@Z
 * Callees:
 *     ??0CCompositeSystemEffect@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_a8a3ec141be49a0429a3d190c13e56dc_::_lambda_a8a3ec141be49a0429a3d190c13e56dc_
 *     memcpy_0
 *     std::function_long___cdecl(IAudioProcessingObject____GUID_unsigned_int)_::function_long___cdecl(IAudioProcessingObject____GUID_unsigned_int)___lambda_a8a3ec141be49a0429a3d190c13e56dc__0_
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall EffectPack::GetInitializedSystemEffectInterface(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int128 *a5,
        unsigned int a6,
        int a7,
        int a8,
        _QWORD *a9,
        _QWORD *a10,
        _QWORD *a11)
{
  __int64 v12; // r9
  __int128 *v13; // r11
  unsigned __int64 v14; // rbx
  _QWORD *v15; // r8
  _QWORD *v16; // r10
  _DWORD *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int128 v21; // xmm0
  __int64 v22; // r9
  _DWORD *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r15
  __int64 v26; // r13
  __int64 v27; // r8
  int v28; // r8d
  __int64 v29; // rbx
  __int64 v30; // r9
  __int64 v31; // r10
  __int64 v32; // r11
  int k; // edx
  _QWORD *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // esi
  _OWORD *v38; // rbx
  __int64 v39; // rsi
  __int64 v40; // rsi
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rcx
  _DWORD *v43; // rax
  int j; // r8d
  _QWORD *v46; // rdx
  __int64 v47; // rax
  int v48; // esi
  __int64 *v49; // rsi
  __int64 *v50; // r14
  __int64 (__fastcall *v51)(void *, _QWORD, __int128 *, _QWORD, int, __int64 *, __int64 *); // r11
  __int64 v52; // rax
  __int64 *v53; // r10
  __int64 *v54; // r8
  int v55; // eax
  unsigned int v56; // edi
  _QWORD *v57; // rax
  int (__fastcall *v58)(__int64, _BYTE *); // r9
  __int64 v59; // r10
  bool v60; // di
  _BYTE *v61; // rdx
  __int64 v62; // rax
  __int64 v63; // r13
  int v64; // r12d
  BOOL v65; // r14d
  __int64 v66; // r15
  void *v67; // rax
  CCompositeSystemEffect *v68; // rdi
  unsigned int m; // r14d
  int v70; // r15d
  int v71; // eax
  unsigned int v72; // r15d
  __int64 v73; // rax
  _OWORD *v74; // rcx
  bool v75; // sf
  int i; // eax
  _QWORD *v77; // rsi
  __int64 v78; // r10
  _QWORD *v79; // rax
  __int64 v80; // rcx
  std::_Ref_count_base *v81; // rbx
  __int64 v82; // rcx
  __int64 v83; // rax
  void *v84; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v85; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v86; // [rsp+50h] [rbp-B0h] BYREF
  void *v87; // [rsp+58h] [rbp-A8h] BYREF
  int v88; // [rsp+60h] [rbp-A0h]
  _OWORD *v89; // [rsp+68h] [rbp-98h]
  __int128 v90; // [rsp+70h] [rbp-90h]
  __int64 *v91; // [rsp+80h] [rbp-80h]
  __int128 *v92; // [rsp+88h] [rbp-78h]
  __int128 v93; // [rsp+90h] [rbp-70h] BYREF
  __int64 v94; // [rsp+A0h] [rbp-60h]
  _QWORD *v95; // [rsp+A8h] [rbp-58h]
  __int64 v96; // [rsp+B0h] [rbp-50h]
  __int64 *v97; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v98[56]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE *v99; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  LODWORD(v87) = a4;
  v88 = a3;
  v12 = a1;
  v94 = a1;
  v13 = a5;
  v92 = a5;
  v14 = (unsigned __int64)a9;
  v95 = a9;
  v15 = a10;
  v97 = a10;
  v16 = a11;
  v91 = a11;
  v17 = 0LL;
  v18 = 0LL;
  v84 = 0LL;
  v19 = 0LL;
  v85 = 0LL;
  v20 = 0LL;
  v86 = 0LL;
  if ( a9 )
  {
    *a9 = 0LL;
  }
  if ( a10 )
  {
    *a10 = 0LL;
  }
  if ( a11 )
  {
LABEL_133:
    *v16 = v17;
  }
  if ( !a2 )
  {
    goto LABEL_72;
  }
  if ( a7 )
  {
    if ( !CEndpointCharacteristics::AreEnhancementsEnabled(*(CEndpointCharacteristics **)(v12 + 1584)) )
    {
      goto LABEL_71;
    }
    v13 = v92;
  }
  v89 = v17;
  v21 = *v13;
  v93 = v21;
  v90 = v21;
  v14 = (unsigned int)v17;
  v22 = *(int *)(a2 + 40);
  v23 = v17;
  v24 = (__int64)v17;
  v17 = (_DWORD *)(a2 + 32);
  v25 = *((_QWORD *)&v21 + 1);
  v26 = v21;
  while ( (__int64)v23 < v22 )
  {
    v17 = (_DWORD *)(a2 + 32);
    if ( v24 < 0 || (int)v14 >= (int)v22 )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    v27 = *(_QWORD *)(v24 + *(_QWORD *)v17);
    if ( *(_BYTE *)(v27 + 20) )
    {
      for ( i = 0; i < *(_DWORD *)(v27 + 8); ++i )
      {
        v77 = (_QWORD *)(*(_QWORD *)v27 + 16LL * i);
        v78 = *v77 - v21;
        if ( *v77 == (_QWORD)v21 )
        {
          v78 = v77[1] - *((_QWORD *)&v21 + 1);
        }
        if ( !v78 )
        {
          if ( i == -1 )
          {
            break;
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 56));
          v96 = a2 + 56;
          if ( (v14 & 0x80000000) != 0LL || (int)v14 >= *(_DWORD *)(a2 + 40) )
          {
            ATL::_AtlRaiseException(0xC000008C);
            goto LABEL_133;
          }
          v79 = (_QWORD *)(*(_QWORD *)v17 + 16LL * (int)v14);
          v80 = v79[1];
          if ( v80 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v80 + 8));
            v25 = *((_QWORD *)&v90 + 1);
            v26 = v90;
          }
          *(_QWORD *)&v90 = *v79;
          v81 = (std::_Ref_count_base *)v79[1];
          *((_QWORD *)&v90 + 1) = v81;
          if ( (int)SystemEffectChainDescriptor::Resolve(
                      (SystemEffectChainDescriptor *)v90,
                      (struct SystemEffectDescriptor *)a2) < 0 )
          {
            if ( v81 )
            {
              std::_Ref_count_base::_Decref(v81);
            }
            if ( a2 != -56 )
            {
              LeaveCriticalSection((LPCRITICAL_SECTION)(a2 + 56));
            }
            goto LABEL_42;
          }
          if ( v81 )
          {
            std::_Ref_count_base::_Decref(v81);
          }
          if ( a2 != -56 )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(a2 + 56));
          }
          goto LABEL_14;
        }
      }
    }
    v14 = (unsigned int)(v14 + 1);
    v23 = (_DWORD *)((char *)v23 + 1);
    v24 += 16LL;
  }
LABEL_14:
  v28 = 0;
  v29 = 0LL;
  v30 = 0LL;
  while ( 2 )
  {
    if ( v29 >= *(int *)(a2 + 40) )
    {
LABEL_42:
      v17 = 0LL;
LABEL_43:
      v36 = *(_QWORD *)(a2 + 16);
      if ( v36 )
      {
        for ( j = 0; j < *(_DWORD *)(v36 + 8); ++j )
        {
          v46 = (_QWORD *)(*(_QWORD *)v36 + 16LL * j);
          v47 = *v46 - v93;
          if ( *v46 == (_QWORD)v93 )
          {
            v47 = v46[1] - *((_QWORD *)&v93 + 1);
          }
          if ( !v47 )
          {
            if ( j == -1 )
            {
              break;
            }
            v38 = 0LL;
            v89 = 0LL;
            goto LABEL_29;
          }
        }
      }
      v36 = 0LL;
LABEL_45:
      if ( a6 )
      {
        v36 = *(_QWORD *)(a2 + 16);
      }
      goto LABEL_28;
    }
    if ( v30 < 0 || v28 >= v17[2] )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    v31 = *(_QWORD *)v17;
    v32 = *(_QWORD *)(v30 + *(_QWORD *)v17);
    v17 = 0LL;
    for ( k = 0; ; ++k )
    {
      if ( k >= *(_DWORD *)(v32 + 8) )
      {
        goto LABEL_47;
      }
      v34 = (_QWORD *)(*(_QWORD *)v32 + 16LL * k);
      v35 = *v34 - v26;
      if ( *v34 == v26 )
      {
        v35 = v34[1] - v25;
      }
      if ( !v35 )
      {
        break;
      }
    }
    if ( k == -1 )
    {
LABEL_47:
      ++v28;
      ++v29;
      v30 += 16LL;
      v17 = (_DWORD *)(a2 + 32);
      continue;
    }
    break;
  }
  if ( v28 == -1 )
  {
    goto LABEL_43;
  }
  if ( v28 < 0 )
  {
    ATL::_AtlRaiseException(0xC000008C);
    __debugbreak();
  }
  v36 = *(_QWORD *)(v31 + 16LL * v28);
  if ( !v36 )
  {
    goto LABEL_45;
  }
LABEL_28:
  v37 = 0;
  v38 = 0LL;
  v89 = 0LL;
  if ( v36 )
  {
LABEL_29:
    v39 = 56LL;
    if ( !a6 )
    {
      v39 = 40LL;
    }
    v40 = v36 + v39;
    v41 = *(int *)(v40 + 8);
    if ( (int)v41 > 0 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v41 < 0x10 )
      {
        goto LABEL_35;
      }
      v42 = 16LL * *(int *)(v40 + 8);
      if ( v42 > 0x7FFFFFFF )
      {
        v17 = 0LL;
        goto LABEL_35;
      }
      v43 = CoTaskMemAlloc((unsigned int)v42);
      v17 = v43;
      if ( !v43 )
      {
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          625LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)0x8007000ELL);
        CoTaskMemFree(v17);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1316LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x8007000ELL);
        CoTaskMemFree(0LL);
        if ( v86 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
        }
        if ( v85 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
        }
        if ( v84 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v84 + 16LL))(v84);
        }
        return 2147942414LL;
      }
      v38 = v43;
      memcpy_0(v43, *(const void **)v40, 16LL * *(int *)(v40 + 8));
      v89 = v38;
      CoTaskMemFree(0LL);
      v17 = 0LL;
    }
    v37 = *(_DWORD *)(v40 + 8);
  }
  if ( !v37 )
  {
    goto LABEL_70;
  }
  v63 = v94;
  v64 = *(_DWORD *)(*(_QWORD *)(v94 + 1584) + 236LL);
  v65 = (_DWORD)v87 == 1;
  v66 = *(_QWORD *)(v94 + 2120);
  v84 = 0LL;
  v67 = operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v87 = v67;
  if ( v67 )
  {
    v68 = CCompositeSystemEffect::CCompositeSystemEffect((CCompositeSystemEffect *)v67);
    v87 = 0LL;
    *((_QWORD *)v68 + 10) = v66;
    *((_DWORD *)v68 + 22) = v88;
    *((_DWORD *)v68 + 23) = v65;
    *((_DWORD *)v68 + 24) = v64;
    for ( m = 0; m < v37; ++m )
    {
      v70 = *((_DWORD *)v68 + 28);
      v71 = *((_DWORD *)v68 + 29);
      if ( v70 == v71 )
      {
        if ( v71 )
        {
          v75 = (v70 & 0x40000000) != 0;
          v72 = 2 * v70;
          if ( v75 )
          {
            goto LABEL_96;
          }
        }
        else
        {
          v72 = 1;
        }
        if ( v72 > 0x7FFFFFFuLL || (v73 = _o__recalloc(*((_QWORD *)v68 + 13), v72, 16LL)) == 0 )
        {
LABEL_96:
          v48 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            734LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)0x8007000ELL);
          (*(void (__fastcall **)(CCompositeSystemEffect *))(*(_QWORD *)v68 + 16LL))(v68);
          Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v87);
          goto LABEL_97;
        }
        *((_DWORD *)v68 + 29) = v72;
        *((_QWORD *)v68 + 13) = v73;
      }
      v74 = (_OWORD *)(*((_QWORD *)v68 + 13) + 16LL * *((int *)v68 + 28));
      if ( v74 )
      {
        *v74 = v38[m];
      }
      ++*((_DWORD *)v68 + 28);
    }
    v48 = (**(__int64 (__fastcall ***)(CCompositeSystemEffect *, GUID *, __int64 *))v68)(
            v68,
            &GUID_60091a17_6288_4f0a_a649_7b8e9028d2ee,
            (__int64 *)&v84);
    (*(void (__fastcall **)(CCompositeSystemEffect *))(*(_QWORD *)v68 + 16LL))(v68);
    if ( v48 < 0 )
    {
      goto LABEL_97;
    }
    v49 = v97;
    v50 = v91;
    if ( !v97 && !v91 )
    {
      v17 = 0LL;
LABEL_70:
      CoTaskMemFree(v38);
      v14 = (unsigned __int64)v95;
LABEL_71:
      v20 = v86;
      v19 = v85;
      v18 = (__int64)v84;
LABEL_72:
      if ( v14 )
      {
        v15 = (_QWORD *)v18;
        v18 = (__int64)v17;
        v84 = v17;
        *(_QWORD *)v14 = v15;
      }
      if ( v20 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        v18 = (__int64)v84;
        v19 = v85;
      }
      if ( v19 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(*(_QWORD *)v19 + 16LL))(
          v19,
          *(_QWORD *)(*(_QWORD *)v19 + 16LL),
          v15,
          v12);
        v18 = (__int64)v84;
      }
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)v18 + 16LL))(v18, v20, v15, v12);
      }
      return 0LL;
    }
    v51 = *(__int64 (__fastcall **)(void *, _QWORD, __int128 *, _QWORD, int, __int64 *, __int64 *))(*(_QWORD *)v84 + 24LL);
    v52 = *(_QWORD *)(v63 + 1584);
    v93 = *v92;
    v53 = &v86;
    if ( !v91 )
    {
      v53 = 0LL;
    }
    v54 = &v85;
    if ( !v97 )
    {
      v54 = 0LL;
    }
    v55 = v51(v84, *(_QWORD *)(v52 + 40), &v93, a6, a8, v54, v53);
    v56 = v55;
    if ( v55 >= 0 )
    {
      LODWORD(v87) = v88;
      v57 = lambda_a8a3ec141be49a0429a3d190c13e56dc_::_lambda_a8a3ec141be49a0429a3d190c13e56dc_(
              &v97,
              *(_QWORD *)(v63 + 1584),
              (__int64)&v87);
      std::function_long___cdecl_IAudioProcessingObject____GUID_unsigned_int__::function_long___cdecl_IAudioProcessingObject____GUID_unsigned_int____lambda_a8a3ec141be49a0429a3d190c13e56dc__0_(
        (__int64)v98,
        v57);
      v60 = v58(v59, v98) >= 0;
      if ( v99 )
      {
        v61 = v98;
        LOBYTE(v61) = v99 != v98;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v99 + 32LL))(v99, v61);
      }
      if ( v60 )
      {
        v17 = 0LL;
        if ( v49 )
        {
          v62 = v85;
          v85 = 0LL;
          *v49 = v62;
        }
        if ( v50 )
        {
          v83 = v86;
          v86 = 0LL;
          *v50 = v83;
        }
      }
      else
      {
        v82 = (__int64)v84;
        v17 = 0LL;
        if ( v84 )
        {
          v84 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
        }
      }
      goto LABEL_70;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1330LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v55);
    CoTaskMemFree(v38);
    if ( v86 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
    }
    if ( v85 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
    }
    if ( v84 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v84 + 16LL))(v84);
    }
    return v56;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v87);
    v48 = -2147024882;
LABEL_97:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1326LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v48);
    CoTaskMemFree(v38);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v86);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v85);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v84);
    return (unsigned int)v48;
  }
}
