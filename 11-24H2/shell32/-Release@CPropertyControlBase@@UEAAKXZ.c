/*
 * XREFs of ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18011BDF0
 * Callers:
 *     CIconListControl_CreateInstance @ 0x18011BAF0 (CIconListControl_CreateInstance.c)
 *     ?Release@CIconListControl@@UEAAKXZ @ 0x1801C1B80 (-Release@CIconListControl@@UEAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WBA@EAAKXZ @ 0x18040D5A0 (-Release@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WBI@EAAKXZ @ 0x18040D5B0 (-Release@CPropertyControlBase@@WBI@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WCA@EAAKXZ @ 0x18040D5C0 (-Release@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WDI@EAAKXZ @ 0x18040D5D0 (-Release@CPropertyControlBase@@WDI@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WEA@EAAKXZ @ 0x18040D5E0 (-Release@CPropertyControlBase@@WEA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WEI@EAAKXZ @ 0x18040D5F0 (-Release@CPropertyControlBase@@WEI@EAAKXZ.c)
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18040EF90 (-s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18040EFF0 (-s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x1804109B0 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x180410BC0 (CDropListControl_CreateInstance.c)
 *     CHyperlinkPropertyControl_CreateInstance @ 0x180410C90 (CHyperlinkPropertyControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x180410D10 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x180410D90 (CSingleLineTextControl_CreateInstance.c)
 *     CCalendarControl_CreateInstance @ 0x18041B050 (CCalendarControl_CreateInstance.c)
 *     CStaticPropertyControl_CreateInstance @ 0x18041E850 (CStaticPropertyControl_CreateInstance.c)
 * Callees:
 *     ??_GCIconListControl@@EEAAPEAXI@Z @ 0x18011BE40 (--_GCIconListControl@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::Release(CPropertyControlBase *this)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CIconListControl *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
  {
    v3 = *(void *(__fastcall **)(CIconListControl *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
    if ( v3 == CIconListControl::`scalar deleting destructor' )
      CIconListControl::`scalar deleting destructor'(this, 1u);
    else
      v3(this, 1u);
  }
  return v1;
}
