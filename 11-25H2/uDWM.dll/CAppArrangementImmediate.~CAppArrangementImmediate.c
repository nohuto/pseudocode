/*
 * XREFs of ??1CAppArrangementImmediate@@UEAA@XZ
 * Callers:
 *     ??_ECAppArrangementImmediate@@UEAAPEAXI@Z
 * Callees:
 *     ??1CAppArrangementBase@@UEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CAppArrangementImmediate::~CAppArrangementImmediate(CAppArrangementImmediate *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CAppArrangementImmediate::`vftable'{for `CBaseObject'};
  *((_QWORD *)this + 2) = &CAppLaunch::`vftable'{for `IAnimationListener'};
  v2 = (CBaseObject *)*((_QWORD *)this + 23);
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  CAppArrangementBase::~CAppArrangementBase((void **)this);
}
