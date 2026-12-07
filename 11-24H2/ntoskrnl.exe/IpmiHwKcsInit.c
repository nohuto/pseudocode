/*
 * XREFs of IpmiHwKcsInit
 * Callers:
 *     IpmiHwInitializeContext
 * Callees:
 *     MmMapIoSpaceEx
 */

__int64 IpmiHwKcsInit()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( stru_140EFA2D0.QuadPart )
  {
    xmmword_140EFA320 = 0LL;
    if ( unk_140EFA2D8 )
    {
      *(PHYSICAL_ADDRESS *)&xmmword_140EFA320 = stru_140EFA2D0;
      DWORD2(xmmword_140EFA320) = 0;
    }
    else
    {
      *(_QWORD *)&xmmword_140EFA320 = MmMapIoSpaceEx(stru_140EFA2D0, 2LL * BYTE8(WheaIpmiContext), 0x204u);
      if ( (_QWORD)xmmword_140EFA320 )
      {
        DWORD2(xmmword_140EFA320) = 2 * BYTE8(WheaIpmiContext);
      }
      else
      {
        return (unsigned int)-1073741823;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v0;
}
