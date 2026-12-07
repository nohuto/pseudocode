/*
 * XREFs of ??1CBaseExpression@@MEAA@XZ
 * Callers:
 *     ??1CConditionalExpression@@UEAA@XZ
 *     ??1CExpression@@MEAA@XZ
 *     ??1CInjectionAnimation@@UEAA@XZ
 *     ??1CKeyframeAnimation@@UEAA@XZ
 *     ??1CNaturalAnimation@@UEAA@XZ
 *     ??1CScrollAnimation@@MEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 *     ??1CResource@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Tidy@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@AEAAXXZ
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBaseExpression::~CBaseExpression(CBaseExpression *this)
{
  _QWORD *v2; // rbp
  _QWORD *i; // rdi
  __int64 *v4; // rcx

  CBaseExpression::EnsureExpressionIsUnregistered(this);
  ReleaseInterface<ID2D1Geometry>((__int64 *)this + 23);
  if ( *((_DWORD *)this + 55) )
  {
    --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 856LL) + 200LL);
  }
  operator delete(*((void **)this + 24));
  v2 = (_QWORD *)*((_QWORD *)this + 30);
  for ( i = (_QWORD *)*((_QWORD *)this + 29); i != v2; ++i )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*i + 16LL))(*i);
  }
  v4 = (__int64 *)*((_QWORD *)this + 32);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>>>(
      v4,
      *((__int64 **)this + 33));
    std::_Deallocate<16>(
      *((void **)this + 32),
      (*((_QWORD *)this + 34) - *((_QWORD *)this + 32)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 32) = 0LL;
    *((_QWORD *)this + 33) = 0LL;
    *((_QWORD *)this + 34) = 0LL;
  }
  std::vector<CLight *>::_Tidy((__int64)this + 232);
  CExpressionValue::DestroyCurrent((CBaseExpression *)((char *)this + 80));
  CResource::~CResource(this);
}
