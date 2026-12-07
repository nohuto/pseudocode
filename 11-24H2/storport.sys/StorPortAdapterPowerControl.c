/*
 * XREFs of StorPortAdapterPowerControl
 * Callers:
 *     <none>
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall StorPortAdapterPowerControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rbx
  char IsAdapterControlSupported; // al
  __int64 v12; // r10
  unsigned int v13; // edx
  _DWORD v15[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h]
  __int64 v18; // [rsp+38h] [rbp-30h]
  __int64 v19; // [rsp+40h] [rbp-28h]
  __int64 v20; // [rsp+48h] [rbp-20h]
  __int64 v21; // [rsp+50h] [rbp-18h]
  __int64 *v22; // [rsp+58h] [rbp-10h]

  v7 = a1 + 376;
  IsAdapterControlSupported = RaidIsAdapterControlSupported(a1 + 376, 10);
  v12 = 0LL;
  if ( IsAdapterControlSupported )
  {
    v21 = a5;
    v19 = a6;
    v22 = 0LL;
    v16 = 0LL;
    v15[0] = 1;
    v15[1] = 64;
    v17 = a2;
    v20 = a3;
    v18 = a4;
    v13 = RaCallMiniportAdapterControl(v7, 10LL, (__int64)v15);
    v12 = *v22;
  }
  else
  {
    v13 = -1073741637;
  }
  *a7 = v12;
  return v13;
}
