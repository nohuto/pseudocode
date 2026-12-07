/*
 * XREFs of KSTIOCPDispatcher_Destroy
 * Callers:
 *     DeactivateKSTInputProcessingHelper
 *     UserKSTInitialize
 * Callees:
 *     ??_GIOCPDispatcher@@QEAAPEAXI@Z
 */

__int64 __fastcall KSTIOCPDispatcher_Destroy(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  HANDLE *v6; // rcx

  result = W32GetUserSessionState(a1, a2);
  if ( *(_QWORD *)(result + 20408) )
  {
    v6 = *(HANDLE **)(W32GetUserSessionState(v4, v3) + 20408);
    if ( v6 )
    {
      IOCPDispatcher::`scalar deleting destructor'(v6);
    }
    result = W32GetUserSessionState(v6, v5);
    *(_QWORD *)(result + 20408) = 0LL;
  }
  return result;
}
