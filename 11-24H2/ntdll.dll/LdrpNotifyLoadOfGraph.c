/*
 * XREFs of LdrpNotifyLoadOfGraph
 * Callers:
 *     LdrpNotifyLoadOfGraph
 *     LdrpPrepareModuleForExecution
 * Callees:
 *     LdrpNotifyLoadOfGraph
 *     LdrpSendPostSnapNotifications
 */

__int64 __fastcall LdrpNotifyLoadOfGraph(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 result; // rax
  _QWORD *v4; // rdi
  int v5; // eax
  int v6; // ecx

  v1 = *(_QWORD **)(a1 + 40);
  if ( !v1 )
  {
    goto LABEL_2;
  }
  v4 = *(_QWORD **)(a1 + 40);
  while ( 1 )
  {
    v4 = (_QWORD *)*v4;
    v5 = *(_DWORD *)(v4[1] + 56LL);
    if ( v5 != 6 )
    {
      break;
    }
    v6 = LdrpNotifyLoadOfGraph();
    if ( v6 < 0 )
    {
      goto LABEL_12;
    }
LABEL_9:
    if ( v4 == v1 )
    {
      goto LABEL_12;
    }
  }
  if ( v5 >= 7 )
  {
    v6 = 0;
    goto LABEL_9;
  }
  v6 = -1073741595;
  if ( v5 == -4 )
  {
    v6 = -1073741502;
  }
LABEL_12:
  if ( v6 < 0 )
  {
    return (unsigned int)v6;
  }
LABEL_2:
  *(_DWORD *)(a1 + 56) = 7;
  result = LdrpSendPostSnapNotifications(a1);
  if ( (int)result < 0 )
  {
    *(_DWORD *)(a1 + 56) = 6;
  }
  return result;
}
