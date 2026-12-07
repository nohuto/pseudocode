/*
 * XREFs of ??1CNaturalAnimation@@UEAA@XZ
 * Callers:
 *     ??_GCNaturalAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBaseExpression@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CNaturalAnimation::~CNaturalAnimation(CNaturalAnimation *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CNaturalAnimation::`vftable';
  v2 = *((_QWORD *)this + 54);
  if ( v2 )
  {
    *((_QWORD *)this + 54) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)this + 53);
  CBaseExpression::~CBaseExpression((void **)this);
}
