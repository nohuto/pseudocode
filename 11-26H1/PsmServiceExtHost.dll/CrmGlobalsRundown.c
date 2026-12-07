/*
 * XREFs of CrmGlobalsRundown
 * Callers:
 *     CrmGlobalsPeriodicRundown
 *     CrmSessionUserNotification
 * Callees:
 *     CrmGlobalsRegistrationRundownHelper
 *     CrmLogActivityCoordinatorTelemetry
 *     CrmLogStateMonitorRundown
 */

void CrmGlobalsRundown()
{
  __int64 Root; // rbx
  unsigned __int64 v1; // rax
  __int64 v2; // rcx
  unsigned int **v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  char v6; // dl
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  RtlAcquireSRWLockShared(&stru_1800E49E0);
  Root = (__int64)Parent.Root;
  if ( Parent.Root )
  {
    while ( 1 )
    {
LABEL_10:
      if ( (int)CrmGlobalsRegistrationRundownHelper(Root, &v7) < 0 )
      {
        goto LABEL_11;
      }
      v5 = *(_QWORD *)Root;
      if ( !*(_QWORD *)Root )
      {
        v5 = *(_QWORD *)(Root + 8);
        if ( !v5 )
        {
          break;
        }
      }
      if ( (*(_BYTE *)&Parent.8 & 1) != 0 )
      {
        Root ^= v5;
      }
      else
      {
        Root = v5;
      }
    }
    v1 = Root;
    v6 = *(_BYTE *)&Parent.8 & 1;
    while ( 1 )
    {
      v1 = *(_QWORD *)(v1 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v6 )
      {
        if ( !v1 )
        {
          break;
        }
        v1 ^= Root;
      }
      if ( !v1 )
      {
        break;
      }
      v2 = *(_QWORD *)(v1 + 8);
      if ( v6 )
      {
        if ( !v2 )
        {
          goto LABEL_17;
        }
        v2 ^= v1;
      }
      if ( v2 && v2 != Root )
      {
        Root = v2;
        goto LABEL_10;
      }
LABEL_17:
      Root = v1;
    }
  }
LABEL_11:
  RtlReleaseSRWLockShared(&stru_1800E49E0);
  RtlAcquireSRWLockShared(&stru_1800E4AB0);
  CrmLogActivityCoordinatorTelemetry(
    qword_1800E4AC0,
    L"CrmAggregateActivityTelemetry",
    *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  RtlReleaseSRWLockShared(&stru_1800E4AB0);
  RtlAcquireSRWLockShared(&CrmGlobals);
  v3 = (unsigned int **)&qword_1800E4870;
  v4 = 44LL;
  do
  {
    if ( *v3 )
    {
      CrmLogStateMonitorRundown(*v3);
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  RtlReleaseSRWLockShared(&CrmGlobals);
}
