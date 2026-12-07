/*
 * XREFs of ??1CD3DPixelShader@@MEAA@XZ
 * Callers:
 *     ??_ECD3DPixelShader@@MEAAPEAXI@Z
 * Callees:
 *     ??1CD3DResource@@MEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD3DPixelShader::~CD3DPixelShader(CD3DPixelShader *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CD3DPixelShader::`vftable';
  v2 = *((_QWORD *)this + 15);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 15) = 0LL;
  }
  CD3DResource::~CD3DResource(this);
}
