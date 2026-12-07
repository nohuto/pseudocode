/*
 * XREFs of PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe
 * Callers:
 *     PopDirectedDripsDiagPnpActionQueueAccountingUpdate
 *     PopDirectedDripsDiagQueryAndResetPnpAccounting
 * Callees:
 *     <none>
 */

__int64 __fastcall PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int128 *v3; // rcx
  __int64 result; // rax
  __int128 *v5; // rcx

  v2 = 28LL;
  if ( a2 )
  {
    if ( dword_140F0765C != 28 )
    {
      qword_140F076E8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( dword_140F07658 )
    {
      qword_140F076E0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v5 = &xmmword_140F077D0;
    do
    {
      result = *((unsigned int *)v5 - 92);
      *(_DWORD *)v5 += result;
      v5 = (__int128 *)((char *)v5 + 4);
      --v2;
    }
    while ( v2 );
  }
  else
  {
    if ( dword_140F0765C != 28 )
    {
      qword_140F076F0[dword_140F0765C] += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F076E8;
      qword_140F076E8 = 0LL;
    }
    if ( dword_140F07658 )
    {
      qword_140F076D8 += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F076E0;
      qword_140F076E0 = 0LL;
    }
    v3 = &xmmword_140F077D0;
    do
    {
      result = *((unsigned int *)v3 - 92);
      *(_DWORD *)v3 -= result;
      v3 = (__int128 *)((char *)v3 + 4);
      --v2;
    }
    while ( v2 );
  }
  byte_140F076D0 = a2;
  return result;
}
