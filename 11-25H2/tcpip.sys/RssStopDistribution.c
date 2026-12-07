/*
 * XREFs of RssStopDistribution
 * Callers:
 *     <none>
 * Callees:
 *     RssFreeBitMap
 */

void RssStopDistribution()
{
  PVOID v0; // rax
  unsigned __int16 i; // bx

  if ( qword_14022D9B8 )
  {
    ExFreePoolWithTag(qword_14022D9B8, 'pssR');
    qword_14022D9B8 = 0LL;
  }
  if ( qword_14022D9B0 )
  {
    ExFreePoolWithTag(qword_14022D9B0, 'pssR');
    qword_14022D9B0 = 0LL;
  }
  v0 = qword_14022D8F8;
  if ( qword_14022D8F8 )
  {
    for ( i = 0; i < (unsigned __int16)word_14022D69C; ++i )
    {
      RssFreeBitMap((__int64)v0 + 16 * i);
      v0 = qword_14022D8F8;
    }
    ExFreePoolWithTag(v0, 'pssR');
    qword_14022D8F8 = 0LL;
  }
  RssFreeBitMap((__int64)&BitMapHeader);
  if ( qword_14022D9A8 )
  {
    ExFreePoolWithTag(qword_14022D9A8, 'pssR');
    qword_14022D9A8 = 0LL;
  }
  if ( qword_14022D9A0 )
  {
    ExFreePoolWithTag(qword_14022D9A0, 'pssR');
    qword_14022D9A0 = 0LL;
  }
  if ( RssProcessorBlocks )
  {
    ExFreePoolWithTag(RssProcessorBlocks, 'pssR');
    RssProcessorBlocks = 0LL;
  }
  if ( qword_14022E130 )
  {
    NetioShutdownWorkQueue((__int64)&unk_14022E128);
    unk_14022E128 = 0LL;
    xmmword_14022E138 = 0LL;
    xmmword_14022E148 = 0LL;
  }
  RssStartedModules &= ~4uLL;
}
