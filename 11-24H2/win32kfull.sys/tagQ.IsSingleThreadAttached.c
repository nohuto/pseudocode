/*
 * XREFs of ?IsSingleThreadAttached@tagQ@@QEBA_NXZ
 * Callers:
 *     ?xxxSendPosMessage@@YAXPEAUtagWND@@IPEAUtagWINDOWPOS@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     <none>
 */

bool __fastcall tagQ::IsSingleThreadAttached(tagQ *this)
{
  __int64 v1; // rax
  __int64 v2; // rax

  v1 = *((_QWORD *)this + 71);
  if ( v1 && !*(_QWORD *)(v1 + 1776) )
  {
    return !*((_QWORD *)this + 72);
  }
  else
  {
    v2 = *((_QWORD *)this + 72);
    if ( !v2 )
    {
      return 0;
    }
    return *(_QWORD *)(v2 + 1784) == 0LL;
  }
}
