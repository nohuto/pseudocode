/*
 * XREFs of ??_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchHistorySuggestionsTask@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPVOID *__fastcall CSearchHistorySuggestionsTask::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CSearchHistorySuggestionsTask::~CSearchHistorySuggestionsTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  }
  return this;
}
