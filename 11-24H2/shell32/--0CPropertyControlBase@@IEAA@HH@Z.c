/*
 * XREFs of ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18011BC24
 * Callers:
 *     ??0CIconListControl@@QEAA@XZ @ 0x18011BB68 (--0CIconListControl@@QEAA@XZ.c)
 *     ??0CPathPropertyControl@@QEAA@XZ @ 0x180223BFC (--0CPathPropertyControl@@QEAA@XZ.c)
 *     ??0CDropListControlBase@@QEAA@XZ @ 0x18040C270 (--0CDropListControlBase@@QEAA@XZ.c)
 *     ??0CHyperlinkPropertyControl@@QEAA@XZ @ 0x18040C2FC (--0CHyperlinkPropertyControl@@QEAA@XZ.c)
 *     ??0CTextPropertyControl@@QEAA@H@Z @ 0x18040C38C (--0CTextPropertyControl@@QEAA@H@Z.c)
 *     ??0CMVPEditControl@@QEAA@XZ @ 0x180410E58 (--0CMVPEditControl@@QEAA@XZ.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x180418EC8 (--0CCalendarControl@@QEAA@XZ.c)
 *     ??0CStaticPropertyControl@@QEAA@XZ @ 0x18041E1D8 (--0CStaticPropertyControl@@QEAA@XZ.c)
 *     CPinPropertyControl_CreateInstance @ 0x180457520 (CPinPropertyControl_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0CSHAccessibleHWNDBase@@QEAA@XZ @ 0x18011BCE8 (--0CSHAccessibleHWNDBase@@QEAA@XZ.c)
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
