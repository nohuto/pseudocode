/*
 * XREFs of ??1CSearchHistorySuggestionsTask@@UEAA@XZ @ 0x18052A59C
 * Callers:
 *     ??_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z @ 0x18052A640 (--_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSearchHistorySuggestionsTask::~CSearchHistorySuggestionsTask(LPVOID *this)
{
  CoTaskMemFree(this[19]);
  CoTaskMemFree(this[18]);
  CoTaskMemFree(this[17]);
  CResultsTaskBase::~CResultsTaskBase((CResultsTaskBase *)this);
}
