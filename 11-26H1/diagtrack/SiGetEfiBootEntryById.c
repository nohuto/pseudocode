/*
 * XREFs of SiGetEfiBootEntryById @ 0x18035F3B4
 * Callers:
 *     SiGetEspFromFirmware @ 0x18035F588 (SiGetEspFromFirmware.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall SiGetEfiBootEntryById(unsigned int *a1, int a2)
{
  unsigned int *result; // rax

  while ( 1 )
  {
    result = a1 + 1;
    if ( a1[3] == a2 )
      break;
    if ( !*a1 )
      return 0LL;
    a1 = (unsigned int *)((char *)a1 + *a1);
  }
  return result;
}
