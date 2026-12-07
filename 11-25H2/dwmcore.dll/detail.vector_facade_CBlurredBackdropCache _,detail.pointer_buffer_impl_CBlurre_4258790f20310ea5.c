/*
 * XREFs of ?reserve_region@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@@detail@@IEAAPEAPEAVCBlurredBackdropCache@@_K0@Z
 * Callers:
 *     ?RegisterBlurCache@CBackdropVisualImage@@QEAAXPEAVCBlurredBackdropCache@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUD2D_POINT_2F@@@std@@V?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@V?$move_iterator@PEAUD2D_POINT_2F@@@0@0V12@@Z
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@0@0V12@@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?replace@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@AEAAPEADPEAU?$aligned_storage_for@PEAVCBlurredBackdropCache@@@2@@Z
 *     ?size@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@AEBA_KXZ
 *     ?size@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@@detail@@QEBA_KXZ
 *     ModuleFailFastForHRESULT
 */

unsigned __int64 __fastcall detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        void *a3)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  unsigned __int64 v7; // r14
  _QWORD *v8; // rax
  __int64 v9; // rbx
  const void *v10; // rax
  void *v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // r15
  __int64 v14; // rsi
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r14
  _QWORD *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // r8
  _QWORD *i; // rax
  unsigned __int64 v22; // rax
  __int128 v24; // [rsp+20h] [rbp-40h] BYREF
  __int64 v25; // [rsp+30h] [rbp-30h]
  __int128 v26; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]
  void *v29; // [rsp+A0h] [rbp+40h] BYREF

  v29 = a3;
  v5 = detail::pointer_buffer_impl<CBlurredBackdropCache *>::size(a1);
  if ( (*(_DWORD *)a1 & 3) == 0 )
  {
LABEL_5:
    v6 = 1LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)a1 & 3) != 1LL )
  {
    if ( (*(_DWORD *)a1 & 3) == 2LL )
    {
      goto LABEL_9;
    }
    if ( (*(_DWORD *)a1 & 3) != 3LL )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
    goto LABEL_5;
  }
  v6 = *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *>::first(a1) - 8);
LABEL_6:
  while ( v6 == v5 )
  {
    v7 = v5 + 1;
    if ( v5 + 1 >= v5 )
    {
      if ( v5 )
      {
        v8 = operator new[](8 * v7 + 16);
        v29 = 0LL;
        *v8 = 0LL;
        v9 = (__int64)(v8 + 2);
        v8[1] = 0LL;
        std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v29);
        *(_QWORD *)&v24 = v9;
        *((_QWORD *)&v24 + 1) = v5;
        v10 = (const void *)detail::pointer_buffer_impl<CBlurredBackdropCache *>::first(a1);
        v26 = v24;
        v27 = 0LL;
        std::uninitialized_copy<std::move_iterator<CBlurredBackdropCache * *>,stdext::checked_array_iterator<CBlurredBackdropCache * *>>(
          (__int64)&v24,
          v10,
          (__int64)v10 + 8 * v5,
          &v26,
          v9,
          v5,
          0LL);
        v29 = 0LL;
        v11 = (void *)detail::pointer_buffer_impl<CBlurredBackdropCache *>::replace(a1, v9);
        operator delete(v11);
        *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *>::first(a1) - 16) = v5;
        *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *>::first(a1) - 8) = v7;
        std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v29);
      }
      else
      {
        *a1 = 3LL;
      }
      break;
    }
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
LABEL_9:
    v6 = 0LL;
  }
  v12 = detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *>>::size(a1);
  v13 = v12 - a2;
  v14 = v12;
  v15 = detail::pointer_buffer_impl<CBlurredBackdropCache *>::last(a1);
  v16 = detail::pointer_buffer_impl<CBlurredBackdropCache *>::first(a1);
  v17 = (_QWORD *)(v16 + 8 * v14);
  if ( !v17 )
  {
LABEL_35:
    _invalid_parameter_noinfo_noreturn();
  }
  v18 = v13;
  v19 = 1LL;
  if ( v13 > 1 )
  {
    v18 = 1LL;
  }
  v20 = (_QWORD *)(v15 - 8 * v18);
  if ( (_QWORD *)v15 != v20 )
  {
    for ( i = (_QWORD *)(v15 - 8); v19; --i )
    {
      if ( --v19 )
      {
        break;
      }
      *v17 = *i;
      if ( i == v20 )
      {
        goto LABEL_23;
      }
    }
    goto LABEL_35;
  }
LABEL_23:
  if ( v13 > 1 )
  {
    if ( v14 && (!v16 || v14 < 0) )
    {
      goto LABEL_35;
    }
    *(_QWORD *)&v24 = v16;
    *((_QWORD *)&v24 + 1) = v14;
    v25 = v14;
    std::move_backward<std::move_iterator<D2D_POINT_2F *>,stdext::checked_array_iterator<D2D_POINT_2F *>>(
      (__int64)&v26,
      (const void *)(v16 + 8 * a2),
      v16 + 8 * (v14 - 1),
      &v24);
  }
  if ( (*(_DWORD *)a1 & 3) != 0 )
  {
    if ( (*(_DWORD *)a1 & 3) == 1LL )
    {
      v22 = detail::pointer_buffer_impl<CBlurredBackdropCache *>::first(a1);
      ++*(_QWORD *)(v22 - 16);
    }
    else if ( (unsigned __int64)(*(_DWORD *)a1 & 3) - 2 > 1 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  else
  {
    *a1 = 2LL;
  }
  return v16 + 8 * a2;
}
