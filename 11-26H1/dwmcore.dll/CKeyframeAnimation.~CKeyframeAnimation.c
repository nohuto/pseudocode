/*
 * XREFs of ??1CKeyframeAnimation@@UEAA@XZ
 * Callers:
 *     ??1CScrollKeyframeAnimation@@MEAA@XZ
 *     ??_GCKeyframeAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAA@XZ
 *     ??1CBaseExpression@@MEAA@XZ
 *     ?_Tidy@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@V?$ComPtr@VCPathData@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCPathData@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 *     ?Reset@CKeyframeAnimation@@AEAAX_NPEAVCExpressionValueStack@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CKeyframeAnimation::~CKeyframeAnimation(CKeyframeAnimation *this)
{
  char *v1; // rsi
  _QWORD *v3; // rbp
  _QWORD *i; // rdi

  *((_BYTE *)this + 464) &= ~1u;
  v1 = (char *)this + 312;
  *(_QWORD *)this = &CKeyframeAnimation::`vftable';
  v3 = (_QWORD *)*((_QWORD *)this + 40);
  for ( i = (_QWORD *)*((_QWORD *)this + 39); i != v3; ++i )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*i + 16LL))(*i);
  }
  if ( (*((_BYTE *)this + 465) & 1) != 0 )
  {
    CKeyframeAnimation::Reset(this, 0, 0LL);
  }
  std::vector<Microsoft::WRL::ComPtr<CPathData>>::_Tidy((__int64)this + 344);
  std::vector<CLight *>::_Tidy((__int64)v1);
  std::unique_ptr<KeyframeSequence>::~unique_ptr<KeyframeSequence>((KeyframeSequence **)this + 38);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 37);
  std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)this + 36);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 35);
  CBaseExpression::~CBaseExpression(this);
}
