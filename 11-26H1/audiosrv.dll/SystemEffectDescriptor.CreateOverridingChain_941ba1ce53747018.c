/*
 * XREFs of ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?FixupProcessingModeSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callees:
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??4?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Add@?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAHAEBV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@Z
 *     ?CreateEffectChain@SystemEffectChainDescriptor@@KAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@I1AEAV?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?MarkAsUnresolved@SystemEffectChainDescriptor@@IEAAJV?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveModesFromOverridingChains@SystemEffectDescriptor@@AEAAXAEAVCAudioSignalProcessingModeArray@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemEffectDescriptor::CreateOverridingChain(
        SystemEffectDescriptor *a1,
        struct CAudioSignalProcessingModeArray *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 *a7)
{
  char *v9; // r12
  int v10; // edx
  unsigned int v11; // edi
  int v12; // esi
  __int64 v13; // r15
  _QWORD *v14; // rax
  _OWORD *v15; // rax
  struct _GUID *v16; // rdi
  __int64 v17; // rdx
  int EffectChain; // r14d
  unsigned int i; // edi
  void *v20; // rsi
  struct _GUID *v21; // rcx
  unsigned int v22; // r9d
  int v23; // eax
  __int64 **v24; // r14
  __int64 *v25; // rcx
  __int64 v27; // r15
  char *v28; // rax
  char *v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  unsigned int v32; // r15d
  __int64 v33; // rdx
  int j; // edi
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 *v37; // rcx
  __int64 **v38; // rdi
  __int64 v39; // rdx
  __int64 *v40; // rcx
  __int64 v41; // rdx
  __int64 *v42; // rcx
  void (__fastcall *v43)(__int64 *, __int64); // rax
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // eax
  char *v47; // [rsp+38h] [rbp-81h] BYREF
  int v48; // [rsp+40h] [rbp-79h]
  unsigned int v49; // [rsp+44h] [rbp-75h]
  std::_Ref_count_base *v50[2]; // [rsp+48h] [rbp-71h] BYREF
  void *Block; // [rsp+58h] [rbp-61h] BYREF
  __int64 v52; // [rsp+60h] [rbp-59h]
  void *v53; // [rsp+68h] [rbp-51h] BYREF
  __int64 v54; // [rsp+70h] [rbp-49h]
  void *v55; // [rsp+78h] [rbp-41h] BYREF
  __int64 v56; // [rsp+80h] [rbp-39h]
  _BYTE v57[112]; // [rsp+88h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+47h]
  __int64 v59; // [rsp+110h] [rbp+57h]

  SystemEffectDescriptor::RemoveModesFromOverridingChains(a1, a2);
  v55 = 0LL;
  v56 = 0LL;
  v9 = 0LL;
  v47 = 0LL;
  v10 = 0;
  v48 = 0;
  v11 = 0;
  v49 = 0;
  v12 = 0;
  v59 = 0LL;
  while ( v12 < *((_DWORD *)a2 + 2) )
  {
    v13 = *((_QWORD *)a1 + 2);
    if ( v13 )
    {
      v14 = (_QWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)a2, v12);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v13, v14) != -1 )
      {
        v15 = (_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)a2, v12);
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((__int64)&v55, v15) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            251LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)0x8007000ELL);
          break;
        }
        v10 = v48;
        goto LABEL_54;
      }
      v10 = v48;
    }
    if ( v12 < 0 || v12 >= *((_DWORD *)a2 + 2) )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    v27 = *(_QWORD *)a2;
    if ( v10 == v11 )
    {
      if ( v11 )
      {
        v11 = 2 * v10;
        if ( (v10 & 0x40000000) != 0 )
        {
          goto LABEL_56;
        }
      }
      else
      {
        v11 = 1;
      }
      if ( v11 > 0x7FFFFFFuLL || (v28 = (char *)_o__recalloc((__int64)v9, v11, 16LL)) == 0LL )
      {
LABEL_56:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          256LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)0x8007000ELL);
        break;
      }
      v49 = v11;
      v9 = v28;
      v47 = v28;
      v10 = v48;
    }
    v29 = &v9[16 * v10];
    if ( v29 )
    {
      *(_OWORD *)v29 = *(_OWORD *)(v59 + v27);
    }
    v48 = ++v10;
LABEL_54:
    ++v12;
    v59 += 16LL;
  }
  v16 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  Block = 0LL;
  v52 = 0LL;
  v17 = *((_QWORD *)a1 + 2);
  EffectChain = a5;
  if ( !v17
    || a5
    || (ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator=((__int64)&Block, (__int64 *)(v17 + 40)),
        (_DWORD)v52 == *(_DWORD *)(*((_QWORD *)a1 + 2) + 48LL)) )
  {
    for ( i = 0; i < a3; ++i )
    {
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                            (__int64)&v53,
                            (_OWORD *)(a4 + 16LL * i)) )
      {
        v33 = 281LL;
LABEL_63:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v33,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_14;
      }
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                            (__int64)&Block,
                            (_OWORD *)(a4 + 16LL * i)) )
      {
        v33 = 282LL;
        goto LABEL_63;
      }
    }
    if ( *((_QWORD *)a1 + 2) && a5 == 1 )
    {
      for ( j = 0; ; ++j )
      {
        v35 = *((_QWORD *)a1 + 2);
        if ( j >= *(_DWORD *)(v35 + 48) )
        {
          break;
        }
        if ( j < 0 )
        {
          ATL::_AtlRaiseException(0xC000008C);
          goto LABEL_86;
        }
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                              (__int64)&Block,
                              (_OWORD *)(*(_QWORD *)(v35 + 40) + 16LL * j)) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            290LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)0x8007000ELL);
          break;
        }
      }
    }
LABEL_14:
    v16 = (struct _GUID *)v53;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      276LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)0x8007000ELL);
  }
  v20 = Block;
  if ( (int)v56 > 0 )
  {
    *(_OWORD *)v50 = 0LL;
    EffectChain = SystemEffectChainDescriptor::CreateEffectChain(
                    (__int64)&v55,
                    v52,
                    (const struct _GUID *)Block,
                    0,
                    0LL,
                    v50);
    if ( EffectChain >= 0 )
    {
      v24 = (__int64 **)(a7 + 7);
      if ( !a7[7]
        || (v30 = std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>(
                    (__int64)v57,
                    (__int64)a7),
            v31 = SystemEffectChainDescriptor::MarkAsUnresolved((__int64)v50[0], v30),
            v32 = v31,
            v31 >= 0) )
      {
        if ( (unsigned int)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::Add(
                             (__int64)a1 + 32,
                             v50) )
        {
          if ( v50[1] )
          {
            std::_Ref_count_base::_Decref(v50[1]);
          }
          goto LABEL_16;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          347LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)0x8007000ELL);
        if ( v50[1] )
        {
          std::_Ref_count_base::_Decref(v50[1]);
        }
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&Block);
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v53);
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)&v47);
        ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v55);
        v42 = *v24;
        if ( !*v24 )
        {
          return 2147942414LL;
        }
        v43 = *(void (__fastcall **)(__int64 *, __int64))(*v42 + 32);
        goto LABEL_108;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        346LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)(unsigned int)v31);
LABEL_91:
      v38 = v24;
      if ( v50[1] )
      {
        std::_Ref_count_base::_Decref(v50[1]);
        v38 = (__int64 **)(a7 + 7);
      }
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&Block);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v53);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)&v47);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v55);
      v40 = *v24;
      if ( *v24 )
      {
        LOBYTE(v39) = v40 != a7;
        (*(void (__fastcall **)(__int64 *, __int64))(*v40 + 32))(v40, v39);
        *v38 = 0LL;
      }
      return v32;
    }
LABEL_86:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      345LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)(unsigned int)EffectChain);
    if ( v50[1] )
    {
      std::_Ref_count_base::_Decref(v50[1]);
    }
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&Block);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v53);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)&v47);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v55);
LABEL_82:
    v37 = (__int64 *)a7[7];
    if ( v37 )
    {
      LOBYTE(v36) = v37 != a7;
      (*(void (__fastcall **)(__int64 *, __int64))(*v37 + 32))(v37, v36);
      a7[7] = 0LL;
    }
    return (unsigned int)EffectChain;
  }
LABEL_16:
  if ( v48 <= 0 )
  {
    goto LABEL_24;
  }
  *(_OWORD *)v50 = 0LL;
  if ( a6 == 1 && (v44 = *((_QWORD *)a1 + 2)) != 0 )
  {
    v21 = *(struct _GUID **)(v44 + 56);
    v22 = *(_DWORD *)(v44 + 64);
  }
  else
  {
    v21 = 0LL;
    v22 = 0;
  }
  v23 = SystemEffectChainDescriptor::CreateEffectChain((__int64)&v47, v54, v16, v22, v21, v50);
  EffectChain = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      358LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)(unsigned int)v23);
    if ( v50[1] )
    {
      std::_Ref_count_base::_Decref(v50[1]);
    }
    if ( v20 )
    {
      free(v20);
    }
    if ( v16 )
    {
      free(v16);
    }
    if ( v9 )
    {
      free(v9);
    }
    if ( v55 )
    {
      free(v55);
    }
    goto LABEL_82;
  }
  v24 = (__int64 **)(a7 + 7);
  if ( a7[7] )
  {
    v45 = std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)v57, (__int64)a7);
    v46 = SystemEffectChainDescriptor::MarkAsUnresolved((__int64)v50[0], v45);
    v32 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        359LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
        (const char *)(unsigned int)v46);
      goto LABEL_91;
    }
  }
  if ( !(unsigned int)ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::Add(
                        (__int64)a1 + 32,
                        v50) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      360LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)0x8007000ELL);
    if ( v50[1] )
    {
      std::_Ref_count_base::_Decref(v50[1]);
    }
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&Block);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v53);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)&v47);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v55);
    v42 = *v24;
    if ( !*v24 )
    {
      return 2147942414LL;
    }
    v41 = *v42;
    v43 = *(void (__fastcall **)(__int64 *, __int64))(*v42 + 32);
LABEL_108:
    LOBYTE(v41) = v42 != a7;
    v43(v42, v41);
    a7[7] = 0LL;
    return 2147942414LL;
  }
  if ( v50[1] )
  {
    std::_Ref_count_base::_Decref(v50[1]);
  }
LABEL_24:
  if ( v20 )
  {
    free(v20);
  }
  if ( v16 )
  {
    free(v16);
  }
  if ( v9 )
  {
    free(v9);
  }
  if ( v55 )
  {
    free(v55);
  }
  v25 = (__int64 *)a7[7];
  if ( v25 )
  {
    LOBYTE(v17) = v25 != a7;
    (*(void (__fastcall **)(__int64 *, __int64))(*v25 + 32))(v25, v17);
    a7[7] = 0LL;
  }
  return 0LL;
}
