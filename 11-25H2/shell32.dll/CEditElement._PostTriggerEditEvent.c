/*
 * XREFs of ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z
 * Callers:
 *     ?Cancel@CEditElement@@UEAAJXZ
 *     ?Commit@CEditElement@@UEAAJH@Z
 *     ?OnFocusChangeIS@CEditElement@@UEAAJPEAUIUnknown@@H@Z
 *     ?OnInvokeVerb@CEditElement@@UEAAJPEBG@Z
 *     ?OnStateChange@CEditElement@@UEAAJHPEAH@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

void __fastcall CEditElement::_PostTriggerEditEvent(__int64 a1, int a2, const WCHAR *a3)
{
  LPVOID v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  void *v9; // rcx

  if ( !*(_BYTE *)(a1 + 424) )
  {
    v6 = wil::details::heap_allocator::allocate(0x30uLL);
    v8 = (__int64)v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 1) = 0LL;
      *(_QWORD *)v6 = a1;
      v9 = CEditElement::TriggerEditState;
      *((_QWORD *)v6 + 1) = CEditElement::TriggerEditState;
      *((_DWORD *)v6 + 8) = a2;
      if ( a3 )
      {
        _AllocString<CTCoAllocPolicy>((__int64)v9, v7, a3, (char **)v6 + 5);
      }
      else
      {
        *((_QWORD *)v6 + 5) = 0LL;
      }
      DirectUI::Element::_PostEvent(a1, v8, 33784LL);
    }
  }
}
