/*
 * XREFs of W32AttachToEverySessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 * Callers:
 *     ?W32kBaseInputEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callees:
 *     _lambda_228c94f87b50664141beb087d74bed1f_::operator()
 *     _lambda_f6639040149d830ab05feaa79928b51c_::operator()
 *     W32AttachToSessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 *     W32GetCurrentWin32kSessionId
 */

__int64 W32AttachToEverySessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c_()
{
  __int64 v0; // rcx
  int CurrentWin32kSessionId; // esi
  unsigned int MaxSessionCount; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  unsigned int v11; // ebp

  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  if ( CurrentWin32kSessionId )
  {
    v8 = W32AttachToSessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c_(0LL);
  }
  else
  {
    if ( !PsGetCurrentProcessWin32Process(v0) )
    {
      MaxSessionCount = W32GetMaxSessionCount();
      if ( (unsigned int)W32GetCurrentWin32kSessionId() >= MaxSessionCount || !W32GetSessionState(v4, v3, v5, v6) )
      {
        v7 = -1073741811;
        goto LABEL_9;
      }
    }
    v8 = lambda_f6639040149d830ab05feaa79928b51c_::operator()();
  }
  v7 = v8;
LABEL_9:
  v9 = 1;
  v11 = W32GetMaxSessionCount();
  if ( v11 > 1 )
  {
    do
    {
      lambda_228c94f87b50664141beb087d74bed1f_::operator()(v10, v9++, CurrentWin32kSessionId);
    }
    while ( v9 < v11 );
  }
  return v7;
}
