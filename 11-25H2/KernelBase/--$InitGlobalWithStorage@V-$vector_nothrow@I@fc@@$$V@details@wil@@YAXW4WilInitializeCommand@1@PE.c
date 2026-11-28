/*
 * XREFs of ??$InitGlobalWithStorage@V?$vector_nothrow@I@fc@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$vector_nothrow@I@fc@@@Z @ 0x180121084
 * Callers:
 *     FC_Initialize @ 0x180180BCC (FC_Initialize.c)
 * Callees:
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 */

char __fastcall wil::details::InitGlobalWithStorage<fc::vector_nothrow<unsigned int>,>(int a1)
{
  __int128 *v1; // rax

  if ( a1 )
  {
    if ( a1 == 1 && qword_1803AF8D8 )
    {
      LOBYTE(v1) = tip2::vector_nothrow<unsigned int>::clear(qword_1803AF8D8);
      qword_1803AF8D8 = 0LL;
    }
  }
  else if ( !qword_1803AF8D8 )
  {
    qword_1803B28E8 = 0LL;
    v1 = &xmmword_1803B28D8;
    qword_1803AF8D8 = (__int64)&xmmword_1803B28D8;
    xmmword_1803B28D8 = 0LL;
  }
  return (char)v1;
}
