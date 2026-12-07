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

  v7 = KeAcquireSpinLockRaiseToDpc(&qword_140F074F0);
  v9 = byte_140F07570;
  v10 = v7;
  if ( byte_140F07570 )
  {
    PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe(v8, 0);
  }
  v11 = xmmword_140F07670;
  *a2 = qword_140F07578;
  *a3 = v11;
  a3[1] = xmmword_140F07680;
  a3[2] = xmmword_140F07690;
  a3[3] = xmmword_140F076A0;
  a3[4] = xmmword_140F076B0;
  a3[5] = xmmword_140F076C0;
  a3[6] = xmmword_140F076D0;
  *a4 = *(_OWORD *)qword_140F07590;
  a4[1] = *(_OWORD *)&qword_140F07590[2];
  a4[2] = *(_OWORD *)&qword_140F07590[4];
  a4[3] = *(_OWORD *)&qword_140F07590[6];
  a4[4] = *(_OWORD *)&qword_140F07590[8];
  a4[5] = *(_OWORD *)&qword_140F07590[10];
  a4[6] = *(_OWORD *)&qword_140F07590[12];
  v12 = a4 + 8;
  *(v12 - 1) = *(_OWORD *)&qword_140F07590[14];
  *v12 = *(_OWORD *)&qword_140F07590[16];
  v12[1] = *(_OWORD *)&qword_140F07590[18];
  v12[2] = *(_OWORD *)&qword_140F07590[20];
  v12[3] = *(_OWORD *)&qword_140F07590[22];
  v12[4] = *(_OWORD *)&qword_140F07590[24];
  v12[5] = *(_OWORD *)&qword_140F07590[26];
  qword_140F07578 = 0LL;
  memset_0(&xmmword_140F07670, 0, 0x70uLL);
  memset_0(qword_140F07590, 0, sizeof(qword_140F07590));
  if ( v9 )
  {
    PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe(v13, 1);
  }
  KeReleaseSpinLock(&qword_140F074F0, v10);
}
