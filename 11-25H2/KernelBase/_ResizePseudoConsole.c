/*
 * XREFs of _ResizePseudoConsole @ 0x18015BA58
 * Callers:
 *     ResizePseudoConsole @ 0x18015B9C0 (ResizePseudoConsole.c)
 * Callees:
 *     WriteFile @ 0x1800B44F0 (WriteFile.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall ResizePseudoConsole(void **a1, int a2)
{
  unsigned int v2; // ebx
  void *v3; // rcx
  signed int LastErrorValue; // eax
  __int16 Buffer; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+32h] [rbp-16h]

  v2 = 0;
  if ( !a1 || (a2 & 0x8000u) != 0 || a2 < 0 )
    return 2147942487LL;
  v3 = *a1;
  Buffer = 8;
  v7 = a2;
  if ( !WriteFile(v3, &Buffer, 6u, 0LL, 0LL) )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( LastErrorValue > 0 )
      return (unsigned __int16)LastErrorValue | 0x80070000;
    else
      return (unsigned int)LastErrorValue;
  }
  return v2;
}
