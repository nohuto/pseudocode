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
__int64 __fastcall SystemEffectDescriptor::GetChainDescriptorForMode(__int64 a1, __int128 *a2, int a3)
{
  __int64 v5; // rbx
  int v6; // ebp
  __int64 v7; // r11
  __int64 v8; // r9
  __int64 i; // rdx
  __int64 v10; // r10
  int v11; // ecx
  __int64 v12; // r10
  __int64 k; // r8
  __int64 v14; // r11
  int m; // eax
  _QWORD *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  int n; // eax
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  int j; // eax
  _QWORD *v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rbp
  __int64 v27; // rax
  SystemEffectChainDescriptor *v28; // rcx
  std::_Ref_count_base *v29; // rbp
  __int128 v30; // [rsp+20h] [rbp-48h]

  v30 = *a2;
  v5 = 0LL;
  if ( a3 )
  {
    goto LABEL_8;
  }
  v6 = 0;
  v7 = *(int *)(a1 + 40);
  v8 = 0LL;
  for ( i = 0LL; ; i += 16LL )
  {
    if ( v8 >= v7 )
    {
      goto LABEL_8;
    }
    if ( i < 0 || v6 >= *(_DWORD *)(a1 + 40) )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    v10 = *(_QWORD *)(i + *(_QWORD *)(a1 + 32));
    if ( *(_BYTE *)(v10 + 20) )
    {
      for ( j = 0; ; ++j )
      {
        if ( j >= *(_DWORD *)(v10 + 8) )
        {
          goto LABEL_7;
        }
        v24 = (_QWORD *)(*(_QWORD *)v10 + 16LL * j);
        v25 = *v24 - v30;
        if ( *v24 == (_QWORD)v30 )
        {
          v25 = v24[1] - *((_QWORD *)&v30 + 1);
        }
        if ( !v25 )
        {
          break;
        }
      }
      if ( j != -1 )
      {
        break;
      }
    }
LABEL_7:
    ++v6;
    ++v8;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  if ( v6 < 0 || v6 >= *(_DWORD *)(a1 + 40) )
  {
    goto LABEL_57;
  }
  v26 = *(_QWORD *)(a1 + 32) + 16LL * v6;
  v27 = *(_QWORD *)(v26 + 8);
  if ( v27 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
  }
  v28 = *(SystemEffectChainDescriptor **)v26;
  v29 = *(std::_Ref_count_base **)(v26 + 8);
  if ( (int)SystemEffectChainDescriptor::Resolve(v28, (struct SystemEffectDescriptor *)a1) >= 0 )
  {
    if ( v29 )
    {
      std::_Ref_count_base::_Decref(v29);
    }
    if ( a1 != -56 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    }
LABEL_8:
    v11 = 0;
    v12 = 0LL;
    for ( k = 0LL; ; k += 16LL )
    {
      if ( v12 >= *(int *)(a1 + 40) )
      {
        goto LABEL_20;
      }
      if ( k < 0 || v11 >= *(_DWORD *)(a1 + 40) )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v14 = *(_QWORD *)(k + *(_QWORD *)(a1 + 32));
      for ( m = 0; ; ++m )
      {
        if ( m >= *(_DWORD *)(v14 + 8) )
        {
          goto LABEL_30;
        }
        v16 = (_QWORD *)(*(_QWORD *)v14 + 16LL * m);
        v17 = *v16 - v30;
        if ( *v16 == (_QWORD)v30 )
        {
          v17 = v16[1] - *((_QWORD *)&v30 + 1);
        }
        if ( !v17 )
        {
          break;
        }
      }
      if ( m != -1 )
      {
        break;
      }
LABEL_30:
      ++v11;
      ++v12;
    }
    if ( v11 == -1 )
    {
      goto LABEL_20;
    }
    if ( v11 >= 0 && v11 < *(_DWORD *)(a1 + 40) )
    {
      return *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL * v11);
    }
    ATL::_AtlRaiseException(0xC000008C);
LABEL_57:
    ATL::_AtlRaiseException(0xC000008C);
    JUMPOUT(0x1800343C6LL);
  }
  if ( v29 )
  {
    std::_Ref_count_base::_Decref(v29);
  }
  if ( a1 != -56 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  }
LABEL_20:
  v18 = *(_QWORD *)(a1 + 16);
  if ( v18 )
  {
    for ( n = 0; n < *(_DWORD *)(v18 + 8); ++n )
    {
      v20 = (_QWORD *)(*(_QWORD *)v18 + 16LL * n);
      v21 = *v20 - *(_QWORD *)a2;
      if ( *v20 == *(_QWORD *)a2 )
      {
        v21 = v20[1] - *((_QWORD *)a2 + 1);
      }
      if ( !v21 )
      {
        if ( n != -1 )
        {
          return *(_QWORD *)(a1 + 16);
        }
        return v5;
      }
    }
  }
  return v5;
}
