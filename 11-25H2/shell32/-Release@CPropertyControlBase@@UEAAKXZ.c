/*
 * XREFs of ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180116310
 * Callers:
 *     CIconListControl_CreateInstance @ 0x180116010 (CIconListControl_CreateInstance.c)
 *     ?Release@CIconListControl@@UEAAKXZ @ 0x1801BBDA0 (-Release@CIconListControl@@UEAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WBA@EAAKXZ @ 0x180415A20 (-Release@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WBI@EAAKXZ @ 0x180415A30 (-Release@CPropertyControlBase@@WBI@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WCA@EAAKXZ @ 0x180415A40 (-Release@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WDI@EAAKXZ @ 0x180415A50 (-Release@CPropertyControlBase@@WDI@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WEA@EAAKXZ @ 0x180415A60 (-Release@CPropertyControlBase@@WEA@EAAKXZ.c)
 *     ?Release@CPropertyControlBase@@WEI@EAAKXZ @ 0x180415A70 (-Release@CPropertyControlBase@@WEI@EAAKXZ.c)
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180417410 (-s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180417470 (-s_subclassProc@CTextPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x180418E30 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x180419040 (CDropListControl_CreateInstance.c)
 *     CHyperlinkPropertyControl_CreateInstance @ 0x180419110 (CHyperlinkPropertyControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x180419190 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x180419210 (CSingleLineTextControl_CreateInstance.c)
 *     CCalendarControl_CreateInstance @ 0x1804234D0 (CCalendarControl_CreateInstance.c)
 *     CStaticPropertyControl_CreateInstance @ 0x180426CD0 (CStaticPropertyControl_CreateInstance.c)
 * Callees:
 *     ??_GCIconListControl@@EEAAPEAXI@Z @ 0x180116360 (--_GCIconListControl@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
