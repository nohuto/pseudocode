/*
 * XREFs of PopUserPresencePredictionModeCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopUmpoSendUserPresencePredictionAction
 */

__int64 __fastcall PopUserPresencePredictionModeCallback(_QWORD *a1, _DWORD *a2, int a3)
{
  __int64 v4; // r9
  unsigned int v5; // ebx
  int v7; // ecx

  v4 = *(_QWORD *)&GUID_USER_PRESENCE_PREDICTION.Data1 - *a1;
  if ( *(_QWORD *)&GUID_USER_PRESENCE_PREDICTION.Data1 == *a1 )
  {
    v4 = *(_QWORD *)GUID_USER_PRESENCE_PREDICTION.Data4 - a1[1];
  }
  v5 = 0;
  if ( v4 || a3 != 4 || !a2 )
  {
    return (unsigned int)-1073741811;
  }
  PopAcquirePolicyLock();
  if ( !*a2 )
  {
    dword_140F0D0C0 = 0;
    v7 = 2;
LABEL_13:
    PopUmpoSendUserPresencePredictionAction(v7);
    goto LABEL_8;
  }
  if ( *a2 == 1 )
  {
    dword_140F0D0C0 = 1;
    v7 = 3;
    goto LABEL_13;
  }
LABEL_8:
  PopReleasePolicyLock();
  return v5;
}
