/*
 * XREFs of ReadGenAddrHidden
 * Callers:
 *     AmdPctSnapPlatformCtrsEx
 *     ReadGenAddrHiddenEx
 *     SetPerfStateIOHidden
 * Callees:
 *     ReadGenAddr
 *     ReadIoMemRawHidden
 */

unsigned __int64 __fastcall ReadGenAddrHidden(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v4; // r10
  unsigned __int64 IoMemRawHidden; // rax
  unsigned __int8 v6; // cl
  unsigned __int8 v7; // cl

  if ( !a2 )
  {
    return 0LL;
  }
  if ( *a2 == 126 )
  {
    return ReadGenAddr((__int64)a2);
  }
  IoMemRawHidden = ReadIoMemRawHidden(a1, a2);
  v4 = IoMemRawHidden;
  if ( IoMemRawHidden )
  {
    v6 = a2[2];
    if ( v6 )
    {
      v4 = IoMemRawHidden >> v6;
    }
    v7 = a2[1];
    if ( v7 < 0x40u )
    {
      v4 &= (1LL << v7) - 1;
    }
  }
  return v4;
}
