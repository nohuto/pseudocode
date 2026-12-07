/*
 * XREFs of ??_GCSearchSuggestionsProvider@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchSuggestionsProvider@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSearchSuggestionsProvider *__fastcall CSearchSuggestionsProvider::`scalar deleting destructor'(
        CSearchSuggestionsProvider *this,
        char a2)
{
  CSearchSuggestionsProvider::~CSearchSuggestionsProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  }
  return this;
}
