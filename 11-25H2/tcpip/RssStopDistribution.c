/*
 * XREFs of RssStopDistribution @ 0x14025F0B0
 * Callers:
 *     <none>
 * Callees:
 *     RssFreeBitMap @ 0x140174038 (RssFreeBitMap.c)
 */

void RssStopDistribution()
{
  PVOID v0; // rax
  unsigned __int16 i; // bx

  if ( qword_14022D9B8 )
  {
    ExFreePoolWithTag(qword_14022D9B8, 0x70737352u);
    qword_14022D9B8 = 0LL;
  }
  if ( qword_14022D9B0 )
  {
    ExFreePoolWithTag(qword_14022D9B0, 0x70737352u);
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
    ExFreePoolWithTag(v0, 0x70737352u);
    qword_14022D8F8 = 0LL;
  }
  RssFreeBitMap((__int64)&BitMapHeader);
  if ( qword_14022D9A8 )
  {
    ExFreePoolWithTag(qword_14022D9A8, 0x70737352u);
    qword_14022D9A8 = 0LL;
  }
  if ( qword_14022D9A0 )
  {
    ExFreePoolWithTag(qword_14022D9A0, 0x70737352u);
    qword_14022D9A0 = 0LL;
  }
  if ( RssProcessorBlocks )
  {
    ExFreePoolWithTag(RssProcessorBlocks, 0x70737352u);
    RssProcessorBlocks = 0LL;
  }
  if ( qword_14022E130 )
  {
    NetioShutdownWorkQueue(&unk_14022E128);
    unk_14022E128 = 0LL;
    xmmword_14022E138 = 0LL;
    xmmword_14022E148 = 0LL;
  }
  RssStartedModules &= ~4uLL;
}
