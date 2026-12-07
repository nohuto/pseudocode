/*
 * XREFs of x86BiosReadCmosPort
 * Callers:
 *     x86BiosReadIoSpace
 * Callees:
 *     x86BiosReadCmosPortByte
 */

__int64 __fastcall x86BiosReadCmosPort(int a1, char a2)
{
  unsigned int CmosPortByte; // edi
  int v5; // ebx

  CmosPortByte = (unsigned __int8)x86BiosReadCmosPortByte(a2);
  if ( a1 > 0 )
  {
    CmosPortByte |= (unsigned __int8)x86BiosReadCmosPortByte(a2 + 1) << 8;
    if ( a1 > 1 )
    {
      v5 = (unsigned __int8)x86BiosReadCmosPortByte(a2 + 3) << 8;
      CmosPortByte |= (v5 | (unsigned __int8)x86BiosReadCmosPortByte(a2 + 2)) << 16;
    }
  }
  return CmosPortByte;
}
