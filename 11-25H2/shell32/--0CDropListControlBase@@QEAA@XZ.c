/*
 * XREFs of ??0CDropListControlBase@@QEAA@XZ @ 0x1804146F0
 * Callers:
 *     CBooleanPropertyControl_CreateInstance @ 0x180418E30 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x180419040 (CDropListControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x180116144 (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CDropListControlBase *__fastcall CDropListControlBase::CDropListControlBase(CDropListControlBase *this)
{
  CPropertyControlBase::CPropertyControlBase(this);
  *((_QWORD *)this + 2) = &CBooleanDropListControl::`vftable'{for `IAccessible'};
  *(_QWORD *)this = &CDropListControlBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 43) = OpenThemeData(0LL, L"DropListControl");
  return this;
}
