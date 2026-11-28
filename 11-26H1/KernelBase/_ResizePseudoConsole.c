/*
 * XREFs of _ResizePseudoConsole @ 0x180160678
 * Callers:
 *     ResizePseudoConsole @ 0x180160660 (ResizePseudoConsole.c)
 * Callees:
 *     WriteFile @ 0x180026120 (WriteFile.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

signed int __fastcall ResizePseudoConsole(void **a1, int a2)
{
  void *v2; // rcx
  signed int result; // eax
  __int16 Buffer; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+32h] [rbp-16h]

  if ( !a1 || (a2 & 0x8000u) != 0 || a2 < 0 )
    return -2147024809;
  v2 = *a1;
  Buffer = 8;
  v5 = a2;
  if ( WriteFile(v2, &Buffer, 6u, 0LL, 0LL) )
    return 0;
  result = NtCurrentTeb()->LastErrorValue;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
