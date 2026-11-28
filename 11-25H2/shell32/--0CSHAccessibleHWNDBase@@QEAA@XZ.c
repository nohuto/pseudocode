/*
 * XREFs of ??0CSHAccessibleHWNDBase@@QEAA@XZ @ 0x180116208
 * Callers:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x180116144 (--0CPropertyControlBase@@IEAA@HH@Z.c)
 *     ??0CRatingsControl@@QEAA@XZ @ 0x180423798 (--0CRatingsControl@@QEAA@XZ.c)
 * Callees:
 *     ??0CSHAccessibleBase@@QEAA@XZ @ 0x180116240 (--0CSHAccessibleBase@@QEAA@XZ.c)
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
