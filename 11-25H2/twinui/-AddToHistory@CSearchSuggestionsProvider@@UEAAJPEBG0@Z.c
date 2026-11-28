/*
 * XREFs of ?AddToHistory@CSearchSuggestionsProvider@@UEAAJPEBG0@Z @ 0x1802D9A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1802DA534 (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::AddToHistory(
        CSearchSuggestionsProvider *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *))(**((_QWORD **)this + 6)
                                                                                                 + 72LL))(
             *((_QWORD *)this + 6),
             a2,
             a3);
  return result;
}
