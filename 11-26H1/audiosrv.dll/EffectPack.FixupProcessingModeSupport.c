/*
 * XREFs of ?FixupProcessingModeSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?DeriveEffectiveConnectorAndEffectPackCapabilities@EffectPack@@QEAAJXZ
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?AposRegisteredAsLfxGfx@EffectPackConfiguration@@QEBA_NXZ
 *     ?CreateEffectChain@SystemEffectChainDescriptor@@KAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@I1AEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@@Z
 *     ?SetDefaultEffectChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EffectPack::FixupProcessingModeSupport(EffectPack *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v6; // rsi
  int v8; // edx
  SystemEffectDescriptor *v9; // rax
  __int64 v10; // r8
  int v11; // eax
  unsigned int v12; // edi
  SystemEffectDescriptor *v13; // rax
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rsi
  __int64 v18; // rax
  unsigned int v19; // r15d
  __int64 v20; // r12
  unsigned int v21; // r14d
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  char v25; // r12
  __int64 v26; // rax
  unsigned int v27; // r15d
  __int64 v28; // r14
  unsigned int i; // esi
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned int v33; // r14d
  __int64 v34; // r15
  unsigned int j; // esi
  __int64 v36; // rax
  __int64 v37; // rax
  struct _GUID *v38; // r8
  unsigned int v39; // edx
  int v40; // r14d
  int v41; // eax
  unsigned int EffectChain; // esi
  __int64 v43; // rdx
  unsigned __int64 v44; // r9
  SystemEffectDescriptor *v45; // rax
  int v46; // eax
  __int64 v47; // rdx
  SystemEffectDescriptor *v48; // rax
  int k; // esi
  _QWORD *v50; // rax
  _OWORD *v51; // rax
  SystemEffectDescriptor *v52; // rax
  int OverridingChain; // eax
  CAudioSignalProcessingModeArray **v54; // [rsp+30h] [rbp-61h]
  void *v55; // [rsp+48h] [rbp-49h] BYREF
  __int64 v56; // [rsp+50h] [rbp-41h]
  void *v57[2]; // [rsp+58h] [rbp-39h] BYREF
  void *v58; // [rsp+68h] [rbp-29h] BYREF
  __int64 v59; // [rsp+70h] [rbp-21h]
  void *Block[2]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v61[8]; // [rsp+88h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v4 = (int)a2;
  v6 = (int)a2;
  if ( (unsigned __int64)(int)a2 >= *((_QWORD *)this + 202) )
  {
    goto LABEL_78;
  }
  if ( !*(_DWORD *)(*((_QWORD *)this + 203) + 4LL * (int)a2) )
  {
    if ( (_DWORD)a2 != 3
      && EffectPackConfiguration::AposRegisteredAsLfxGfx(*((EffectPackConfiguration **)this + 196))
      && !v8 )
    {
      v9 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                       (_RTL_CRITICAL_SECTION *)this + 36,
                                       v6);
      v10 = *((_QWORD *)this + 196);
      *(GUID *)Block = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v11 = SystemEffectDescriptor::SetDefaultEffectChain(
              v9,
              (struct _GUID *)Block,
              *(_DWORD *)(v10 + 1792),
              *(const struct _GUID **)(v10 + 1800));
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3458LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
      v13 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                        (_RTL_CRITICAL_SECTION *)((char *)this + 1456),
                                        v6);
      v14 = *((_QWORD *)this + 196);
      *(GUID *)Block = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v15 = SystemEffectDescriptor::SetDefaultEffectChain(
              v13,
              (struct _GUID *)Block,
              *(_DWORD *)(v14 + 1808),
              *(const struct _GUID **)(v14 + 1816));
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3459LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v15);
        return v16;
      }
    }
    return 0LL;
  }
  if ( (a2 & 0xFFFFFFFC) != 0 || (_DWORD)a2 == 2 )
  {
    return 0LL;
  }
  v55 = 0LL;
  v56 = 0LL;
  v17 = 96LL * (int)a2;
  v18 = *((_QWORD *)this + 196);
  v19 = *(_DWORD *)(v18 + v17 + 1328);
  v20 = *(_QWORD *)(v18 + v17 + 1336);
  v21 = 0;
  v22 = *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
  v23 = *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
  while ( v21 < v19 )
  {
    a2 = v20 + 16LL * v21;
    v24 = *(_QWORD *)a2 - v23;
    if ( *(_QWORD *)a2 == v23 )
    {
      v24 = *(_QWORD *)(a2 + 8) - v22;
    }
    if ( v24 )
    {
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((__int64)&v55, (_OWORD *)a2) )
      {
        v16 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1240LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x8007000ELL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3470LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x8007000ELL);
LABEL_23:
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v55);
        return v16;
      }
      v22 = *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
      v23 = *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
    }
    ++v21;
  }
  v57[0] = 0LL;
  v57[1] = 0LL;
  v25 = *((_BYTE *)this + 1592);
  v26 = *((_QWORD *)this + 196);
  v27 = *(_DWORD *)(v17 + v26 + 1360);
  v28 = *(_QWORD *)(v17 + v26 + 1368);
  for ( i = 0; i < v27; ++i )
  {
    if ( v25 )
    {
      goto LABEL_30;
    }
    v30 = *(_QWORD *)(v28 + 16LL * i) - v23;
    if ( !v30 )
    {
      v30 = *(_QWORD *)(v28 + 16LL * i + 8) - v22;
    }
    if ( v30 )
    {
LABEL_30:
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                            (__int64)v57,
                            (_OWORD *)(v28 + 16LL * i)) )
      {
        v16 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1240LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x8007000ELL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3474LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x8007000ELL);
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v57);
        goto LABEL_23;
      }
      v22 = *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
      v23 = *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
    }
  }
  Block[0] = 0LL;
  Block[1] = 0LL;
  v31 = 96 * v4;
  v32 = *((_QWORD *)this + 196);
  v33 = *(_DWORD *)(96 * v4 + v32 + 1392);
  v34 = *(_QWORD *)(96 * v4 + v32 + 1400);
  for ( j = 0; ; ++j )
  {
    if ( j >= v33 )
    {
      if ( v4 < *((_QWORD *)this + 180) )
      {
        v37 = *((_QWORD *)this + 196);
        v38 = *(struct _GUID **)(96 * v4 + v37 + 1320);
        v39 = *(_DWORD *)(96 * v4 + v37 + 1312);
        v40 = v56;
        v54 = (CAudioSignalProcessingModeArray **)(96 * v4 + *((_QWORD *)this + 181) + 16LL);
        if ( (int)v56 <= 0 )
        {
          EffectChain = SystemEffectChainDescriptor::CreateEffectChain((__int64)&v55, 0, 0LL, v39, v38, v54);
          v44 = EffectChain;
          if ( (EffectChain & 0x80000000) != 0 )
          {
            v43 = 167LL;
            goto LABEL_54;
          }
        }
        else
        {
          v41 = SystemEffectChainDescriptor::CreateEffectChain((__int64)&v55, v39, v38, 0, 0LL, v54);
          EffectChain = v41;
          if ( v41 < 0 )
          {
            v43 = 162LL;
            v44 = (unsigned int)v41;
LABEL_54:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v43,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
              (const char *)v44);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3483LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)EffectChain);
            if ( Block[0] )
            {
              free(Block[0]);
            }
            if ( v57[0] )
            {
              free(v57[0]);
            }
            if ( v55 )
            {
              free(v55);
            }
            return EffectChain;
          }
        }
        v45 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                          (_RTL_CRITICAL_SECTION *)((char *)this + 1456),
                                          v4);
        v46 = SystemEffectDescriptor::SetDefaultEffectChain(
                v45,
                (struct CAudioSignalProcessingModeArray *)v57,
                *(_DWORD *)(96 * (v4 + 14) + *((_QWORD *)this + 196)),
                *(struct _GUID **)(96 * v4 + *((_QWORD *)this + 196) + 1352));
        EffectChain = v46;
        if ( v46 >= 0 )
        {
          v48 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                            (_RTL_CRITICAL_SECTION *)((char *)this + 1472),
                                            v4);
          v46 = SystemEffectDescriptor::SetDefaultEffectChain(
                  v48,
                  (struct CAudioSignalProcessingModeArray *)Block,
                  *(_DWORD *)(96 * v4 + *((_QWORD *)this + 196) + 1376),
                  *(struct _GUID **)(96 * v4 + *((_QWORD *)this + 196) + 1384));
          EffectChain = v46;
          if ( v46 >= 0 )
          {
            v58 = 0LL;
            v59 = 0LL;
            for ( k = 0; k < v40; ++k )
            {
              v50 = (_QWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)&v55, k);
              if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find((__int64)v57, v50) == -1 )
              {
                v51 = (_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                                  (__int64)&v55,
                                  k);
                if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                                      (__int64)&v58,
                                      v51) )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    3508LL,
                    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                    (const char *)0x8007000ELL);
                  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v58);
                  EffectChain = -2147024882;
                  goto LABEL_75;
                }
              }
            }
            if ( (int)v59 <= 0
              || (v52 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                                    (_RTL_CRITICAL_SECTION *)((char *)this + 1456),
                                                    v4),
                  v61[7] = 0LL,
                  OverridingChain = SystemEffectDescriptor::CreateOverridingChain(
                                      v52,
                                      (struct CAudioSignalProcessingModeArray *)&v58,
                                      0,
                                      0LL,
                                      2,
                                      1,
                                      v61),
                  EffectChain = OverridingChain,
                  OverridingChain >= 0) )
            {
              ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v58);
              ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(Block);
              ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v57);
              ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v55);
              return 0LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3515LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)(unsigned int)OverridingChain);
            ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v58);
            goto LABEL_75;
          }
          v47 = 3491LL;
        }
        else
        {
          v47 = 3487LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v47,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v46);
LABEL_75:
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(Block);
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(v57);
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v55);
        return EffectChain;
      }
      _o_terminate(v31, a2);
LABEL_78:
      _o_terminate(this, a2);
      __debugbreak();
      JUMPOUT(0x180009E04LL);
    }
    a2 = v34 + 16LL * j;
    v36 = *(_QWORD *)a2 - v23;
    if ( *(_QWORD *)a2 == v23 )
    {
      v36 = *(_QWORD *)(a2 + 8) - v22;
    }
    if ( v36 )
    {
      break;
    }
LABEL_41:
    ;
  }
  if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((__int64)Block, (_OWORD *)a2) )
  {
    v22 = *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
    v23 = *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
    goto LABEL_41;
  }
  v16 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1240LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)0x8007000ELL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3478LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)0x8007000ELL);
  if ( Block[0] )
  {
    free(Block[0]);
  }
  if ( v57[0] )
  {
    free(v57[0]);
  }
  if ( v55 )
  {
    free(v55);
  }
  return v16;
}
