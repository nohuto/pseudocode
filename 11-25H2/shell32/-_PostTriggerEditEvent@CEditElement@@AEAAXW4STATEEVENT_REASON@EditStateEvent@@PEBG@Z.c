/*
 * XREFs of ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x18036E014
 * Callers:
 *     ?Cancel@CEditElement@@UEAAJXZ @ 0x18036D5D0 (-Cancel@CEditElement@@UEAAJXZ.c)
 *     ?Commit@CEditElement@@UEAAJH@Z @ 0x18036D600 (-Commit@CEditElement@@UEAAJH@Z.c)
 *     ?OnFocusChangeIS@CEditElement@@UEAAJPEAUIUnknown@@H@Z @ 0x18036DC70 (-OnFocusChangeIS@CEditElement@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?OnInvokeVerb@CEditElement@@UEAAJPEBG@Z @ 0x18036DCC0 (-OnInvokeVerb@CEditElement@@UEAAJPEBG@Z.c)
 *     ?OnStateChange@CEditElement@@UEAAJHPEAH@Z @ 0x18036DEA0 (-OnStateChange@CEditElement@@UEAAJHPEAH@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

void __fastcall CEditElement::_PostTriggerEditEvent(DirectUI::Element *a1, int a2, const WCHAR *a3)
{
  LPVOID v6; // rax
  __int64 v7; // rdx
  struct DirectUI::Event *v8; // rbx
  void *v9; // rcx

  if ( !*((_BYTE *)a1 + 424) )
  {
    v6 = wil::details::heap_allocator::allocate(0x30uLL);
    v8 = (struct DirectUI::Event *)v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 1) = 0LL;
      *(_QWORD *)v6 = a1;
      v9 = CEditElement::TriggerEditState;
      *((_QWORD *)v6 + 1) = CEditElement::TriggerEditState;
      *((_DWORD *)v6 + 8) = a2;
      if ( a3 )
        _AllocString<CTCoAllocPolicy>((__int64)v9, v7, a3, (char **)v6 + 5);
      else
        *((_QWORD *)v6 + 5) = 0LL;
      DirectUI::Element::_PostEvent(a1, v8, 33784);
    }
  }
}
