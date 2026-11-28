/*
 * XREFs of ??1CEnumeratedDropListControl@@MEAA@XZ @ 0x1804149F8
 * Callers:
 *     ??_ECEnumeratedDropListControl@@MEAAPEAXI@Z @ 0x180414D00 (--_ECEnumeratedDropListControl@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEnumeratedDropListControl::~CEnumeratedDropListControl(CEnumeratedDropListControl *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CEnumeratedDropListControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CEnumeratedDropListControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 49) = 1000;
  v2 = *((_QWORD *)this + 46);
  *((_QWORD *)this + 46) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CDropListControlBase::~CDropListControlBase(this);
}
