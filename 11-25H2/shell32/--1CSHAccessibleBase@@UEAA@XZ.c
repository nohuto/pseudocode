/*
 * XREFs of ??1CSHAccessibleBase@@UEAA@XZ @ 0x18012F5E0
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18012F448 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z @ 0x1804214D0 (--_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x180423838 (--1CRatingsControl@@EEAA@XZ.c)
 *     ??_ECSHAccessibleBase@@UEAAPEAXI@Z @ 0x180549000 (--_ECSHAccessibleBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSHAccessibleBase::~CSHAccessibleBase(CSHAccessibleBase *this)
{
  *(_QWORD *)this = &CSHAccessibleBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  SafeRelease<IViewSettings>((__int64 *)this + 4);
}
