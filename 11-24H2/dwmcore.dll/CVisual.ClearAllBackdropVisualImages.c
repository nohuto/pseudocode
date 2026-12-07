/*
 * XREFs of ?ClearAllBackdropVisualImages@CVisual@@AEAAXXZ
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 *     ?UpdateBackdropBlurFlagForTreeEffect@CLayerVisual@@AEAAXXZ
 *     ?UpdateBackdropVisualImageForWindowBackgroundTreatment@CVisual@@AEAAXXZ
 *     ?UpdateContentFlags@CVisual@@AEAAXXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ?clear@?$vector_facade@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 */

void __fastcall CVisual::ClearAllBackdropVisualImages(CVisual *this)
{
  __int64 v1; // r8
  __int64 v3; // rcx
  _BYTE *v4; // rdx
  unsigned int i; // eax
  _QWORD ***v6; // rdi
  _QWORD **v7; // rdi
  CResource **v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rbx
  _QWORD *j; // rbx

  v1 = *((_QWORD *)this + 29);
  if ( *(int *)v1 < 0 )
  {
    v3 = *(unsigned int *)(v1 + 4);
    v4 = (_BYTE *)(v1 + 8);
    for ( i = 0; i < (unsigned int)v3; ++v4 )
    {
      if ( *v4 == 1 )
      {
        break;
      }
      ++i;
    }
    if ( i >= (unsigned int)v3 )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = (_QWORD ***)(v3 + 15 + v1 + 8LL * i - (((_BYTE)v3 + 15) & 7));
    }
    v7 = *v6;
    if ( v7 )
    {
      for ( j = *v7; j != v7; j = (_QWORD *)*j )
      {
        detail::vector_facade<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,1,1,detail::liberal_expansion_policy>>::clear((__int64)(j - 26));
      }
    }
  }
  v8 = (CResource **)*((_QWORD *)this + 59);
  v9 = (__int64)(*((_QWORD *)this + 60) - (_QWORD)v8) >> 3;
  if ( v9 )
  {
    v10 = v9;
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CHolographicExclusiveMode,wil::err_returncode_policy>>>(
      v8,
      &v8[v10]);
    *((_QWORD *)this + 60) -= v10 * 8;
  }
}
