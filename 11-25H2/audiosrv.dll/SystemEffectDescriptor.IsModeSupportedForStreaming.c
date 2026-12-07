/*
 * XREFs of ?IsModeSupportedForStreaming@SystemEffectDescriptor@@QEAA_NU_GUID@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 * Callers:
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetRawModePostMixEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Resolve@SystemEffectChainDescriptor@@IEAAJPEAVSystemEffectDescriptor@@@Z
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemEffectDescriptor::IsModeSupportedForStreaming(__int64 a1, __int128 *a2, int a3)
{
  int v5; // esi
  __int64 v6; // r11
  __int64 v7; // r9
  __int64 i; // rdx
  __int64 v9; // r10
  int v10; // ecx
  __int64 v11; // r10
  __int64 m; // r8
  __int64 v13; // r11
  int n; // eax
  _QWORD *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  int k; // eax
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  bool v22; // zf
  int ii; // eax
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  int j; // eax
  _QWORD *v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // rax
  SystemEffectChainDescriptor *v32; // rcx
  std::_Ref_count_base *v33; // rsi
  __int128 v34; // [rsp+20h] [rbp-48h]
  __int128 v35; // [rsp+30h] [rbp-38h]

  if ( a3 )
  {
    v35 = *a2;
    v34 = *a2;
    if ( *(_BYTE *)(a1 + 52) )
    {
      v5 = 0;
      v6 = *(int *)(a1 + 40);
      v7 = 0LL;
      for ( i = 0LL; ; i += 16LL )
      {
        if ( v7 >= v6 )
        {
          goto LABEL_9;
        }
        if ( i < 0 || v5 >= *(_DWORD *)(a1 + 40) )
        {
          ATL::_AtlRaiseException(0xC000008C);
          __debugbreak();
        }
        v9 = *(_QWORD *)(i + *(_QWORD *)(a1 + 32));
        if ( *(_BYTE *)(v9 + 20) )
        {
          for ( j = 0; ; ++j )
          {
            if ( j >= *(_DWORD *)(v9 + 8) )
            {
              goto LABEL_8;
            }
            v28 = (_QWORD *)(*(_QWORD *)v9 + 16LL * j);
            v29 = *v28 - v34;
            if ( *v28 == (_QWORD)v34 )
            {
              v29 = v28[1] - *((_QWORD *)&v34 + 1);
            }
            if ( !v29 )
            {
              break;
            }
          }
          if ( j != -1 )
          {
            break;
          }
        }
LABEL_8:
        ++v5;
        ++v7;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
      if ( v5 < 0 || v5 >= *(_DWORD *)(a1 + 40) )
      {
        goto LABEL_68;
      }
      v30 = *(_QWORD *)(a1 + 32) + 16LL * v5;
      v31 = *(_QWORD *)(v30 + 8);
      if ( v31 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v31 + 8));
      }
      v32 = *(SystemEffectChainDescriptor **)v30;
      v33 = *(std::_Ref_count_base **)(v30 + 8);
      if ( (int)SystemEffectChainDescriptor::Resolve(v32, (struct SystemEffectDescriptor *)a1) < 0 )
      {
        if ( v33 )
        {
          std::_Ref_count_base::_Decref(v33);
        }
        if ( a1 != -56 )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
        }
LABEL_21:
        v17 = *(_QWORD *)(a1 + 16);
        if ( v17 )
        {
          for ( k = 0; k < *(_DWORD *)(v17 + 8); ++k )
          {
            v19 = (_QWORD *)(*(_QWORD *)v17 + 16LL * k);
            v20 = *v19 - v35;
            if ( *v19 == (_QWORD)v35 )
            {
              v20 = v19[1] - *((_QWORD *)&v35 + 1);
            }
            if ( !v20 )
            {
              if ( k == -1 )
              {
                break;
              }
              v21 = *(_QWORD *)(a1 + 16);
              goto LABEL_34;
            }
          }
        }
        v21 = 0LL;
        goto LABEL_34;
      }
      if ( v33 )
      {
        std::_Ref_count_base::_Decref(v33);
      }
      if ( a1 != -56 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
      }
    }
LABEL_9:
    v10 = 0;
    v11 = 0LL;
    for ( m = 0LL; ; m += 16LL )
    {
      if ( v11 >= *(int *)(a1 + 40) )
      {
        goto LABEL_21;
      }
      if ( m < 0 || v10 >= *(_DWORD *)(a1 + 40) )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v13 = *(_QWORD *)(m + *(_QWORD *)(a1 + 32));
      for ( n = 0; ; ++n )
      {
        if ( n >= *(_DWORD *)(v13 + 8) )
        {
          goto LABEL_28;
        }
        v15 = (_QWORD *)(*(_QWORD *)v13 + 16LL * n);
        v16 = *v15 - v34;
        if ( *v15 == (_QWORD)v34 )
        {
          v16 = v15[1] - *((_QWORD *)&v34 + 1);
        }
        if ( !v16 )
        {
          break;
        }
      }
      if ( n != -1 )
      {
        break;
      }
LABEL_28:
      ++v10;
      ++v11;
    }
    if ( v10 == -1 )
    {
      goto LABEL_21;
    }
    if ( v10 >= 0 && v10 < *(_DWORD *)(a1 + 40) )
    {
      v21 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL * v10);
LABEL_34:
      v22 = v21 == 0;
      return !v22;
    }
    ATL::_AtlRaiseException(0xC000008C);
LABEL_68:
    ATL::_AtlRaiseException(0xC000008C);
    JUMPOUT(0x180034151LL);
  }
  for ( ii = 0; ii < *(_DWORD *)(a1 + 8); ++ii )
  {
    v25 = (_QWORD *)(*(_QWORD *)a1 + 16LL * ii);
    v26 = *v25 - *(_QWORD *)a2;
    if ( *v25 == *(_QWORD *)a2 )
    {
      v26 = v25[1] - *((_QWORD *)a2 + 1);
    }
    if ( !v26 )
    {
      goto LABEL_44;
    }
  }
  ii = -1;
LABEL_44:
  v22 = ii == -1;
  return !v22;
}
