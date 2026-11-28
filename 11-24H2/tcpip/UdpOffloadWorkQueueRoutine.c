/*
 * XREFs of UdpOffloadWorkQueueRoutine @ 0x1401571C0
 * Callers:
 *     <none>
 * Callees:
 *     UdpDereferenceOffloadInterface @ 0x140124D34 (UdpDereferenceOffloadInterface.c)
 *     UdpDereferenceOffloadAfInfo @ 0x14013ECD8 (UdpDereferenceOffloadAfInfo.c)
 *     UdpOffloadSendUroOid @ 0x140156FF8 (UdpOffloadSendUroOid.c)
 */

void __fastcall UdpOffloadWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rsi
  __int64 v2; // rdi
  KIRQL v3; // al
  unsigned __int8 v4; // bl

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = (__int64)(v1 - 2);
      v3 = KeAcquireSpinLockRaiseToDpc(&qword_14022D768);
      v1 = (_QWORD *)*v1;
      v4 = *(_BYTE *)(v2 + 88);
      *(_BYTE *)(v2 + 87) = 0;
      KeReleaseSpinLock(&qword_14022D768, v3);
      UdpOffloadSendUroOid(v2, v4);
      UdpDereferenceOffloadAfInfo(v2);
      UdpDereferenceOffloadInterface((volatile signed __int64 *)v2);
    }
    while ( v1 );
  }
}
