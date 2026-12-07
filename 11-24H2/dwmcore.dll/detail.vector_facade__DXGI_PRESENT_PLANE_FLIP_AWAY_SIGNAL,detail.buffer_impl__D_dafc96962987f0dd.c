/*
 * XREFs of ?reserve_region@?$vector_facade@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@V?$buffer_impl@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@_K0@Z
 * Callers:
 *     ?PresentMPO@CLegacySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAURectInt32@Graphics@Windows@@@std@@V?$checked_array_iterator@PEAURectInt32@Graphics@Windows@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAURectInt32@Graphics@Windows@@@stdext@@V?$move_iterator@PEAURectInt32@Graphics@Windows@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@@std@@V?$checked_array_iterator@PEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@@stdext@@V?$move_iterator@PEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@@0@0V12@@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,detail::buffer_impl<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL,16,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r15
  _OWORD *v8; // r9
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // r11
  unsigned __int64 v12; // rax
  _OWORD *v13; // r10
  __int64 v14; // r14
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // r8
  _OWORD *v18; // r9
  unsigned __int64 v19; // r8
  _OWORD *v20; // rax
  unsigned __int64 v21; // rdi
  LPVOID v22; // rax
  __int64 v23; // r8
  const void *v24; // rdx
  __int64 v25; // rbx
  void *v26; // rcx
  bool v27; // zf
  __int64 v28; // rdi
  __int128 v29; // [rsp+20h] [rbp-40h] BYREF
  __int64 v30; // [rsp+30h] [rbp-30h]
  __int128 v31; // [rsp+40h] [rbp-20h] BYREF
  __int64 v32; // [rsp+50h] [rbp-10h]
  void *v33; // [rsp+90h] [rbp+30h] BYREF

  v4 = a1[1];
  if ( (a1[2] - v4) >> 4 >= a3 )
  {
LABEL_2:
    v3 = *a1;
    v8 = (_OWORD *)a1[1];
    v9 = ((__int64)v8 - *a1) >> 4;
    v10 = v9 - a2;
    v11 = *a1 + 16 * v9;
    if ( !a3 )
    {
      goto LABEL_5;
    }
    if ( !v11 )
    {
      goto LABEL_11;
    }
    if ( (a3 & 0x8000000000000000uLL) == 0LL )
    {
      goto LABEL_5;
    }
    goto LABEL_14;
  }
  v16 = (v4 - *a1) >> 4;
  v17 = v16 + a3;
  if ( v17 >= v16 )
  {
    v21 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (a1[2] - *a1) >> 4, v17);
    v22 = operator new[](saturated_mul(v21, 0x10uLL));
    v23 = a1[1];
    v24 = (const void *)*a1;
    *(_QWORD *)&v29 = v22;
    v25 = (__int64)v22;
    *((_QWORD *)&v29 + 1) = v16;
    v30 = 0LL;
    v31 = v29;
    v32 = 0LL;
    std::uninitialized_move<std::move_iterator<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL *>,stdext::checked_array_iterator<_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL *>>(
      (__int64)&v29,
      v24,
      v23,
      &v31);
    v26 = (void *)*a1;
    v27 = *a1 == (_QWORD)(a1 + 3);
    v33 = 0LL;
    *a1 = v25;
    if ( v27 )
    {
      v26 = 0LL;
    }
    operator delete(v26);
    v28 = *a1 + 16 * v21;
    a1[1] = *a1 + 16 * v16;
    a1[2] = v28;
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v33);
    goto LABEL_2;
  }
  std::_Xoverflow_error((__int64)"overflow");
  __debugbreak();
LABEL_14:
  if ( a3 )
  {
    goto LABEL_11;
  }
LABEL_5:
  v12 = v10;
  if ( a3 < v10 )
  {
    v12 = a3;
  }
  v13 = &v8[-v12];
  if ( v8 != v13 )
  {
    v18 = v8 - 1;
    v19 = a3;
    v20 = (_OWORD *)(v11 + 16 * a3);
    if ( v11 )
    {
      while ( v19 )
      {
        --v19;
        --v20;
        if ( v19 >= a3 )
        {
          break;
        }
        *v20 = *v18;
        if ( v18 == v13 )
        {
          goto LABEL_8;
        }
        --v18;
      }
    }
    goto LABEL_11;
  }
LABEL_8:
  if ( v10 > a3 )
  {
    if ( !v9 || v3 && v9 >= 0 )
    {
      v14 = 16 * a2;
      std::move_backward<std::move_iterator<Windows::Graphics::RectInt32 *>,stdext::checked_array_iterator<Windows::Graphics::RectInt32 *>>(
        (__int64)&v31,
        (const void *)(v14 + v3),
        v3 + 16 * (v9 - a3),
        &v29,
        v3,
        v9,
        v9);
      goto LABEL_10;
    }
LABEL_11:
    _invalid_parameter_noinfo_noreturn();
  }
  v14 = 16 * a2;
LABEL_10:
  a1[1] += 16 * a3;
  return v14 + v3;
}
