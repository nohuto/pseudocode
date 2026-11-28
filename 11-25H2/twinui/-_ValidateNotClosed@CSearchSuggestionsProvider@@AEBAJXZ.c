/*
 * XREFs of ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1802DA534
 * Callers:
 *     ?AddToHistory@CSearchSuggestionsProvider@@UEAAJPEBG0@Z @ 0x1802D9A70 (-AddToHistory@CSearchSuggestionsProvider@@UEAAJPEBG0@Z.c)
 *     ?AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1802D9AD0 (-AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z.c)
 *     ?ClearHistory@CSearchSuggestionsProvider@@UEAAJXZ @ 0x1802D9BD0 (-ClearHistory@CSearchSuggestionsProvider@@UEAAJXZ.c)
 *     ?SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBG@Z @ 0x1802DA180 (-SetClientState@CSearchSuggestionsProvider@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_S.c)
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x1802DA230 (-SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z.c)
 *     ?SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1802DA330 (-SetSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z.c)
 *     ?UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1802DA380 (-UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchSuggestionsProvider::_ValidateNotClosed(CSearchSuggestionsProvider *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    v1 = -2147483629;
    RoOriginateError(2147483667LL, 0LL);
  }
  return v1;
}
