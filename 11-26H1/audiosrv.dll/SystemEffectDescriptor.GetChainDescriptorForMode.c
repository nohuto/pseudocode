/*
 * XREFs of ?GetChainDescriptorForMode@SystemEffectDescriptor@@AEAAPEAVSystemEffectChainDescriptor@@U_GUID@@W4SED_RESOLVEOPT@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemEffectDescriptor::GetChainDescriptorForMode(__int64 a1, __m128i *a2, int a3)
{
  unsigned __int64 v5; // xmm0_8
  __int64 v6; // r12
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 i; // r8
  __int64 v11; // r9
  int v12; // r8d
  __int64 v13; // rsi
  __int64 k; // r11
  __int64 v15; // rdi
  __int64 v16; // r10
  int m; // edx
  _QWORD *v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v21; // r8
  int n; // ecx
  _QWORD *v23; // rdx
  __int64 v24; // rax
  int j; // r11d
  _QWORD *v26; // r10
  unsigned __int64 v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rax
  SystemEffectChainDescriptor *v30; // rcx
  std::_Ref_count_base *v31; // rdi

  v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v6 = a2->m128i_i64[0];
  if ( !a3 )
  {
    v7 = 0;
    v8 = *(int *)(a1 + 40);
    v9 = 0LL;
    for ( i = 0LL; ; i += 16LL )
    {
      if ( v9 >= v8 )
      {
        goto LABEL_7;
      }
      if ( i < 0 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v11 = *(_QWORD *)(i + *(_QWORD *)(a1 + 32));
      if ( *(_BYTE *)(v11 + 20) )
      {
        for ( j = 0; ; ++j )
        {
          if ( j >= *(_DWORD *)(v11 + 8) )
          {
            goto LABEL_6;
          }
          v26 = (_QWORD *)(*(_QWORD *)v11 + 16LL * j);
          v27 = *v26 - v6;
          if ( *v26 == v6 )
          {
            v27 = v26[1] - v5;
          }
          if ( !v27 )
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
      ++v7;
      ++v9;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    if ( v7 < 0 || v7 >= *(_DWORD *)(a1 + 40) )
    {
LABEL_55:
      ATL::_AtlRaiseException(0xC000008C);
      JUMPOUT(0x18000DBAELL);
    }
    v28 = *(_QWORD *)(a1 + 32) + 16LL * v7;
    v29 = *(_QWORD *)(v28 + 8);
    if ( v29 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
    }
    v30 = *(SystemEffectChainDescriptor **)v28;
    v31 = *(std::_Ref_count_base **)(v28 + 8);
    if ( (int)SystemEffectChainDescriptor::Resolve(v30, (struct SystemEffectDescriptor *)a1) < 0 )
    {
      if ( v31 )
      {
        std::_Ref_count_base::_Decref(v31);
      }
      if ( a1 != -56 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
      }
      goto LABEL_21;
    }
    if ( v31 )
    {
      std::_Ref_count_base::_Decref(v31);
    }
    if ( a1 != -56 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    }
  }
LABEL_7:
  v12 = 0;
  v13 = 0LL;
  for ( k = 0LL; ; k += 16LL )
  {
    if ( v13 >= *(int *)(a1 + 40) )
    {
      goto LABEL_21;
    }
    if ( k < 0 )
    {
      ATL::_AtlRaiseException(0xC000008C);
      goto LABEL_55;
    }
    v15 = *(_QWORD *)(a1 + 32);
    v16 = *(_QWORD *)(k + v15);
    for ( m = 0; ; ++m )
    {
      if ( m >= *(_DWORD *)(v16 + 8) )
      {
        goto LABEL_31;
      }
      v18 = (_QWORD *)(*(_QWORD *)v16 + 16LL * m);
      v19 = *v18 - v6;
      if ( *v18 == v6 )
      {
        v19 = v18[1] - v5;
      }
      if ( !v19 )
      {
        break;
      }
    }
    if ( m != -1 )
    {
      break;
    }
LABEL_31:
    ++v12;
    ++v13;
  }
  if ( v12 != -1 )
  {
    if ( v12 < 0 || v12 >= *(_DWORD *)(a1 + 40) )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    return *(_QWORD *)(v15 + 16LL * v12);
  }
LABEL_21:
  v21 = *(_QWORD *)(a1 + 16);
  if ( v21 )
  {
    for ( n = 0; n < *(_DWORD *)(v21 + 8); ++n )
    {
      v23 = (_QWORD *)(*(_QWORD *)v21 + 16LL * n);
      v24 = *v23 - a2->m128i_i64[0];
      if ( *v23 == a2->m128i_i64[0] )
      {
        v24 = v23[1] - a2->m128i_i64[1];
      }
      if ( !v24 )
      {
        if ( n == -1 )
        {
          return 0LL;
        }
        return v21;
      }
    }
  }
  return 0LL;
}
