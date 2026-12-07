/*
 * XREFs of ?push_back@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCOverlayContext@@@Z
 * Callers:
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?UpdateClientInfo@CDesktopTree@@MEAAXXZ
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@_J@Z
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

__int64 __fastcall detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,4,1,detail::liberal_expansion_policy>>::push_back(
        detail::liberal_expansion_policy *a1,
        __int64 *a2)
{
  __int64 v2; // r8
  _QWORD *v4; // r14
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // r9
  signed __int64 v12; // rdi
  __int64 v13; // rax
  __int64 result; // rax
  _QWORD *v15; // r8
  unsigned __int64 v16; // rdi
  LPVOID v17; // rax
  __int64 v18; // r8
  _QWORD *v19; // rdx
  LPVOID v20; // rbx
  _QWORD *v21; // rcx
  bool v22; // zf
  __int64 v23; // rax
  __int128 v24; // [rsp+20h] [rbp-58h] BYREF
  __int64 v25; // [rsp+30h] [rbp-48h]
  __int128 v26; // [rsp+40h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-28h]

  v2 = *((_QWORD *)a1 + 1);
  v4 = *(_QWORD **)a1;
  v6 = (v2 - *(_QWORD *)a1) >> 3;
  if ( !((*((_QWORD *)a1 + 2) - v2) >> 3) )
  {
    if ( v6 + 1 >= v6 )
    {
      v16 = detail::liberal_expansion_policy::expand(a1, (__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v4) >> 3, v6 + 1);
      v17 = operator new[](saturated_mul(v16, 8uLL));
      v18 = *((_QWORD *)a1 + 1);
      v19 = *(_QWORD **)a1;
      *(_QWORD *)&v24 = v17;
      *((_QWORD *)&v24 + 1) = v6;
      v20 = v17;
      v26 = v24;
      v27 = 0LL;
      std::uninitialized_copy<std::move_iterator<CBlurredBackdropCache * *>,stdext::checked_array_iterator<CBlurredBackdropCache * *>>(
        (__int64)&v24,
        v19,
        v18,
        &v26,
        (__int64)v17,
        v6,
        0LL);
      v21 = *(_QWORD **)a1;
      v22 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
      *(_QWORD *)a1 = v20;
      if ( v22 )
      {
        v21 = 0LL;
      }
      operator delete(v21);
      v4 = *(_QWORD **)a1;
      v2 = *(_QWORD *)a1 + 8 * v6;
      v23 = *(_QWORD *)a1 + 8 * v16;
      *((_QWORD *)a1 + 1) = v2;
      *((_QWORD *)a1 + 2) = v23;
    }
    else
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
  }
  v7 = (v2 - (__int64)v4) >> 3;
  v8 = v7 - v6;
  v9 = &v4[v7];
  if ( !v9 )
  {
    goto LABEL_11;
  }
  v10 = ((v2 - (__int64)v4) >> 3) - v6;
  if ( v8 > 1 )
  {
    v10 = 1LL;
  }
  v11 = (_QWORD *)(v2 - 8 * v10);
  if ( (_QWORD *)v2 != v11 )
  {
    v15 = (_QWORD *)(v2 - 8);
    *v9 = *v15;
    if ( v15 != v11 )
    {
LABEL_11:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v8 > 1 )
  {
    if ( v7 && (!v4 || v7 < 0) )
    {
      goto LABEL_11;
    }
    *(_QWORD *)&v24 = v4;
    *((_QWORD *)&v24 + 1) = v7;
    v25 = v7;
    v12 = 8 * v7 - 8 * v6 - 8;
    v13 = std::_Get_unwrapped_n<stdext::checked_array_iterator<std::unique_ptr<CCachedImageProducer::CCachedRealization> *> &,__int64>(
            &v24,
            -(v12 >> 3));
    memmove_0((void *)(v13 - v12), &v4[v6], v12);
  }
  *((_QWORD *)a1 + 1) += 8LL;
  result = *a2;
  v4[v6] = *a2;
  return result;
}
