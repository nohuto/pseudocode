/*
 * XREFs of ?InputCoreProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_651b33e2fe6a2bdcb95226f96e252a2c_::operator()
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall InputCoreProviderCallback(const struct _GUID *a1, int a2)
{
  int CurrentWin32kSessionId; // edi
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned int MaxSessionCount; // esi

  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    lambda_651b33e2fe6a2bdcb95226f96e252a2c_::operator()(v3, 0, CurrentWin32kSessionId);
    v4 = 1;
    MaxSessionCount = W32GetMaxSessionCount();
    if ( MaxSessionCount > 1 )
    {
      do
      {
        lambda_651b33e2fe6a2bdcb95226f96e252a2c_::operator()(v5, v4++, CurrentWin32kSessionId);
      }
      while ( v4 < MaxSessionCount );
    }
  }
}
