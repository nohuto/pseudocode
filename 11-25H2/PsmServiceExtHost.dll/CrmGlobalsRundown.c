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
  __int64 v1; // rax
  unsigned __int64 v2; // rax
  char v3; // dl
  __int64 v4; // rcx
  unsigned int **v5; // rbx
  __int64 v6; // rdi
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  RtlAcquireSRWLockShared(&stru_1800EAAC8);
  Root = (__int64)Parent.Root;
  if ( Parent.Root )
  {
    while ( 1 )
    {
LABEL_11:
      if ( (int)CrmGlobalsRegistrationRundownHelper(Root, &v7) < 0 )
      {
        goto LABEL_12;
      }
      v1 = *(_QWORD *)Root;
      if ( !*(_QWORD *)Root )
      {
        v1 = *(_QWORD *)(Root + 8);
        if ( !v1 )
        {
          break;
        }
      }
      if ( (*(_BYTE *)&Parent.8 & 1) != 0 )
      {
        Root ^= v1;
      }
      else
      {
        Root = v1;
      }
    }
    v2 = Root;
    v3 = *(_BYTE *)&Parent.8 & 1;
    while ( 1 )
    {
      v2 = *(_QWORD *)(v2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v3 )
      {
        if ( !v2 )
        {
          break;
        }
        v2 ^= Root;
      }
      if ( !v2 )
      {
        break;
      }
      v4 = *(_QWORD *)(v2 + 8);
      if ( v3 )
      {
        if ( !v4 )
        {
          goto LABEL_17;
        }
        v4 ^= v2;
      }
      if ( v4 && v4 != Root )
      {
        Root = v4;
        goto LABEL_11;
      }
LABEL_17:
      Root = v2;
    }
  }
LABEL_12:
  RtlReleaseSRWLockShared(&stru_1800EAAC8);
  RtlAcquireSRWLockShared(&stru_1800EAB98);
  CrmLogActivityCoordinatorTelemetry(
    qword_1800EABA8,
    (__int64)L"CrmAggregateActivityTelemetry",
    *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  RtlReleaseSRWLockShared(&stru_1800EAB98);
  RtlAcquireSRWLockShared(&CrmGlobals);
  v5 = (unsigned int **)&qword_1800EA950;
  v6 = 45LL;
  do
  {
    if ( *v5 )
    {
      CrmLogStateMonitorRundown(*v5);
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  RtlReleaseSRWLockShared(&CrmGlobals);
}
