/*
 * XREFs of ?GetSystemEffectClsidsForMode@SystemEffectDescriptor@@QEAAJU_GUID@@W4SED_DISCOVERYSTATE@@PEAIPEAPEAU2@W4SED_RESOLVEOPT@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemEffectDescriptor::GetSystemEffectClsidsForMode(
        __int64 a1,
        __m128i *a2,
        int a3,
        _DWORD *a4,
        _QWORD *a5,
        int a6)
{
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // r14
  int v11; // esi
  __int64 v12; // r11
  __int64 v13; // r9
  __int64 i; // rdx
  __int64 v15; // r10
  int v16; // ecx
  __int64 v17; // r10
  __int64 m; // r8
  __int64 v19; // r11
  int n; // eax
  _QWORD *v21; // r9
  unsigned __int64 v22; // rdx
  __int64 v23; // r8
  int k; // eax
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdi
  void *v29; // rbx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  void *v32; // rax
  int j; // eax
  _QWORD *v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rsi
  __int64 v38; // rdx
  __int64 v39; // rax
  SystemEffectChainDescriptor *v40; // rcx
  std::_Ref_count_base *v41; // rsi
  __m128i v42; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v42 = *a2;
  v9 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v10 = a2->m128i_i64[0];
  if ( !a6 )
  {
    v11 = 0;
    v12 = *(int *)(a1 + 40);
    v13 = 0LL;
    for ( i = 0LL; ; i += 16LL )
    {
      if ( v13 >= v12 )
      {
        goto LABEL_7;
      }
      if ( i < 0 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v15 = *(_QWORD *)(i + *(_QWORD *)(a1 + 32));
      if ( *(_BYTE *)(v15 + 20) )
      {
        for ( j = 0; ; ++j )
        {
          if ( j >= *(_DWORD *)(v15 + 8) )
          {
            goto LABEL_6;
          }
          v35 = (_QWORD *)(*(_QWORD *)v15 + 16LL * j);
          v36 = *v35 - v42.m128i_i64[0];
          if ( *v35 == v42.m128i_i64[0] )
          {
            v36 = v35[1] - v9;
          }
          if ( !v36 )
          {
            break;
          }
        }
        if ( j != -1 )
        {
          break;
        }
      }
LABEL_6:
      ++v11;
      ++v13;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    if ( v11 < 0 || v11 >= *(_DWORD *)(a1 + 40) )
    {
LABEL_71:
      ATL::_AtlRaiseException(0xC000008C);
      JUMPOUT(0x18004AD07LL);
    }
    v37 = 2LL * v11;
    v38 = *(_QWORD *)(a1 + 32);
    v39 = *(_QWORD *)(v38 + 8 * v37 + 8);
    if ( v39 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v39 + 8));
    }
    v40 = *(SystemEffectChainDescriptor **)(v38 + 8 * v37);
    v41 = *(std::_Ref_count_base **)(v38 + 8 * v37 + 8);
    if ( (int)SystemEffectChainDescriptor::Resolve(v40, (struct SystemEffectDescriptor *)a1) < 0 )
    {
      if ( v41 )
      {
        std::_Ref_count_base::_Decref(v41);
      }
      if ( a1 != -56 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
      }
LABEL_17:
      v23 = *(_QWORD *)(a1 + 16);
      if ( v23 )
      {
        for ( k = 0; k < *(_DWORD *)(v23 + 8); ++k )
        {
          v25 = (_QWORD *)(*(_QWORD *)v23 + 16LL * k);
          v26 = *v25 - v42.m128i_i64[0];
          if ( *v25 == v42.m128i_i64[0] )
          {
            v26 = v25[1] - v42.m128i_i64[1];
          }
          if ( !v26 )
          {
            if ( k == -1 )
            {
              break;
            }
            v27 = *(_QWORD *)(a1 + 16);
            goto LABEL_29;
          }
        }
      }
      v27 = 0LL;
LABEL_43:
      if ( a3 == 1 )
      {
        v27 = *(_QWORD *)(a1 + 16);
      }
      goto LABEL_29;
    }
    if ( v41 )
    {
      std::_Ref_count_base::_Decref(v41);
    }
    if ( a1 != -56 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    }
  }
LABEL_7:
  v16 = 0;
  v17 = 0LL;
  for ( m = 0LL; ; m += 16LL )
  {
    if ( v17 >= *(int *)(a1 + 40) )
    {
      goto LABEL_17;
    }
    if ( m < 0 )
    {
      ATL::_AtlRaiseException(0xC000008C);
      goto LABEL_71;
    }
    v19 = *(_QWORD *)(m + *(_QWORD *)(a1 + 32));
    for ( n = 0; ; ++n )
    {
      if ( n >= *(_DWORD *)(v19 + 8) )
      {
        goto LABEL_25;
      }
      v21 = (_QWORD *)(*(_QWORD *)v19 + 16LL * n);
      v22 = *v21 - v10;
      if ( *v21 == v10 )
      {
        v22 = v21[1] - v9;
      }
      if ( !v22 )
      {
        break;
      }
    }
    if ( n != -1 )
    {
      break;
    }
LABEL_25:
    ++v16;
    ++v17;
  }
  if ( v16 == -1 )
  {
    goto LABEL_17;
  }
  if ( v16 < 0 || v16 >= *(_DWORD *)(a1 + 40) )
  {
    ATL::_AtlRaiseException(0xC000008C);
    __debugbreak();
  }
  v27 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL * v16);
  if ( !v27 )
  {
    goto LABEL_43;
  }
LABEL_29:
  *a4 = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( !v27 )
  {
    return 0LL;
  }
  v28 = v27 + 56;
  if ( a3 != 1 )
  {
    v28 = v27 + 40;
  }
  if ( !a5 || *(int *)(v28 + 8) <= 0 )
  {
LABEL_40:
    *a4 = *(_DWORD *)(v28 + 8);
    return 0LL;
  }
  v29 = 0LL;
  v30 = *(int *)(v28 + 8);
  if ( 0xFFFFFFFFFFFFFFFFuLL / v30 >= 0x10 )
  {
    v31 = 16 * v30;
    if ( v31 <= 0x7FFFFFFF )
    {
      v32 = CoTaskMemAlloc((unsigned int)v31);
      v29 = v32;
      if ( v32 )
      {
        memcpy_0(v32, *(const void **)v28, 16LL * *(int *)(v28 + 8));
        *a5 = v29;
        CoTaskMemFree(0LL);
        goto LABEL_40;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    625LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
    (const char *)0x8007000ELL);
  CoTaskMemFree(v29);
  return 2147942414LL;
}
