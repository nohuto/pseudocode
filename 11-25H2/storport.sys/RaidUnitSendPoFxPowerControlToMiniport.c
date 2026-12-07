/*
 * XREFs of RaidUnitSendPoFxPowerControlToMiniport
 * Callers:
 *     StorPortUnitPowerControl
 * Callees:
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 */

__int64 __fastcall RaidUnitSendPoFxPowerControlToMiniport(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v11; // ebx
  __int64 v12; // rcx
  _DWORD v14[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  __int64 v17; // [rsp+38h] [rbp-30h]
  __int64 v18; // [rsp+40h] [rbp-28h]
  __int64 v19; // [rsp+48h] [rbp-20h]
  __int64 v20; // [rsp+50h] [rbp-18h]
  _QWORD *v21; // [rsp+58h] [rbp-10h]

  v11 = -1073741637;
  if ( RaidIsUnitControlSupported(a1, 8) )
  {
    v12 = *(_QWORD *)(a1 + 24);
    v15 = a1 + 96;
    v20 = a5;
    v18 = a6;
    v21 = a7;
    v14[0] = 1;
    v14[1] = 64;
    v16 = a2;
    v19 = a3;
    v17 = a4;
    return (unsigned int)RaCallMiniportUnitControl(v12 + 376, 8LL, (__int64)v14);
  }
  else if ( a7 )
  {
    *a7 = 0LL;
  }
  return v11;
}
