/*
 * XREFs of PopDirectedDripsDiagQueryAndResetPnpAccounting
 * Callers:
 *     PopDirectedDripsDiagNotifySessionStop
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 *     PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe
 */

void __fastcall PopDirectedDripsDiagQueryAndResetPnpAccounting(__int64 a1, _QWORD *a2, __int128 *a3, _OWORD *a4)
{
  KIRQL v7; // al
  __int64 v8; // rcx
  char v9; // di
  KIRQL v10; // si
  __int128 v11; // xmm0
  _OWORD *v12; // rbx
  __int64 v13; // rcx

  v7 = KeAcquireSpinLockRaiseToDpc(&qword_140F07650);
  v9 = byte_140F076D0;
  v10 = v7;
  if ( byte_140F076D0 )
  {
    PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe(v8, 0);
  }
  v11 = xmmword_140F077D0;
  *a2 = qword_140F076D8;
  *a3 = v11;
  a3[1] = xmmword_140F077E0;
  a3[2] = xmmword_140F077F0;
  a3[3] = xmmword_140F07800;
  a3[4] = xmmword_140F07810;
  a3[5] = xmmword_140F07820;
  a3[6] = xmmword_140F07830;
  *a4 = *(_OWORD *)qword_140F076F0;
  a4[1] = *(_OWORD *)&qword_140F076F0[2];
  a4[2] = *(_OWORD *)&qword_140F076F0[4];
  a4[3] = *(_OWORD *)&qword_140F076F0[6];
  a4[4] = *(_OWORD *)&qword_140F076F0[8];
  a4[5] = *(_OWORD *)&qword_140F076F0[10];
  a4[6] = *(_OWORD *)&qword_140F076F0[12];
  v12 = a4 + 8;
  *(v12 - 1) = *(_OWORD *)&qword_140F076F0[14];
  *v12 = *(_OWORD *)&qword_140F076F0[16];
  v12[1] = *(_OWORD *)&qword_140F076F0[18];
  v12[2] = *(_OWORD *)&qword_140F076F0[20];
  v12[3] = *(_OWORD *)&qword_140F076F0[22];
  v12[4] = *(_OWORD *)&qword_140F076F0[24];
  v12[5] = *(_OWORD *)&qword_140F076F0[26];
  qword_140F076D8 = 0LL;
  memset_0(&xmmword_140F077D0, 0, 0x70uLL);
  memset_0(qword_140F076F0, 0, sizeof(qword_140F076F0));
  if ( v9 )
  {
    PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe(v13, 1);
  }
  KeReleaseSpinLock(&qword_140F07650, v10);
}
