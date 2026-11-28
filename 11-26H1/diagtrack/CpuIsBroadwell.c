/*
 * XREFs of CpuIsBroadwell @ 0x18018316C
 * Callers:
 *     CheckIptCapability @ 0x1801830CC (CheckIptCapability.c)
 * Callees:
 *     <none>
 */

bool CpuIsBroadwell()
{
  int v5; // ecx

  _RAX = 1LL;
  __asm { cpuid }
  if ( (BYTE1(_RAX) & 0xF) != 6 )
    return 0;
  v5 = (unsigned __int64)(_RAX & 0xF0 | ((unsigned int)_RAX >> 8) & 0xF00) >> 4;
  return v5 == 61 || ((v5 - 71) & 0xFFFFFFF7) == 0 || v5 == 86;
}
