/*
 * XREFs of ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 * Callers:
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetConnectorProcessingModeCount@EffectPack@@QEAAIW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetDefaultConnectorProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetExclusiveModeProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 *     ?GetMinProcessingPeriodForExclusiveMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEA_J@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?HardwareLoopbackEnabled@EffectPack@@QEAAHXZ
 *     ?IsFormatSupportedOnHostConnector@EffectPack@@QEAA_NPEBUWAVEFORMATEXTENSIBLE@@@Z
 *     _lambda_37017b65805f6e5163fa8d3479b04443_::operator()
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?RemoveAll@?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAXXZ
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 EffectPack::GetSupportedConnectorModesInternal(
        LPCRITICAL_SECTION a1,
        _RTL_CRITICAL_SECTION *a2,
        __int64 a3,
        __int64 a4,
        ...)
{
  int v4; // ebx
  int v5; // edi
  int v6; // eax
  _BYTE *LockSemaphore; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // r14d
  __int64 v11; // rcx
  int v12; // ebx
  unsigned __int32 v13; // r15d
  int v14; // esi
  __int64 i; // r12
  __int64 v16; // r13
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  int v20; // esi
  __int64 v21; // r15
  SystemEffectChainDescriptor **j; // r12
  volatile signed __int32 **p_LockCount; // rdi
  __int64 v24; // rsi
  volatile signed __int32 *v25; // rbx
  _RTL_CRITICAL_SECTION *v26; // r13
  __int64 v27; // rdi
  __int64 v28; // rcx
  int v29; // ebx
  unsigned __int32 v30; // r15d
  int v31; // esi
  __int64 k; // r12
  __int64 v33; // r13
  __int64 v34; // rax
  _QWORD *v35; // rcx
  __int64 v36; // rax
  int v37; // esi
  __int64 v38; // r15
  SystemEffectChainDescriptor **v39; // r12
  volatile signed __int32 **v40; // rdi
  __int64 v41; // rsi
  volatile signed __int32 *v42; // rbx
  _RTL_CRITICAL_SECTION *v43; // r13
  __int64 v44; // rdi
  char *v45; // r13
  int v46; // ebx
  unsigned __int32 v47; // r15d
  int v48; // esi
  __int64 v49; // r12
  __int64 v50; // rax
  PRTL_CRITICAL_SECTION_DEBUG *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rsi
  SystemEffectChainDescriptor **v54; // r15
  volatile signed __int32 **v55; // rdi
  __int64 v56; // rsi
  volatile signed __int32 *v57; // rbx
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // r9
  __int64 v62; // rdx
  int v63; // eax
  int v64; // eax
  int v65; // eax
  _RTL_CRITICAL_SECTION *Block; // [rsp+20h] [rbp-30h]
  _RTL_CRITICAL_SECTION *Blocka; // [rsp+20h] [rbp-30h]
  _RTL_CRITICAL_SECTION *Blockb; // [rsp+20h] [rbp-30h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+28h] [rbp-28h]
  LPCRITICAL_SECTION lpCriticalSectiona; // [rsp+28h] [rbp-28h]
  _RTL_CRITICAL_SECTION *lpCriticalSectionb; // [rsp+28h] [rbp-28h]
  PROPVARIANT pvar; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  LPCRITICAL_SECTION v74; // [rsp+90h] [rbp+40h]
  int v75; // [rsp+98h] [rbp+48h]

  v75 = (int)a2;
  v74 = a1;
  v4 = a4;
  v5 = a3;
  v6 = (int)a2;
  if ( (_DWORD)a2 )
  {
    goto LABEL_9;
  }
  LockSemaphore = a1[39].LockSemaphore;
  if ( LockSemaphore[8235] || (v8 = *((_QWORD *)LockSemaphore + 10)) == 0 )
  {
LABEL_8:
    a1 = v74;
LABEL_9:
    if ( v4 )
    {
      goto LABEL_108;
    }
    if ( (PRTL_CRITICAL_SECTION_DEBUG)v6 >= a1[36].DebugInfo )
    {
      goto LABEL_137;
    }
    v9 = *(_QWORD *)&a1[36].LockCount + 96LL * v6;
    v10 = 0;
    if ( !*(_BYTE *)(v9 + 52) )
    {
      goto LABEL_43;
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(v9 + 56);
    EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
    v11 = 0LL;
    Block = 0LL;
    *(_OWORD *)&pvar.vt = 0uLL;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    for ( i = 0LL; ; i += 16LL )
    {
      if ( v14 >= *(_DWORD *)(v9 + 40) )
      {
        v20 = 0;
        v21 = 0LL;
        for ( j = (SystemEffectChainDescriptor **)v11; ; j += 2 )
        {
          if ( v20 >= v12 )
          {
            a1 = Block;
            if ( Block )
            {
              if ( v12 > 0 )
              {
                p_LockCount = (volatile signed __int32 **)&Block->LockCount;
                v24 = (unsigned int)v12;
                do
                {
                  v25 = *p_LockCount;
                  if ( *p_LockCount )
                  {
                    if ( _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
                    {
                      (**(void (__fastcall ***)(volatile signed __int32 *))v25)(v25);
                      if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
                      }
                    }
                  }
                  p_LockCount += 2;
                  --v24;
                }
                while ( v24 );
                a1 = Block;
              }
              free(a1);
            }
            v26 = lpCriticalSection;
            if ( !lpCriticalSection )
            {
              goto LABEL_43;
            }
            goto LABEL_42;
          }
          if ( v21 < 0 )
          {
            break;
          }
          if ( *((_BYTE *)*j + 20) )
          {
            v63 = SystemEffectChainDescriptor::Resolve(*j, (struct SystemEffectDescriptor *)v9);
            if ( v63 < 0 )
            {
              v59 = (unsigned int)v63;
              v60 = 507LL;
LABEL_122:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v60,
                (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
                (const char *)v59);
              ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::RemoveAll(&pvar);
              v26 = (_RTL_CRITICAL_SECTION *)(v9 + 56);
              if ( v9 == -56 )
              {
LABEL_43:
                a2 = v74;
                if ( (HANDLE)v75 >= v74[36].OwningThread )
                {
                  goto LABEL_137;
                }
                v27 = (__int64)v74[36].LockSemaphore + 96 * v75;
                if ( !*(_BYTE *)(v27 + 52) )
                {
                  goto LABEL_76;
                }
                lpCriticalSectiona = (LPCRITICAL_SECTION)(v27 + 56);
                EnterCriticalSection((LPCRITICAL_SECTION)(v27 + 56));
                v28 = 0LL;
                Blocka = 0LL;
                *(_OWORD *)&pvar.vt = 0uLL;
                v29 = 0;
                v30 = 0;
                v31 = 0;
                for ( k = 0LL; ; k += 16LL )
                {
                  if ( v31 >= *(_DWORD *)(v27 + 40) )
                  {
                    v37 = 0;
                    v38 = 0LL;
                    v39 = (SystemEffectChainDescriptor **)v28;
                    while ( v37 < v29 )
                    {
                      if ( v38 < 0 )
                      {
                        goto LABEL_132;
                      }
                      if ( *((_BYTE *)*v39 + 20) )
                      {
                        v64 = SystemEffectChainDescriptor::Resolve(*v39, (struct SystemEffectDescriptor *)v27);
                        if ( v64 < 0 )
                        {
                          v61 = (unsigned int)v64;
                          v62 = 507LL;
LABEL_126:
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            v62,
                            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
                            (const char *)v61);
                          ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::RemoveAll(&pvar);
                          v43 = (_RTL_CRITICAL_SECTION *)(v27 + 56);
                          if ( v27 == -56 )
                          {
LABEL_76:
                            a2 = v74;
                            if ( v75 >= v74[36].SpinCount )
                            {
                              goto LABEL_137;
                            }
                            v44 = (__int64)&v74[37].DebugInfo[2 * v75];
                            if ( !*(_BYTE *)(v44 + 52) )
                            {
                              goto LABEL_108;
                            }
                            lpCriticalSectionb = (_RTL_CRITICAL_SECTION *)(v44 + 56);
                            EnterCriticalSection((LPCRITICAL_SECTION)(v44 + 56));
                            v45 = 0LL;
                            *(_OWORD *)&pvar.vt = 0uLL;
                            v46 = 0;
                            v47 = 0;
                            v48 = 0;
                            v49 = 0LL;
                            while ( v48 < *(_DWORD *)(v44 + 40) )
                            {
                              if ( v49 < 0 )
                              {
                                goto LABEL_136;
                              }
                              a2 = (_RTL_CRITICAL_SECTION *)(v49 + *(_QWORD *)(v44 + 32));
                              Blockb = a2;
                              if ( v46 == v47 )
                              {
                                if ( v47 )
                                {
                                  v47 = 2 * v46;
                                  if ( (v46 & 0x40000000) != 0 )
                                  {
                                    goto LABEL_115;
                                  }
                                }
                                else
                                {
                                  v47 = 1;
                                }
                                if ( v47 > 0x7FFFFFFuLL
                                  || (v50 = _o__recalloc((__int64)v45, v47, 16LL), (v45 = (char *)v50) == 0LL) )
                                {
LABEL_115:
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    501LL,
                                    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
                                    (const char *)0x8007000ELL);
                                  ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::RemoveAll(&pvar);
                                  a1 = (LPCRITICAL_SECTION)(v44 + 56);
                                  if ( v44 == -56 )
                                  {
LABEL_108:
                                    if ( v75 < v74[42].SpinCount )
                                    {
                                      return (__int64)v74[43].DebugInfo + 16 * v75;
                                    }
LABEL_137:
                                    _o_terminate(a1, a2);
                                    __debugbreak();
                                    JUMPOUT(0x1800107E0LL);
                                  }
LABEL_107:
                                  LeaveCriticalSection(a1);
                                  goto LABEL_108;
                                }
                                pvar.hVal.HighPart = v47;
                                *(_QWORD *)&pvar.vt = v50;
                                a2 = Blockb;
                              }
                              v51 = (PRTL_CRITICAL_SECTION_DEBUG *)&v45[16 * v46];
                              if ( v51 )
                              {
                                *v51 = 0LL;
                                v51[1] = 0LL;
                                v52 = *(_QWORD *)&a2->LockCount;
                                if ( v52 )
                                {
                                  _InterlockedIncrement((volatile signed __int32 *)(v52 + 8));
                                }
                                *v51 = a2->DebugInfo;
                                v51[1] = *(PRTL_CRITICAL_SECTION_DEBUG *)&a2->LockCount;
                              }
                              pvar.lVal = ++v46;
                              ++v48;
                              v49 += 16LL;
                            }
                            v53 = 0LL;
                            v54 = (SystemEffectChainDescriptor **)v45;
                            while ( v10 < v46 )
                            {
                              if ( v53 < 0 )
                              {
                                goto LABEL_133;
                              }
                              if ( *((_BYTE *)*v54 + 20) )
                              {
                                v65 = SystemEffectChainDescriptor::Resolve(*v54, (struct SystemEffectDescriptor *)v44);
                                if ( v65 < 0 )
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    507LL,
                                    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
                                    (const char *)(unsigned int)v65);
                                  ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::RemoveAll(&pvar);
                                  a1 = (LPCRITICAL_SECTION)(v44 + 56);
                                  if ( v44 == -56 )
                                  {
                                    goto LABEL_108;
                                  }
                                  goto LABEL_107;
                                }
                              }
                              ++v10;
                              ++v53;
                              v54 += 2;
                            }
                            if ( v45 )
                            {
                              if ( v46 > 0 )
                              {
                                v55 = (volatile signed __int32 **)(v45 + 8);
                                v56 = (unsigned int)v46;
                                do
                                {
                                  v57 = *v55;
                                  if ( *v55 )
                                  {
                                    if ( _InterlockedExchangeAdd(v57 + 2, 0xFFFFFFFF) == 1 )
                                    {
                                      (**(void (__fastcall ***)(volatile signed __int32 *))v57)(v57);
                                      if ( _InterlockedExchangeAdd(v57 + 3, 0xFFFFFFFF) == 1 )
                                      {
                                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 8LL))(v57);
                                      }
                                    }
                                  }
                                  v55 += 2;
                                  --v56;
                                }
                                while ( v56 );
                              }
                              free(v45);
                            }
                            a1 = lpCriticalSectionb;
                            if ( !lpCriticalSectionb )
                            {
                              goto LABEL_108;
                            }
                            goto LABEL_107;
                          }
LABEL_75:
                          LeaveCriticalSection(v43);
                          goto LABEL_76;
                        }
                      }
                      ++v37;
                      ++v38;
                      v39 += 2;
                    }
                    a1 = Blocka;
                    if ( Blocka )
                    {
                      if ( v29 > 0 )
                      {
                        v40 = (volatile signed __int32 **)&Blocka->LockCount;
                        v41 = (unsigned int)v29;
                        do
                        {
                          v42 = *v40;
                          if ( *v40 )
                          {
                            if ( _InterlockedExchangeAdd(v42 + 2, 0xFFFFFFFF) == 1 )
                            {
                              (**(void (__fastcall ***)(volatile signed __int32 *))v42)(v42);
                              if ( _InterlockedExchangeAdd(v42 + 3, 0xFFFFFFFF) == 1 )
                              {
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 8LL))(v42);
                              }
                            }
                          }
                          v40 += 2;
                          --v41;
                        }
                        while ( v41 );
                        a1 = Blocka;
                      }
                      free(a1);
                    }
                    v43 = lpCriticalSectiona;
                    if ( !lpCriticalSectiona )
                    {
                      goto LABEL_76;
                    }
                    goto LABEL_75;
                  }
                  if ( k < 0 )
                  {
                    break;
                  }
                  v33 = *(_QWORD *)(v27 + 32);
                  if ( v29 == v30 )
                  {
                    if ( v30 )
                    {
                      v30 = 2 * v29;
                      if ( (v29 & 0x40000000) != 0 )
                      {
                        goto LABEL_113;
                      }
                    }
                    else
                    {
                      v30 = 1;
                    }
                    if ( v30 > 0x7FFFFFFuLL
                      || (v34 = _o__recalloc(v28, v30, 16LL), v28 = v34, (Blocka = (_RTL_CRITICAL_SECTION *)v34) == 0LL) )
                    {
LABEL_113:
                      v61 = 2147942414LL;
                      v62 = 501LL;
                      goto LABEL_126;
                    }
                    pvar.hVal.HighPart = v30;
                    *(_QWORD *)&pvar.vt = v34;
                  }
                  v35 = (_QWORD *)(16LL * v29 + v28);
                  if ( v35 )
                  {
                    *v35 = 0LL;
                    v35[1] = 0LL;
                    v36 = *(_QWORD *)(v33 + k + 8);
                    if ( v36 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v36 + 8));
                    }
                    *v35 = *(_QWORD *)(v33 + k);
                    v35[1] = *(_QWORD *)(v33 + k + 8);
                  }
                  pvar.lVal = ++v29;
                  ++v31;
                  v28 = (__int64)Blocka;
                }
LABEL_135:
                ATL::_AtlRaiseException(0xC000008C);
LABEL_136:
                ATL::_AtlRaiseException(0xC000008C);
                goto LABEL_137;
              }
LABEL_42:
              LeaveCriticalSection(v26);
              goto LABEL_43;
            }
          }
          ++v20;
          ++v21;
        }
        ATL::_AtlRaiseException(0xC000008C);
LABEL_132:
        ATL::_AtlRaiseException(0xC000008C);
LABEL_133:
        ATL::_AtlRaiseException(0xC000008C);
LABEL_134:
        ATL::_AtlRaiseException(0xC000008C);
        goto LABEL_135;
      }
      if ( i < 0 )
      {
        goto LABEL_134;
      }
      v16 = *(_QWORD *)(v9 + 32);
      if ( v12 == v13 )
      {
        if ( v13 )
        {
          v13 = 2 * v12;
          if ( (v12 & 0x40000000) != 0 )
          {
            goto LABEL_111;
          }
        }
        else
        {
          v13 = 1;
        }
        if ( v13 > 0x7FFFFFFuLL
          || (v17 = _o__recalloc(v11, v13, 16LL), v11 = v17, (Block = (_RTL_CRITICAL_SECTION *)v17) == 0LL) )
        {
LABEL_111:
          v59 = 2147942414LL;
          v60 = 501LL;
          goto LABEL_122;
        }
        pvar.hVal.HighPart = v13;
        *(_QWORD *)&pvar.vt = v17;
      }
      v18 = (_QWORD *)(16LL * v12 + v11);
      if ( v18 )
      {
        *v18 = 0LL;
        v18[1] = 0LL;
        v19 = *(_QWORD *)(v16 + i + 8);
        if ( v19 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
        }
        *v18 = *(_QWORD *)(v16 + i);
        v18[1] = *(_QWORD *)(v16 + i + 8);
      }
      pvar.lVal = ++v12;
      ++v14;
      v11 = (__int64)Block;
    }
  }
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v8 + 40LL))(
         v8,
         &PKEY_AudioEndpoint_Disable_SysFx,
         &pvar) < 0
    || pvar.vt != 19
    || !pvar.lVal )
  {
    PropVariantClear(&pvar);
LABEL_7:
    v6 = 0;
    goto LABEL_8;
  }
  PropVariantClear(&pvar);
  if ( v5 == 1 )
  {
    goto LABEL_7;
  }
  return (__int64)&v74[50];
}
