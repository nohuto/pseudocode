/*
 * XREFs of x86BiosWriteCmosPort
 * Callers:
 *     x86BiosWriteIoSpace
 * Callees:
 *     x86BiosWriteCmosPortByte
 */

__int64 __fastcall x86BiosWriteCmosPort(int a1, char a2, int a3)
{
  __int64 result; // rax

  result = x86BiosWriteCmosPortByte(a2, a3);
  if ( a1 > 0 )
  {
    result = x86BiosWriteCmosPortByte(a2 + 1, BYTE1(a3));
    if ( a1 > 1 )
    {
      x86BiosWriteCmosPortByte(a2 + 2, BYTE2(a3));
      return x86BiosWriteCmosPortByte(a2 + 3, HIBYTE(a3));
    }
  }
  return result;
}
