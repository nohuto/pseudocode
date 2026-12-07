/*
 * XREFs of ReadGenAddrEx
 * Callers:
 *     GetCpcDifferentialFeedback
 *     InitCpcStatesInternal
 *     ReadGenAddrHiddenEx
 *     ReadGenAddrMaybeHiddenEx
 * Callees:
 *     ReadGenAddr
 *     ReadIoMemRawEx
 */

unsigned __int64 __fastcall ReadGenAddrEx(unsigned __int8 *a1)
{
  unsigned __int64 IoMemRaw; // rax
  __int64 v2; // r11
  unsigned __int64 v3; // r10
  char v4; // cl
  unsigned __int8 v5; // cl

  if ( *a1 == 1 || (unsigned __int8)(*a1 - 126) <= 1u )
  {
    return ReadGenAddr((__int64)a1);
  }
  IoMemRaw = ReadIoMemRawEx(a1);
  v3 = IoMemRaw;
  if ( IoMemRaw )
  {
    v4 = *(_BYTE *)(v2 + 2);
    if ( v4 )
    {
      v3 = IoMemRaw >> v4;
    }
    v5 = *(_BYTE *)(v2 + 1);
    if ( v5 < 0x40u )
    {
      v3 &= (1LL << v5) - 1;
    }
  }
  return v3;
}
