/*
 * XREFs of ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z
 * Callers:
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z
 *     __security_check_cookie
 */

void __fastcall CCDBurn::_UpdateDiscInfo(unsigned __int16 *a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // ebp
  const wchar_t *v6; // rsi
  unsigned int v7; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 v8[20]; // [rsp+28h] [rbp-40h] BYREF

  v3 = 0;
  v4 = a3;
  v7 = 0;
  v6 = 0LL;
  if ( a2 )
  {
    v6 = v8;
    if ( !(unsigned int)CCDBurn::_GetExistingPrepareDiscInfo(a1, v8, a3, (int *)&v7) )
    {
      v6 = 0LL;
    }
    v3 = v7;
  }
  CCDBurn::_DumpDiscInfo(a1);
  CCDBurn::_StoreDiscInfo(a1, v6, v3, v4);
}
