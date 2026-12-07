/*
 * XREFs of ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ
 * Callers:
 *     ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSyncStatusProviderInfo::GetState(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  unsigned int v3; // ebx

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 1648);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 1648));
  v3 = *(_DWORD *)(a1 + 1632);
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return v3;
}
