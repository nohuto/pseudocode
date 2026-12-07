/*
 * XREFs of x86BiosReadPciDataPort
 * Callers:
 *     x86BiosReadIoSpace
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall x86BiosReadPciDataPort(int a1, unsigned __int16 a2)
{
  int v2; // ebx
  int v4; // [rsp+20h] [rbp-18h]
  unsigned int v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v2 = a1;
  if ( a2 + a1 > 3 )
  {
    v2 = 3 - a2;
  }
  v4 = v2 + 1;
  if ( (unsigned int)guard_dispatch_icall_no_overrides(
                       BYTE2(XmPCIConfigAddress),
                       (XmPCIConfigAddress & 0x700 | ((unsigned int)XmPCIConfigAddress >> 8) & 0xF8) >> 3,
                       &v5,
                       a2 | (unsigned int)(unsigned __int8)XmPCIConfigAddress,
                       v4) )
  {
    return v5;
  }
  else
  {
    return (unsigned int)((1 << (8 * v2 + 8)) - 1);
  }
}
