/*
 * XREFs of InetInspectAncillaryData @ 0x140022D70
 * Callers:
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     RawSendMessages @ 0x14004C6C0 (RawSendMessages.c)
 * Callees:
 *     AleBfeEngineAccessCheck @ 0x1400235DC (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall InetInspectAncillaryData(__int64 a1, __int16 a2, _QWORD *a3, __int64 a4)
{
  int v4; // r11d
  __int64 v6; // rcx
  _QWORD *v7; // r10
  unsigned __int64 v8; // rdx
  int v9; // eax
  bool v11; // zf

  v4 = 0;
  if ( a2 != 2 )
    v4 = 41;
  while ( 1 )
  {
    if ( (unsigned int)a4 < 0x10 )
      return 0LL;
    v6 = *a3;
    v7 = a3;
    if ( *a3 < 0x10uLL )
      break;
    v8 = ((v6 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
    if ( ((v6 - 9) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL || (unsigned int)a4 < v8 )
      break;
    a3 = (_QWORD *)((char *)a3 + v8);
    a4 = (unsigned int)a4 - (((_DWORD)v6 + 7) & 0xFFFFFFF8);
    v9 = *((_DWORD *)v7 + 2);
    if ( v9 == v4 )
    {
      if ( *((_DWORD *)v7 + 3) == 60 )
        return AleBfeEngineAccessCheck(a1, v8, a3, a4);
    }
    else
    {
      if ( v9 == 0xFFFF )
      {
        v11 = *((_DWORD *)v7 + 3) == 12299;
      }
      else
      {
        if ( v9 != 17 )
          return 3221225485LL;
        v11 = *((_DWORD *)v7 + 3) == 2;
      }
      if ( !v11 )
        return 3221225485LL;
    }
  }
  return 3221225485LL;
}
