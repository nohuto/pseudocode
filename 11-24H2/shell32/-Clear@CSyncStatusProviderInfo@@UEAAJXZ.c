/*
 * XREFs of ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x18058BEB0
 * Callers:
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x18058BCA0 (--1CSyncStatusProviderInfo@@EEAA@XZ.c)
 * Callees:
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x1800B16D4 (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::Clear(CSyncStatusProviderInfo *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 1648);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1648));
  CSyncStatusProviderInfo::SetProvider(this, 0LL);
  if ( v1 )
    LeaveCriticalSection(v1);
  return 0LL;
}
