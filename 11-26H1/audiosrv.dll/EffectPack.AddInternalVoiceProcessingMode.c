/*
 * XREFs of ?AddInternalVoiceProcessingMode@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@W4EnhancementsDisabledSupport@@@Z
 * Callers:
 *     ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 * Callees:
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeMap@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeMap@@_K@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Add@?$CSimpleMap@U_GUID@@U1@V?$CSimpleMapEqualHelper@U_GUID@@U1@@ATL@@@ATL@@QEAAHAEBU_GUID@@0@Z
 *     ?AddEnhancementsDisabledProcessingMode@SystemEffectDescriptor@@QEAAJU_GUID@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?Remove@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall EffectPack::AddInternalVoiceProcessingMode(
        __int64 a1,
        __int64 a2,
        struct _GUID *a3,
        int a4,
        __int64 a5)
{
  __int64 v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 *v13; // rcx
  __int64 v14; // rax
  int v15; // r12d
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  int v19; // r15d
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  void **v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // ebx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rax
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // rdx
  _RTL_CRITICAL_SECTION *v48; // rdi
  SystemEffectDescriptor *v49; // rax
  struct _GUID v50; // xmm0
  SystemEffectDescriptor *v51; // rax
  GUID v52; // [rsp+40h] [rbp-88h] BYREF
  struct _GUID v53; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v54[56]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v55; // [rsp+98h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 1584) + 56LL))(*(_QWORD *)(a1 + 1584), a2) == 1 )
  {
    v10 = (_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(a1 + 1616), 0LL, v8, v9);
    v13 = (unsigned __int64 *)(a1 + 1712);
    if ( *v10 )
    {
      v37 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v13, 0LL, v11, v12);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v37,
                           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
      {
        v40 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(a1 + 1712), 0LL, v38, v39);
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
                              v40,
                              &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
        {
          v31 = -2147418113;
          v30 = 3073LL;
          goto LABEL_6;
        }
        v43 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(a1 + 1712), 0LL, v41, v42);
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                              v43,
                              &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
        {
          v30 = 3074LL;
          goto LABEL_5;
        }
        v46 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)(a1 + 1888), 0LL, v44, v45);
        if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                              v46,
                              v47,
                              &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
        {
          v30 = 3076LL;
          goto LABEL_5;
        }
      }
    }
    else
    {
      v14 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v13, 0LL, v11, v12);
      v15 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
              v14,
              &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf);
      v18 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(a1 + 1712), 0LL, v16, v17);
      v19 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
              v18,
              &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
      *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(a1 + 1616), 0LL, v20, v21) = 1;
      v24 = (void **)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                       (unsigned __int64 *)(a1 + 1712),
                       0LL,
                       v22,
                       v23);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v24);
      v27 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(a1 + 1712), 0LL, v25, v26);
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                            v27,
                            &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
      {
        v30 = 3049LL;
LABEL_5:
        v31 = -2147024882;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v30,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v31);
        return (unsigned int)v31;
      }
      *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(a1 + 1752), 0LL, v28, v29) = 1;
      if ( v15 == -1 )
      {
        v36 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)(a1 + 1888), 0LL, v33, v34);
        if ( v19 == -1 )
        {
          if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                                v36,
                                v35,
                                &GUID_00000000_0000_0000_0000_000000000000) )
          {
            v30 = 3064LL;
            goto LABEL_5;
          }
        }
        else if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                                   v36,
                                   v35,
                                   &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
        {
          v30 = 3060LL;
          goto LABEL_5;
        }
      }
    }
    v48 = (_RTL_CRITICAL_SECTION *)(a1 + 1456);
    v52 = GUID_73fb9979_623f_41a6_bf1c_ba817c519c4f;
    v49 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                      (_RTL_CRITICAL_SECTION *)(a1 + 1456),
                                      0LL);
    v50 = *a3;
    v55 = 0LL;
    v53 = v50;
    v31 = SystemEffectDescriptor::CreateOverridingChain(v49, &v53, 1u, (__int64)&v52, 2, 0, (__int64)v54);
    if ( v31 < 0 )
    {
      v30 = 3082LL;
      goto LABEL_6;
    }
    if ( !a4 )
    {
      v51 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v48, 0LL);
      v53 = *a3;
      v31 = SystemEffectDescriptor::AddEnhancementsDisabledProcessingMode(v51, &v53);
      if ( v31 < 0 )
      {
        v30 = 3087LL;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
