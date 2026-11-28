/*
 * XREFs of ??$InitGlobalWithStorage@V?$vector_nothrow@I@fc@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$vector_nothrow@I@fc@@@Z @ 0x18012507C
 * Callers:
 *     FC_Initialize @ 0x180180B8C (FC_Initialize.c)
 * Callees:
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 */

char __fastcall wil::details::InitGlobalWithStorage<fc::vector_nothrow<unsigned int>,>(int a1)
{
  __int128 *v1; // rax

  if ( a1 )
  {
    if ( a1 == 1 && qword_1803B0750 )
    {
      LOBYTE(v1) = fc::vector_nothrow<fc::change_sequence>::clear(qword_1803B0750);
      qword_1803B0750 = 0LL;
    }
  }
  else if ( !qword_1803B0750 )
  {
    qword_1803B3700 = 0LL;
    v1 = &xmmword_1803B36F0;
    xmmword_1803B36F0 = 0LL;
    qword_1803B0750 = (__int64)&xmmword_1803B36F0;
  }
  return (char)v1;
}
