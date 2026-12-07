/*
 * XREFs of ??1CNaturalAnimationScalarForceAdapater@@EEAA@XZ
 * Callers:
 *     ??_GCNaturalAnimationScalarForceAdapater@@EEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CNaturalAnimationScalarForceAdapater::~CNaturalAnimationScalarForceAdapater(
        CNaturalAnimationScalarForceAdapater *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CNaturalAnimationScalarForceAdapater::`vftable';
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 4) = 0LL;
  }
}
