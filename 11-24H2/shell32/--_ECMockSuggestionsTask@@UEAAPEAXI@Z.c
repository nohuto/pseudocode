/*
 * XREFs of ??_ECMockSuggestionsTask@@UEAAPEAXI@Z @ 0x18052C990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18052C89C (--1CMockSuggestionsTask@@UEAA@XZ.c)
 */

CMockSuggestionsTask *__fastcall CMockSuggestionsTask::`vector deleting destructor'(
        CMockSuggestionsTask *this,
        char a2)
{
  CMockSuggestionsTask::~CMockSuggestionsTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
