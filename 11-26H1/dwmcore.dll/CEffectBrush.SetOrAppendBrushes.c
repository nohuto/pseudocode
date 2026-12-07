/*
 * XREFs of ?SetOrAppendBrushes@CEffectBrush@@AEAAJAEBV?$span@PEAVCBrush@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?AppendBrushes@CEffectBrush@@QEAAJAEBV?$span@PEAVCBrush@@$0?0@gsl@@@Z
 *     ?SetBrushes@CEffectBrush@@QEAAJAEBV?$span@PEAVCBrush@@$0?0@gsl@@@Z
 * Callees:
 *     ?clear@?$vector_facade@PEAVCBrush@@V?$buffer_impl@PEAVCBrush@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?CreatesCycle@CBrush@@IEAA_NPEAV1@@Z
 *     ?IsValidInputResource@CEffectBrush@@CA_NPEBVCResource@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?OnBrushesChanged@CEffectBrush@@QEAAXXZ
 *     ?reserve_region@?$vector_facade@PEAVCBrush@@V?$buffer_impl@PEAVCBrush@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVCBrush@@_K0@Z
 */

__int64 __fastcall CEffectBrush::SetOrAppendBrushes(CEffectBrush *this, __int64 *a2, char a3)
{
  const struct CResource **v3; // rbx
  const struct CResource **v7; // r15
  struct CBrush *v8; // rsi
  _QWORD *v9; // rbx
  __int64 v10; // r8
  _QWORD *v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (const struct CResource **)a2[1];
  v7 = &v3[*a2];
  while ( v3 != v7 )
  {
    v8 = *v3;
    if ( !CEffectBrush::IsValidInputResource(*v3) || CBrush::CreatesCycle(this, v8) )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        225LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\effectbrush.cpp",
        (const char *)0x80070057LL);
      return 0LL;
    }
    ++v3;
  }
  if ( !a3 )
  {
    detail::vector_facade<CBrush *,detail::buffer_impl<CBrush *,2,1,detail::liberal_expansion_policy>>::clear(
      (__int64 *)this + 27,
      (__int64)a2);
  }
  v9 = (_QWORD *)a2[1];
  v10 = *a2;
  v11 = &v9[v10];
  v12 = detail::vector_facade<CBrush *,detail::buffer_impl<CBrush *,2,1,detail::liberal_expansion_policy>>::reserve_region(
          (__int64 *)this + 27,
          (__int64)(*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) >> 3,
          (v10 * 8) >> 3);
  if ( v9 != v11 )
  {
    v13 = v12 - (_QWORD)v9;
    do
    {
      *(_QWORD *)((char *)v9 + v13) = *v9;
      ++v9;
    }
    while ( v9 != v11 );
  }
  CEffectBrush::OnBrushesChanged(this);
  return 0LL;
}
