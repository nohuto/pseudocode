/*
 * XREFs of ??0CMVPEditControl@@QEAA@XZ @ 0x180410E58
 * Callers:
 *     CMVPControl_CreateInstance @ 0x180418E00 (CMVPControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18011BC24 (--0CPropertyControlBase@@IEAA@HH@Z.c)
 *     ??0CMVPRichEditOleCallback@@QEAA@PEAVCMVPEditControl@@@Z @ 0x180410F60 (--0CMVPRichEditOleCallback@@QEAA@PEAVCMVPEditControl@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CMVPEditControl *__fastcall CMVPEditControl::CMVPEditControl(CMVPEditControl *this)
{
  int v2; // r8d

  CPropertyControlBase::CPropertyControlBase(this);
  *(_QWORD *)this = &CMVPEditControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CMVPEditControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CMVPEditControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CMVPEditControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CMVPEditControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CMVPEditControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CMVPEditControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = &CMVPEditControl::`vftable';
  CMVPRichEditOleCallback::CMVPRichEditOleCallback((CMVPEditControl *)((char *)this + 408), this);
  *((_DWORD *)this + 117) = GetSysColor(v2 + 13);
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 86) = 0LL;
  return this;
}
