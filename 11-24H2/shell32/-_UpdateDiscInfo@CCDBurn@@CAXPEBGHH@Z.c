/*
 * XREFs of ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x18008A3B4
 * Callers:
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x180089B44 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x18025B484 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18008A448 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180226BA4 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z @ 0x180258B64 (-_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z.c)
 */

void __fastcall CCDBurn::_UpdateDiscInfo(const unsigned __int16 *a1, int a2, unsigned int a3)
{
  int v3; // ebx
  BYTE *v6; // rsi
  int v7; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 v8[20]; // [rsp+28h] [rbp-40h] BYREF

  v3 = 0;
  v7 = 0;
  v6 = 0LL;
  if ( a2 )
  {
    v6 = (BYTE *)v8;
    if ( !CCDBurn::_GetExistingPrepareDiscInfo(a1, v8, a3, &v7) )
      v6 = 0LL;
    v3 = v7;
  }
  CCDBurn::_DumpDiscInfo(a1);
  CCDBurn::_StoreDiscInfo(a1, v6, v3, a3);
}
