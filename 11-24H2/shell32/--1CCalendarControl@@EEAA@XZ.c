/*
 * XREFs of ??1CCalendarControl@@EEAA@XZ @ 0x180418F78
 * Callers:
 *     ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x180419010 (--_GCCalendarControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180136288 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 */

void __fastcall CCalendarControl::~CCalendarControl(CCalendarControl *this)
{
  *((_DWORD *)this + 49) = 1000;
  *(_QWORD *)this = &CCalendarControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCalendarControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CCalendarControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CCalendarControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CCalendarControl::`vftable'{for `IDrawPropertyControl'};
  SafeDestroyWindow((HWND *)this + 15);
  CPropertyControlBase::~CPropertyControlBase(this);
}
