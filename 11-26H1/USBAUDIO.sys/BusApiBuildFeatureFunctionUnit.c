/*
 * XREFs of BusApiBuildFeatureFunctionUnit
 * Callers:
 *     USBParseFeatureUnit
 * Callees:
 *     BusApiBuildFunctionUnit
 */

__int64 __fastcall BusApiBuildFeatureFunctionUnit(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        const WCHAR *a6,
        _DWORD *a7)
{
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD v12[3]; // [rsp+50h] [rbp-18h] BYREF

  v12[0] = 0LL;
  v8 = BusApiBuildFunctionUnit(a1, a2, 2, a3, a4, 1u, a5, a6, 4 * a3 + 4, v12);
  if ( v8 >= 0 )
  {
    v9 = v12[0];
    if ( v12[0] )
    {
      *(_QWORD *)(v12[0] + 72LL) = v12[0] + 108LL;
      v10 = 0LL;
      *(_BYTE *)(v9 + 64) = *a7 != 0;
      if ( a3 != -1 )
      {
        do
        {
          *(_DWORD *)(v9 + 68) |= a7[v10];
          *(_DWORD *)(v9 + 108 + 4 * v10) = a7[v10];
          v10 = (unsigned int)(v10 + 1);
        }
        while ( (unsigned int)v10 < a3 + 1 );
      }
    }
  }
  return (unsigned int)v8;
}
