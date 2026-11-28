/*
 * XREFs of ??0CRatingsControl@@QEAA@XZ @ 0x18041B318
 * Callers:
 *     CRatingsControl_CreateInstance @ 0x18041E160 (CRatingsControl_CreateInstance.c)
 * Callees:
 *     ??0CSHAccessibleHWNDBase@@QEAA@XZ @ 0x18011BCE8 (--0CSHAccessibleHWNDBase@@QEAA@XZ.c)
 */

CRatingsControl *__fastcall CRatingsControl::CRatingsControl(CRatingsControl *this)
{
  __int64 v1; // rcx
  CRatingsControl *result; // rax

  CSHAccessibleHWNDBase::CSHAccessibleHWNDBase(this);
  *(_DWORD *)(v1 + 72) = 1;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 8) = &CRatingsControl::`vftable'{for `IOleWindow'};
  *(_QWORD *)v1 = &CRatingsControl::`vftable'{for `IAccessible'};
  *(_QWORD *)(v1 + 16) = &CRatingsControl::`vftable'{for `IEnumVARIANT'};
  *(_QWORD *)(v1 + 40) = &CRatingsControl::`vftable'{for `IObjectWithSite'};
  *(_QWORD *)(v1 + 48) = &CRatingsControl::`vftable'{for `IPropertyControl'};
  *(_QWORD *)(v1 + 56) = &CRatingsControl::`vftable'{for `IDrawPropertyControl'};
  *(_QWORD *)(v1 + 64) = &CRatingsControl::`vftable'{for `IInputObject'};
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(PROPERTYKEY *)(v1 + 104) = PKEY_Rating;
  result = (CRatingsControl *)v1;
  *(_QWORD *)(v1 + 232) = 16LL;
  return result;
}
