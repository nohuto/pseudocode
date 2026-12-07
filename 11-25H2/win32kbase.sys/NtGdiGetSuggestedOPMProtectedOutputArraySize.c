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
  __int64 v5; // r9
  unsigned int v6; // edi
  int SuggestedPhysicalMonitorArraySize; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  result = AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList((__int64)a1, (__int64)a2);
  v6 = 0;
  if ( (int)result >= 0 )
  {
    SuggestedPhysicalMonitorArraySize = DrvGetSuggestedPhysicalMonitorArraySize(a1, 1LL, a2, v5);
    UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
    if ( SuggestedPhysicalMonitorArraySize < 0 )
    {
      return (unsigned int)SuggestedPhysicalMonitorArraySize;
    }
    return v6;
  }
  return result;
}
