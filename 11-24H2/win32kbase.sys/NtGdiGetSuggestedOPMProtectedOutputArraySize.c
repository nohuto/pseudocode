/*
 * XREFs of NtGdiGetSuggestedOPMProtectedOutputArraySize
 * Callers:
 *     <none>
 * Callees:
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     DrvGetSuggestedPhysicalMonitorArraySize
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtGdiGetSuggestedOPMProtectedOutputArraySize(struct _UNICODE_STRING *a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned int v5; // edi
  int SuggestedPhysicalMonitorArraySize; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8

  result = AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList((__int64)a1, (__int64)a2);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    SuggestedPhysicalMonitorArraySize = DrvGetSuggestedPhysicalMonitorArraySize(a1, UserMode, a2);
    UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
    if ( SuggestedPhysicalMonitorArraySize < 0 )
    {
      return (unsigned int)SuggestedPhysicalMonitorArraySize;
    }
    return v5;
  }
  return result;
}
