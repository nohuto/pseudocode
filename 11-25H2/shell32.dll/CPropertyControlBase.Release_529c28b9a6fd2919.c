/*
 * XREFs of ?Release@CPropertyControlBase@@UEAAKXZ
 * Callers:
 *     ?Release@CIconListControl@@UEAAKXZ
 *     ?Release@CPropertyControlBase@@WBA@EAAKXZ
 *     ?Release@CPropertyControlBase@@WBI@EAAKXZ
 *     ?Release@CPropertyControlBase@@WCA@EAAKXZ
 *     ?Release@CPropertyControlBase@@WDI@EAAKXZ
 *     ?Release@CPropertyControlBase@@WEA@EAAKXZ
 *     ?Release@CPropertyControlBase@@WEI@EAAKXZ
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z
 *     CBooleanPropertyControl_CreateInstance
 *     CCalendarControl_CreateInstance
 *     CDropListControl_CreateInstance
 *     CHyperlinkPropertyControl_CreateInstance
 *     CIconListControl_CreateInstance
 *     CMultiLineTextControl_CreateInstance
 *     CSingleLineTextControl_CreateInstance
 *     CStaticPropertyControl_CreateInstance
 * Callees:
 *     ??_GCIconListControl@@EEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyControlBase::Release(CPropertyControlBase *this)
{
  unsigned __int32 v1; // ebx
  CIconListControl *(__fastcall *v3)(CIconListControl *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
  {
    v3 = *(CIconListControl *(__fastcall **)(CIconListControl *, char))(*(_QWORD *)this + 40LL);
    if ( v3 == CIconListControl::`scalar deleting destructor' )
    {
      CIconListControl::`scalar deleting destructor'(this, 1);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
