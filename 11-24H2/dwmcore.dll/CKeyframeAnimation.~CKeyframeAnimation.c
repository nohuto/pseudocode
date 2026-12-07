/*
 * XREFs of ??1CKeyframeAnimation@@UEAA@XZ
 * Callers:
 *     ??1CScrollKeyframeAnimation@@UEAA@XZ
 *     ??_GCKeyframeAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAA@XZ
 *     ??1CBaseExpression@@MEAA@XZ
 *     ?_Tidy@?$vector@V?$ComPtr@VCPathData@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCPathData@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 *     ?Reset@?$DynArray@PEAVCResource@@$0A@@@QEAAXH@Z
 *     ?Reset@CKeyframeAnimation@@AEAAJ_NPEAVCExpressionValueStack@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CKeyframeAnimation::~CKeyframeAnimation(CKeyframeAnimation *this)
{
  __int64 v1; // rbp
  _QWORD *i; // rsi

  *((_BYTE *)this + 544) &= ~1u;
  v1 = 0LL;
  *(_QWORD *)this = &CKeyframeAnimation::`vftable';
  for ( i = (_QWORD *)((char *)this + 360); (unsigned int)v1 < *((_DWORD *)this + 96); v1 = (unsigned int)(v1 + 1) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*i + 8 * v1) + 208LL))(*(_QWORD *)(*i + 8 * v1), 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*i + 8 * v1) + 16LL))(*(_QWORD *)(*i + 8 * v1));
  }
  DynArray<CResource *,0>::Reset((__int64)i);
  if ( (*((_BYTE *)this + 545) & 1) != 0 )
  {
    CKeyframeAnimation::Reset(this, 0, 0LL);
  }
  std::vector<Microsoft::WRL::ComPtr<CPathData>>::_Tidy((__int64)this + 424);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 52);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)i);
  std::unique_ptr<KeyframeSequence>::~unique_ptr<KeyframeSequence>((KeyframeSequence **)this + 44);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 43);
  std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)this + 42);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 41);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 40);
  CBaseExpression::~CBaseExpression((void **)this);
}
