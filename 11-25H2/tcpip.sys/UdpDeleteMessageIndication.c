/*
 * XREFs of UdpDeleteMessageIndication
 * Callers:
 *     UdpDeliverDatagrams
 *     UdpReceiveControlMessages
 *     UdpTlProviderReleaseIndicationListCalloutRoutine
 * Callees:
 *     PplFreeToLookasideListProcessor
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
      {
        ExFreePoolWithTag(v3, 0);
      }
    }
    PplFreeToLookasideListProcessor(UdpMessageIndicationPool, v2, *((unsigned __int16 *)v2 + 72));
  }
  while ( a1 );
}
