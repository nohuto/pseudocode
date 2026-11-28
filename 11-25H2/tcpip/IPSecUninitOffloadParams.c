/*
 * XREFs of IPSecUninitOffloadParams @ 0x140264A80
 * Callers:
 *     IPSecPlumbSa @ 0x14026E18C (IPSecPlumbSa.c)
 *     IPSecUnplumbHw @ 0x14026E800 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x14026E950 (IPSecUnplumbSa.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x14011A930 (IPSecDeRefItomIf.c)
 */

__int64 __fastcall IPSecUninitOffloadParams(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
  {
    result = IPSecDeRefItomIf(a1, a1 + 16);
    *v1 = 0LL;
  }
  return result;
}
