/*
 * XREFs of ?OnBrushesChanged@CEffectBrush@@QEAAXXZ
 * Callers:
 *     ?SetOrAppendBrushes@CEffectBrush@@AEAAJAEBV?$span@PEAVCBrush@@$0?0@gsl@@_N@Z
 * Callees:
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1243597114@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEffectBrush::OnBrushesChanged(CEffectBrush *this)
{
  unsigned int v1; // r15d
  unsigned int *v3; // r14
  unsigned int v4; // esi
  __int64 *v5; // rbx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned __int64 v12; // r9
  int v13; // edx
  __int64 v14; // rbp
  __int64 v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct CResource *v19; // rdx
  __int64 v20[7]; // [rsp+20h] [rbp-38h] BYREF
  char v21; // [rsp+60h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 26);
  v3 = (unsigned int *)((char *)this + 192);
  v4 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1243597114>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1243597114>::GetImpl'::`2'::impl) )
  {
    v1 = *v3;
  }
  v5 = (__int64 *)((char *)this + 128);
  v6 = (__int64)(*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 3;
  if ( v6 != (__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 2 || v6 > v1 )
  {
    return;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_1243597114>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1243597114>::GetImpl'::`2'::impl) )
  {
LABEL_13:
    if ( v1 )
    {
      v14 = 0LL;
      v15 = v1;
      do
      {
        v16 = *((_QWORD *)this + 21);
        CResource::UnRegisterNotifierInternal(this, *(struct CResource **)(v16 + v14));
        *(_QWORD *)(v16 + v14) = 0LL;
        v14 += 8LL;
        --v15;
      }
      while ( v15 );
      v5 = (__int64 *)((char *)this + 128);
    }
    v17 = *((_QWORD *)this + 16);
    if ( (*((_QWORD *)this + 17) - v17) >> 2 )
    {
      v18 = 0LL;
      do
      {
        v19 = *(struct CResource **)(*((_QWORD *)this + 27) + 8 * v18);
        *(_QWORD *)(*((_QWORD *)this + 21) + 8LL * *(unsigned int *)(v17 + 4 * v18)) = v19;
        CResource::RegisterNotifier(this, v19);
        v17 = *v5;
        v18 = ++v4;
      }
      while ( v4 < (unsigned __int64)((v5[1] - *v5) >> 2) );
    }
    (*(void (__fastcall **)(CEffectBrush *, __int64))(*(_QWORD *)this + 80LL))(this, 14LL);
    return;
  }
  v7 = *v3;
  v21 = 0;
  std::vector<bool>::vector<bool>(v20, v7, &v21);
  v8 = *v5;
  v9 = 0;
  if ( !((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 2) )
  {
LABEL_12:
    std::vector<unsigned int>::_Tidy((__int64)v20);
    goto LABEL_13;
  }
  v10 = 0LL;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v8 + 4 * v10);
    if ( v11 >= *v3 )
    {
      break;
    }
    v12 = (unsigned __int64)v11 >> 5;
    v13 = *(_DWORD *)(v20[0] + 4 * v12);
    if ( ((1 << (v11 & 0x1F)) & v13) != 0 )
    {
      break;
    }
    ++v9;
    *(_DWORD *)(v20[0] + 4 * v12) = v13 | (1 << (v11 & 0x1F));
    v8 = *v5;
    v10 = v9;
    if ( v9 >= (unsigned __int64)((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 2) )
    {
      v5 = (__int64 *)((char *)this + 128);
      goto LABEL_12;
    }
  }
  std::vector<unsigned int>::_Tidy((__int64)v20);
}
