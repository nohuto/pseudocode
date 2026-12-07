/*
 * XREFs of EdppNotifyEnterpriseFileWrite
 * Callers:
 *     <none>
 * Callees:
 *     EfsNotifyEnterpriseFileWriteClient
 *     EfsTriggerServiceStart
 *     EfsWaitForServiceReady
 */

void __fastcall EdppNotifyEnterpriseFileWrite(_QWORD *P)
{
  _QWORD *v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // r14
  __int64 v6; // r15

  v1 = (_QWORD *)P[4];
  EfsTriggerServiceStart();
  v3 = v1[5];
  v4 = v1[9];
  v5 = v1[7];
  v6 = v1[1];
  if ( EfsWaitForServiceReady() >= 0 )
  {
    EfsNotifyEnterpriseFileWriteClient(
      v6,
      (unsigned __int64)(v1 + 2) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64),
      v3,
      v5,
      v4);
  }
  ExFreePoolWithTag(v1, 'msfE');
  ExFreePoolWithTag(P, 'msfE');
}
