/*
 * XREFs of UdpDeleteMessageIndication @ 0x140105D28
 * Callers:
 *     UdpReceiveControlMessages @ 0x140060050 (UdpReceiveControlMessages.c)
 *     UdpDeliverDatagrams @ 0x140066888 (UdpDeliverDatagrams.c)
 *     UdpTlProviderReleaseIndicationListCalloutRoutine @ 0x140105D00 (UdpTlProviderReleaseIndicationListCalloutRoutine.c)
 * Callees:
 *     PplFreeToLookasideListProcessor @ 0x14002B7D0 (PplFreeToLookasideListProcessor.c)
 */

void __fastcall UdpDeleteMessageIndication(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    NetioDereferenceNetBufferList(v2[9], 0LL);
    v3 = (_QWORD *)v2[4];
    if ( v3 )
    {
      if ( v3 != v2 + 19 )
        ExFreePoolWithTag(v3, 0);
    }
    PplFreeToLookasideListProcessor(UdpMessageIndicationPool, v2, *((unsigned __int16 *)v2 + 72));
  }
  while ( a1 );
}
