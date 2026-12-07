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
  __int64 v3; // rcx
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // ebp

  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  if ( CurrentWin32kSessionId )
  {
    v5 = W32AttachToSessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c_(0LL);
  }
  else
  {
    if ( !PsGetCurrentProcessWin32Process(v0) )
    {
      MaxSessionCount = W32GetMaxSessionCount();
      if ( (unsigned int)W32GetCurrentWin32kSessionId() >= MaxSessionCount || !W32GetSessionState(v3) )
      {
        v4 = -1073741811;
        goto LABEL_9;
      }
    }
    v5 = lambda_f6639040149d830ab05feaa79928b51c_::operator()();
  }
  v4 = v5;
LABEL_9:
  v6 = 1;
  v8 = W32GetMaxSessionCount();
  if ( v8 > 1 )
  {
    do
    {
      lambda_228c94f87b50664141beb087d74bed1f_::operator()(v7, v6++, CurrentWin32kSessionId);
    }
    while ( v6 < v8 );
  }
  return v4;
}
