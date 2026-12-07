/*
 * XREFs of BusApiBuildMixerFunctionUnit
 * Callers:
 *     USBParseMixerUnit
 * Callees:
 *     BusApiBuildFunctionUnit
 */

__int64 __fastcall BusApiBuildMixerFunctionUnit(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        const WCHAR *a7,
        unsigned int a8,
        __int64 a9)
{
  int v9; // r11d
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD v13[3]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = 0LL;
  v9 = BusApiBuildFunctionUnit(a1, a2, 5, a3, a4, a5, a6, a7, a8, v13);
  if ( v9 >= 0 )
  {
    v10 = v13[0];
    if ( v13[0] )
    {
      *(_DWORD *)(v13[0] + 68LL) = a8;
      v11 = 0LL;
      for ( *(_QWORD *)(v10 + 72) = v10 + 12 * (a5 + 8LL); (unsigned int)v11 < a8; v11 = (unsigned int)(v11 + 1) )
      {
        *(_BYTE *)(v11 + *(_QWORD *)(v10 + 72)) = *(_BYTE *)(a9 + v11);
      }
    }
  }
  return (unsigned int)v9;
}
