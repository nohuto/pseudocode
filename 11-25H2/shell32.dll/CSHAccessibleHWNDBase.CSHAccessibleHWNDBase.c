/*
 * XREFs of ??0CSHAccessibleHWNDBase@@QEAA@XZ
 * Callers:
 *     ??0CPropertyControlBase@@IEAA@HH@Z
 *     ??0CRatingsControl@@QEAA@XZ
 * Callees:
 *     ??0CSHAccessibleBase@@QEAA@XZ
 */

CSHAccessibleHWNDBase *__fastcall CSHAccessibleHWNDBase::CSHAccessibleHWNDBase(CSHAccessibleHWNDBase *this)
{
  CSHAccessibleHWNDBase *v1; // rcx

  CSHAccessibleBase::CSHAccessibleBase(this);
  *((_QWORD *)v1 + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *(_QWORD *)v1 = &CSHAccessibleHWNDBase::`vftable'{for `IAccessible'};
  *((_QWORD *)v1 + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  return v1;
}
