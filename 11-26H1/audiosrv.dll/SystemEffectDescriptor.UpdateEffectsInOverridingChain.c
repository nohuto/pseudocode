/*
 * XREFs of ?UpdateEffectsInOverridingChain@SystemEffectDescriptor@@QEAAJPEAVSystemEffectChainDescriptor@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@@Z
 * Callers:
 *     ?DecideVssEffectUsage@EffectPack@@AEAAJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     _lambda_0f4865090db26684d9cd8e0e8f9c3180_::operator()
 *     _lambda_68362e5c940cad5d70924bd93a4e53c9_::operator()
 * Callees:
 *     ??4?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 *     ?ReplaceEffectChain@SystemEffectChainDescriptor@@IEAAJIPEBU_GUID@@I0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemEffectDescriptor::UpdateEffectsInOverridingChain(
        __int64 a1,
        void **a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 v6; // rax
  char *v8; // r14
  int v9; // esi
  unsigned int v10; // ebx
  int v11; // edi
  __int64 v12; // r12
  __int64 v13; // r15
  _QWORD *v14; // rax
  _OWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  void *v19; // rdi
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // r15
  char *v24; // rax
  char *v25; // rcx
  unsigned int i; // ebx
  int j; // ebx
  __int64 v28; // rax
  __int64 v29; // rax
  const struct _GUID *v30; // rcx
  unsigned int v31; // r9d
  void *Block; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v34[2]; // [rsp+38h] [rbp-38h]
  struct _GUID *v35; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v36[2]; // [rsp+48h] [rbp-28h]
  char *v37; // [rsp+50h] [rbp-20h] BYREF
  __int64 v38; // [rsp+58h] [rbp-18h]
  void *v39; // [rsp+60h] [rbp-10h] BYREF
  __int64 v40; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v6 = (__int64)a2;
  v39 = 0LL;
  v40 = 0LL;
  v8 = 0LL;
  v37 = 0LL;
  v9 = 0;
  v38 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0LL;
  while ( v11 < *(_DWORD *)(v6 + 8) )
  {
    v13 = *(_QWORD *)(a1 + 16);
    if ( v13 )
    {
      v14 = (_QWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v6, v11);
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v13, v14) != -1 )
      {
        v15 = (_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[]((__int64)a2, v11);
        if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add((__int64)&v39, v15) )
        {
          v16 = 251LL;
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v16,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)0x8007000ELL);
          break;
        }
        goto LABEL_29;
      }
      v6 = (__int64)a2;
    }
    if ( v11 < 0 || v11 >= *(_DWORD *)(v6 + 8) )
    {
      ATL::_AtlRaiseException(0xC000008C);
      goto LABEL_32;
    }
    v23 = *(_QWORD *)v6;
    if ( v9 == v10 )
    {
      if ( v10 )
      {
        v10 = 2 * v9;
        if ( (v9 & 0x40000000) != 0 )
        {
          goto LABEL_30;
        }
      }
      else
      {
        v10 = 1;
      }
      if ( v10 > 0x7FFFFFFuLL || (v24 = (char *)_o__recalloc((__int64)v8, v10, 16LL)) == 0LL )
      {
LABEL_30:
        v16 = 256LL;
        goto LABEL_7;
      }
      HIDWORD(v38) = v10;
      v8 = v24;
      v37 = v24;
    }
    v25 = &v8[16 * v9];
    if ( v25 )
    {
      *(_OWORD *)v25 = *(_OWORD *)(v12 + v23);
    }
    LODWORD(v38) = ++v9;
LABEL_29:
    ++v11;
    v12 += 16LL;
    v6 = (__int64)a2;
  }
  v35 = 0LL;
  *(_QWORD *)v36 = 0LL;
  Block = 0LL;
  *(_QWORD *)v34 = 0LL;
  v17 = *(_QWORD *)(a1 + 16);
  v11 = a5;
  if ( v17 )
  {
    if ( !a5 )
    {
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator=((__int64)&Block, (__int64 *)(v17 + 40));
      if ( v34[0] != *(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL) )
      {
        v18 = 276LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_13;
      }
    }
  }
LABEL_32:
  for ( i = 0; i < a3; ++i )
  {
    if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                          (__int64)&v35,
                          (_OWORD *)(a4 + 16LL * i)) )
    {
      v18 = 281LL;
      goto LABEL_12;
    }
    if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                          (__int64)&Block,
                          (_OWORD *)(a4 + 16LL * i)) )
    {
      v18 = 282LL;
      goto LABEL_12;
    }
  }
  if ( *(_QWORD *)(a1 + 16) && v11 == 1 )
  {
    for ( j = 0; ; ++j )
    {
      v28 = *(_QWORD *)(a1 + 16);
      if ( j >= *(_DWORD *)(v28 + 48) )
      {
        break;
      }
      if ( j < 0 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(
                            (__int64)&Block,
                            (_OWORD *)(*(_QWORD *)(v28 + 40) + 16LL * j)) )
      {
        v18 = 290LL;
        goto LABEL_12;
      }
    }
  }
LABEL_13:
  v19 = Block;
  if ( (int)v40 > 0 )
  {
    v20 = SystemEffectChainDescriptor::ReplaceEffectChain(a2, v34[0], (const struct _GUID *)Block, 0, 0LL);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 392LL;
      goto LABEL_55;
    }
  }
  if ( v9 <= 0
    || (a6 != 1 || (v29 = *(_QWORD *)(a1 + 16)) == 0
      ? (v30 = 0LL, v31 = 0)
      : (v30 = *(const struct _GUID **)(v29 + 56), v31 = *(_DWORD *)(v29 + 64)),
        v20 = SystemEffectChainDescriptor::ReplaceEffectChain(a2, v36[0], v35, v31, v30),
        v21 = v20,
        v20 >= 0) )
  {
    if ( v19 )
    {
      free(v19);
    }
    if ( v35 )
    {
      free(v35);
    }
    if ( v8 )
    {
      free(v8);
    }
    if ( v39 )
    {
      free(v39);
    }
    return 0LL;
  }
  else
  {
    v22 = 399LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)(unsigned int)v20);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&Block);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)&v35);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((void **)&v37);
    ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll(&v39);
    return v21;
  }
}
