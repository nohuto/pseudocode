/*
 * XREFs of ?Clear@CSyncStatusProviderInfo@@UEAAJXZ
 * Callers:
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ
 * Callees:
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z
 */

__int64 __fastcall CSyncStatusProviderInfo::Clear(CSyncStatusProviderInfo *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 1648);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1648));
  CSyncStatusProviderInfo::SetProvider(this, 0LL);
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return 0LL;
}
