/*
 * XREFs of ??0CSHAccessibleBase@@QEAA@XZ @ 0x180116240
 * Callers:
 *     ??0CSHAccessibleHWNDBase@@QEAA@XZ @ 0x180116208 (--0CSHAccessibleHWNDBase@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CSHAccessibleBase *__fastcall CSHAccessibleBase::CSHAccessibleBase(CSHAccessibleBase *this)
{
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CSHAccessibleBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  return this;
}
