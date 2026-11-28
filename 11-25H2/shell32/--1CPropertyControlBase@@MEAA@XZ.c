/*
 * XREFs of ??1CPropertyControlBase@@MEAA@XZ @ 0x18012F448
 * Callers:
 *     ??1CIconListControl@@EEAA@XZ @ 0x1801163A0 (--1CIconListControl@@EEAA@XZ.c)
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x1801D8040 (--1CStaticPropertyControl@@EEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x18022225C (--1CTextPropertyControl@@EEAA@XZ.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x180414950 (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x180414A8C (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x180419470 (--1CMVPEditControl@@UEAA@XZ.c)
 *     ??1CCalendarControl@@EEAA@XZ @ 0x1804213F8 (--1CCalendarControl@@EEAA@XZ.c)
 *     ??1CPinPropertyControl@@UEAA@XZ @ 0x18046349C (--1CPinPropertyControl@@UEAA@XZ.c)
 *     ??1CPathPropertyControl@@UEAA@XZ @ 0x180463698 (--1CPathPropertyControl@@UEAA@XZ.c)
 *     ??_GCPropertyControlBase@@MEAAPEAXI@Z @ 0x1804BC8B0 (--_GCPropertyControlBase@@MEAAPEAXI@Z.c)
 *     _CStaticPropertyControl::CStaticPropertyControl_::_1_::dtor$0 @ 0x180607D1E (_CStaticPropertyControl--CStaticPropertyControl_--_1_--dtor$0.c)
 *     _CCalendarControl::CCalendarControl_::_1_::dtor$0 @ 0x180607D66 (_CCalendarControl--CCalendarControl_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18012F5B8 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ??1CSHAccessibleBase@@UEAA@XZ @ 0x18012F5E0 (--1CSHAccessibleBase@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPropertyControlBase::~CPropertyControlBase(CPropertyControlBase *this)
{
  CSHAccessibleBase *v2; // rdi
  void *v3; // rcx

  *(_QWORD *)this = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  v2 = (CPropertyControlBase *)((char *)this + 16);
  *((_QWORD *)this + 2) = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 49) = 1000;
  *((_DWORD *)this + 59) = 1;
  SafeDestroyWindow((HWND *)this + 16);
  SafeDestroyWindow((HWND *)this + 14);
  SafeRelease<IViewSettings>((__int64 *)this + 10);
  SafeRelease<IViewSettings>((__int64 *)this + 40);
  SafeRelease<IViewSettings>((__int64 *)this + 11);
  v3 = (void *)*((_QWORD *)this + 27);
  if ( v3 )
    DeleteObject(v3);
  CloseThemeData(*((HTHEME *)this + 20));
  CloseThemeData(*((HTHEME *)this + 21));
  LocalFree(*((HLOCAL *)this + 22));
  LocalFree(*((HLOCAL *)this + 23));
  CoTaskMemFree(*((LPVOID *)this + 30));
  *(_QWORD *)v2 = &CSHAccessibleHWNDBase::`vftable'{for `IAccessible'};
  *((_QWORD *)v2 + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)v2 + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  CSHAccessibleBase::~CSHAccessibleBase(v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
