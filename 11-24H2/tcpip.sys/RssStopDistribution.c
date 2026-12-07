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

  if ( qword_14022E210 )
  {
    ExFreePoolWithTag(qword_14022E210, 'pssR');
    qword_14022E210 = 0LL;
  }
  if ( qword_14022E208 )
  {
    ExFreePoolWithTag(qword_14022E208, 'pssR');
    qword_14022E208 = 0LL;
  }
  v0 = qword_14022DD88;
  if ( qword_14022DD88 )
  {
    for ( i = 0; i < (unsigned __int16)word_14022DD80; ++i )
    {
      RssFreeBitMap((__int64)v0 + 16 * i);
      v0 = qword_14022DD88;
    }
    ExFreePoolWithTag(v0, 'pssR');
    qword_14022DD88 = 0LL;
  }
  RssFreeBitMap((__int64)&BitMapHeader);
  if ( qword_14022E200 )
  {
    ExFreePoolWithTag(qword_14022E200, 'pssR');
    qword_14022E200 = 0LL;
  }
  if ( qword_14022E1F8 )
  {
    ExFreePoolWithTag(qword_14022E1F8, 'pssR');
    qword_14022E1F8 = 0LL;
  }
  if ( RssProcessorBlocks )
  {
    ExFreePoolWithTag(RssProcessorBlocks, 'pssR');
    RssProcessorBlocks = 0LL;
  }
  if ( qword_14022E230 )
  {
    NetioShutdownWorkQueue((__int64)&unk_14022E228);
    unk_14022E228 = 0LL;
    xmmword_14022E238 = 0LL;
    xmmword_14022E248 = 0LL;
  }
  RssStartedModules &= ~4uLL;
}
