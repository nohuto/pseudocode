/*
 * XREFs of ?OnEndpointRemoved@CWindowsPolicyManager@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleEndpointRemoved@CApplicationManager@@QEAAXPEBG@Z
 */

__int64 __fastcall CWindowsPolicyManager::OnEndpointRemoved(CWindowsPolicyManager *this, const unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  const unsigned __int16 *v3; // rdx
  CApplicationManager *v4; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  CApplicationManager::HandleEndpointRemoved(v4, v3);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
