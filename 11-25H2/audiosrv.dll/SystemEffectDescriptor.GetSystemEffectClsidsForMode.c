/*
 * XREFs of ?GetSystemEffectClsidsForMode@SystemEffectDescriptor@@QEAAJU_GUID@@W4SED_DISCOVERYSTATE@@PEAIPEAPEAU2@W4SED_RESOLVEOPT@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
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
        __int128 *a2,
        int a3,
        _DWORD *a4,
        _QWORD *a5,
        int a6)
{
  int v9; // esi
  __int64 v10; // r11
  __int64 v11; // r9
  __int64 i; // rdx
  __int64 v13; // r10
  int v14; // ecx
  __int64 v15; // r10
  __int64 k; // r8
  __int64 v17; // r11
  int m; // eax
  _QWORD *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  int n; // eax
  _QWORD *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdi
  void *v27; // rbx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  void *v30; // rax
  int j; // eax
  _QWORD *v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rsi
  __int64 v36; // rax
  SystemEffectChainDescriptor *v37; // rcx
  std::_Ref_count_base *v38; // rsi
  __int128 v39; // [rsp+20h] [rbp-48h]
  __int128 v40; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v40 = *a2;
  v39 = *a2;
  if ( a6 )
  {
    goto LABEL_8;
  }
  v9 = 0;
  v10 = *(int *)(a1 + 40);
  v11 = 0LL;
  for ( i = 0LL; ; i += 16LL )
  {
    if ( v11 >= v10 )
    {
      goto LABEL_8;
    }
    if ( i < 0 || v9 >= *(_DWORD *)(a1 + 40) )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    v13 = *(_QWORD *)(i + *(_QWORD *)(a1 + 32));
    if ( *(_BYTE *)(v13 + 20) )
    {
      for ( j = 0; ; ++j )
      {
        if ( j >= *(_DWORD *)(v13 + 8) )
        {
          goto LABEL_7;
        }
        v33 = (_QWORD *)(*(_QWORD *)v13 + 16LL * j);
        v34 = *v33 - v39;
        if ( *v33 == (_QWORD)v39 )
        {
          v34 = v33[1] - *((_QWORD *)&v39 + 1);
        }
        if ( !v34 )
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
    ++v9;
    ++v11;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  if ( v9 < 0 || v9 >= *(_DWORD *)(a1 + 40) )
  {
    goto LABEL_73;
  }
  v35 = *(_QWORD *)(a1 + 32) + 16LL * v9;
  v36 = *(_QWORD *)(v35 + 8);
  if ( v36 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v36 + 8));
  }
  v37 = *(SystemEffectChainDescriptor **)v35;
  v38 = *(std::_Ref_count_base **)(v35 + 8);
  if ( (int)SystemEffectChainDescriptor::Resolve(v37, (struct SystemEffectDescriptor *)a1) >= 0 )
  {
    if ( v38 )
    {
      std::_Ref_count_base::_Decref(v38);
    }
    if ( a1 != -56 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    }
LABEL_8:
    v14 = 0;
    v15 = 0LL;
    for ( k = 0LL; ; k += 16LL )
    {
      if ( v15 >= *(int *)(a1 + 40) )
      {
        goto LABEL_20;
      }
      if ( k < 0 || v14 >= *(_DWORD *)(a1 + 40) )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v17 = *(_QWORD *)(k + *(_QWORD *)(a1 + 32));
      for ( m = 0; ; ++m )
      {
        if ( m >= *(_DWORD *)(v17 + 8) )
        {
          goto LABEL_27;
        }
        v19 = (_QWORD *)(*(_QWORD *)v17 + 16LL * m);
        v20 = *v19 - v39;
        if ( *v19 == (_QWORD)v39 )
        {
          v20 = v19[1] - *((_QWORD *)&v39 + 1);
        }
        if ( !v20 )
        {
          break;
        }
      }
      if ( m != -1 )
      {
        break;
      }
LABEL_27:
      ++v14;
      ++v15;
    }
    if ( v14 == -1 )
    {
      goto LABEL_20;
    }
    if ( v14 >= 0 && v14 < *(_DWORD *)(a1 + 40) )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL * v14);
      if ( v25 )
      {
        goto LABEL_31;
      }
      goto LABEL_45;
    }
    ATL::_AtlRaiseException(0xC000008C);
LABEL_73:
    ATL::_AtlRaiseException(0xC000008C);
    JUMPOUT(0x18003519CLL);
  }
  if ( v38 )
  {
    std::_Ref_count_base::_Decref(v38);
  }
  if ( a1 != -56 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  }
LABEL_20:
  v21 = *(_QWORD *)(a1 + 16);
  if ( v21 )
  {
    for ( n = 0; n < *(_DWORD *)(v21 + 8); ++n )
    {
      v23 = (_QWORD *)(*(_QWORD *)v21 + 16LL * n);
      v24 = *v23 - v40;
      if ( *v23 == (_QWORD)v40 )
      {
        v24 = v23[1] - *((_QWORD *)&v40 + 1);
      }
      if ( !v24 )
      {
        if ( n == -1 )
        {
          break;
        }
        v25 = *(_QWORD *)(a1 + 16);
        goto LABEL_31;
      }
    }
  }
  v25 = 0LL;
LABEL_45:
  if ( a3 == 1 )
  {
    v25 = *(_QWORD *)(a1 + 16);
  }
LABEL_31:
  *a4 = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( !v25 )
  {
    return 0LL;
  }
  v26 = v25 + 56;
  if ( a3 != 1 )
  {
    v26 = v25 + 40;
  }
  if ( !a5 || *(int *)(v26 + 8) <= 0 )
  {
LABEL_42:
    *a4 = *(_DWORD *)(v26 + 8);
    return 0LL;
  }
  v27 = 0LL;
  v28 = *(int *)(v26 + 8);
  if ( 0xFFFFFFFFFFFFFFFFuLL / v28 >= 0x10 )
  {
    v29 = 16 * v28;
    if ( v29 <= 0x7FFFFFFF )
    {
      v30 = CoTaskMemAlloc((unsigned int)v29);
      v27 = v30;
      if ( v30 )
      {
        memcpy_0(v30, *(const void **)v26, 16LL * *(int *)(v26 + 8));
        *a5 = v27;
        CoTaskMemFree(0LL);
        goto LABEL_42;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    625LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
    (const char *)0x8007000ELL);
  CoTaskMemFree(v27);
  return 2147942414LL;
}
