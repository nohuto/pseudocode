/*
 * XREFs of ??1CCompositionBuffer@@UEAA@XZ
 * Callers:
 *     ??1CFlipExBuffer@@MEAA@XZ
 *     ??_GCCompositionBuffer@@UEAAPEAXI@Z
 * Callees:
 *     ?RemoveAllRealizations@CCompositionBuffer@@IEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionBuffer::~CCompositionBuffer(CCompositionBuffer *this)
{
  void (__fastcall ***v2)(_QWORD); // rcx

  *(_QWORD *)this = &CCompositionBuffer::`vftable';
  CCompositionBuffer::RemoveAllRealizations(this);
  v2 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 37);
  if ( v2 )
  {
    (**v2)(v2);
  }
}
