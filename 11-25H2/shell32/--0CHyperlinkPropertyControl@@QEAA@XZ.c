/*
 * XREFs of ??0CHyperlinkPropertyControl@@QEAA@XZ @ 0x18041477C
 * Callers:
 *     CHyperlinkPropertyControl_CreateInstance @ 0x180419110 (CHyperlinkPropertyControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x180116144 (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CHyperlinkPropertyControl *__fastcall CHyperlinkPropertyControl::CHyperlinkPropertyControl(
        CHyperlinkPropertyControl *this)
{
  CHyperlinkPropertyControl *result; // rax

  CPropertyControlBase::CPropertyControlBase(this);
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 2) = &CHyperlinkPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CHyperlinkPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CHyperlinkPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CHyperlinkPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CHyperlinkPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CHyperlinkPropertyControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 41) = &CHyperlinkPropertyControl::`vftable';
  result = this;
  *(_QWORD *)this = &CHyperlinkPropertyControl::`vftable'{for `CObjectWithSite'};
  return result;
}
