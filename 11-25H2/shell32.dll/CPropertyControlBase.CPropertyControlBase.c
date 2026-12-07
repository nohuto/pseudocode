/*
 * XREFs of ??0CPropertyControlBase@@IEAA@HH@Z
 * Callers:
 *     ??0CCalendarControl@@QEAA@XZ
 *     ??0CDropListControlBase@@QEAA@XZ
 *     ??0CHyperlinkPropertyControl@@QEAA@XZ
 *     ??0CIconListControl@@QEAA@XZ
 *     ??0CMVPEditControl@@QEAA@XZ
 *     ??0CPathPropertyControl@@QEAA@XZ
 *     ??0CStaticPropertyControl@@QEAA@XZ
 *     ??0CTextPropertyControl@@QEAA@H@Z
 *     CPinPropertyControl_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ??0CSHAccessibleHWNDBase@@QEAA@XZ
 */

CPropertyControlBase *__fastcall CPropertyControlBase::CPropertyControlBase(CPropertyControlBase *this)
{
  __int64 v1; // rcx
  __int64 v2; // r10
  _QWORD *v3; // rcx
  CPropertyControlBase *result; // rax
  int v5; // r9d
  int v6; // r8d

  CObjectWithSite::CObjectWithSite(this);
  CSHAccessibleHWNDBase::CSHAccessibleHWNDBase((CSHAccessibleHWNDBase *)(v1 + 16));
  *(_DWORD *)(v2 + 192) = -1;
  *v3 = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *(_QWORD *)v2 = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v2 + 24) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *(_QWORD *)(v2 + 32) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *(_QWORD *)(v2 + 56) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *(_QWORD *)(v2 + 64) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *(_QWORD *)(v2 + 72) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v2 + 176) = 0LL;
  *(_QWORD *)(v2 + 184) = 0LL;
  *(_QWORD *)(v2 + 240) = 0LL;
  *(_QWORD *)(v2 + 320) = 0LL;
  result = (CPropertyControlBase *)v2;
  *(_DWORD *)(v2 + 152) = v5;
  *(_DWORD *)(v2 + 196) = 1;
  *(_DWORD *)(v2 + 208) = v6;
  *(_DWORD *)(v2 + 144) = 16;
  return result;
}
