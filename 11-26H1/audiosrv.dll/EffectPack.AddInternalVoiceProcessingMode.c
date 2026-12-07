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

__int64 __fastcall EffectPack::AddInternalVoiceProcessingMode(__int64 a1, __int64 a2, struct _GUID *a3, int a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 *v12; // rcx
  __int64 v13; // rax
  int v14; // r12d
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  int v18; // r15d
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  void **v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // ebx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // rdx
  unsigned __int64 *v47; // rdi
  SystemEffectDescriptor *v48; // rax
  struct _GUID v49; // xmm0
  SystemEffectDescriptor *v50; // rax
  GUID v51; // [rsp+40h] [rbp-88h] BYREF
  struct _GUID v52; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v53[56]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v54; // [rsp+98h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1584) + 56LL))(*(_QWORD *)(a1 + 1584)) == 1 )
  {
    v9 = (_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(a1 + 1616), 0LL, v7, v8);
    v12 = (unsigned __int64 *)(a1 + 1712);
    if ( *v9 )
    {
      v36 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v12, 0LL, v10, v11);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v36,
                           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
      {
        v39 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(a1 + 1712), 0LL, v37, v38);
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(
                              v39,
                              &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
        {
          v30 = -2147418113;
          v29 = 3073LL;
          goto LABEL_6;
        }
        v42 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(a1 + 1712), 0LL, v40, v41);
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                              v42,
                              &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
        {
          v29 = 3074LL;
          goto LABEL_5;
        }
        v45 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)(a1 + 1888), 0LL, v43, v44);
        if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                              v45,
                              v46,
                              &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
        {
          v29 = 3076LL;
          goto LABEL_5;
        }
      }
    }
    else
    {
      v13 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v12, 0LL, v10, v11);
      v14 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
              v13,
              &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf);
      v17 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(a1 + 1712), 0LL, v15, v16);
      v18 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
              v17,
              &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
      *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(a1 + 1616), 0LL, v19, v20) = 1;
      v23 = (void **)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                       (unsigned __int64 *)(a1 + 1712),
                       0LL,
                       v21,
                       v22);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v23);
      v26 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(a1 + 1712), 0LL, v24, v25);
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                            v26,
                            &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
      {
        v29 = 3049LL;
LABEL_5:
        v30 = -2147024882;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v30);
        return (unsigned int)v30;
      }
      *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)(a1 + 1752), 0LL, v27, v28) = 1;
      if ( v14 == -1 )
      {
        v35 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[]((unsigned __int64 *)(a1 + 1888), 0LL, v32, v33);
        if ( v18 == -1 )
        {
          if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                                v35,
                                v34,
                                &GUID_00000000_0000_0000_0000_000000000000) )
          {
            v29 = 3064LL;
            goto LABEL_5;
          }
        }
        else if ( !(unsigned int)ATL::CSimpleMap<_GUID,_GUID,ATL::CSimpleMapEqualHelper<_GUID,_GUID>>::Add(
                                   v35,
                                   v34,
                                   &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) )
        {
          v29 = 3060LL;
          goto LABEL_5;
        }
      }
    }
    v47 = (unsigned __int64 *)(a1 + 1456);
    v51 = GUID_73fb9979_623f_41a6_bf1c_ba817c519c4f;
    v48 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                      (unsigned __int64 *)(a1 + 1456),
                                      0LL);
    v49 = *a3;
    v54 = 0LL;
    v52 = v49;
    v30 = SystemEffectDescriptor::CreateOverridingChain(v48, &v52, 1u, (__int64)&v51, 2, 0, (__int64)v53);
    if ( v30 < 0 )
    {
      v29 = 3082LL;
      goto LABEL_6;
    }
    if ( !a4 )
    {
      v50 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v47, 0LL);
      v52 = *a3;
      v30 = SystemEffectDescriptor::AddEnhancementsDisabledProcessingMode(v50, &v52);
      if ( v30 < 0 )
      {
        v29 = 3087LL;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
