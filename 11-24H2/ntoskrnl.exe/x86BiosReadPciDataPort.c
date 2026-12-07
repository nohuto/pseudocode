/*
 * XREFs of x86BiosReadPciDataPort
 * Callers:
 *     x86BiosReadIoSpace
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall x86BiosReadPciDataPort(int a1, unsigned __int16 a2)
{
  char v2; // bl

  v2 = a1;
  if ( a2 + a1 > 3 )
  {
    v2 = 3 - a2;
  }
  if ( (unsigned int)guard_dispatch_icall_no_overrides(BYTE2(XmPCIConfigAddress)) )
  {
    return 0LL;
  }
  else
  {
    return (unsigned int)((1 << (8 * v2 + 8)) - 1);
  }
}
