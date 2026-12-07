/*
 * XREFs of IOCPDispatcher_Destroy
 * Callers:
 *     UninitializeInputSensorsOnSharedThread
 *     UserActivateMITInputProcessing
 * Callees:
 *     ??_GIOCPDispatcher@@QEAAPEAXI@Z
 */

__int64 __fastcall IOCPDispatcher_Destroy(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  HANDLE *v6; // rcx

  result = W32GetUserSessionState(a1, a2);
  if ( *(_QWORD *)(result + 20400) )
  {
    v6 = *(HANDLE **)(W32GetUserSessionState(v4, v3) + 20400);
    if ( v6 )
    {
      IOCPDispatcher::`scalar deleting destructor'(v6);
    }
    result = W32GetUserSessionState(v6, v5);
    *(_QWORD *)(result + 20400) = 0LL;
  }
  return result;
}
