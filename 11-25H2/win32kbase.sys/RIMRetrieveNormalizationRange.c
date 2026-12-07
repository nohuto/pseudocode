/*
 * XREFs of RIMRetrieveNormalizationRange
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMPopulatePointerDevice
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMRetrieveRealAngularPhysicalValues
 */

__int64 __fastcall RIMRetrieveNormalizationRange(__int16 a1, __int16 a2, __int16 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  unsigned int v10; // r15d
  int v11; // r9d
  int v12; // ecx
  unsigned int v13; // edx
  __int128 v14; // xmm1
  __int64 v15; // xmm0_8
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int64 v18; // xmm0_8
  __int128 v19; // xmm1
  _OWORD v21[4]; // [rsp+28h] [rbp-71h] BYREF
  __int64 v22; // [rsp+68h] [rbp-31h]
  _OWORD v23[4]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+1Fh]
  int v25; // [rsp+110h] [rbp+77h] BYREF

  v5 = a5;
  v10 = 0;
  if ( !a5 )
  {
    LODWORD(a5) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 25);
  }
  v11 = *(_DWORD *)(a4 + 48);
  v12 = *(_DWORD *)(a4 + 52);
  v13 = 0;
  LODWORD(a5) = v11;
  v25 = v12;
  while ( v13 < 5 )
  {
    if ( *((_WORD *)&unk_1402808C8 + 6 * v13) == *(_WORD *)a4
      && *((_WORD *)&unk_1402808C8 + 6 * v13 + 1) == *(_WORD *)(a4 + 56) )
    {
      v10 = 1;
      *v5 = *(_QWORD *)((char *)&unk_1402808C8 + 12 * v13 + 4);
      if ( a1 == 13
        && (a2 == 63 && a3 == 4 || a2 == 61 && a3 == 1 || a2 == 62 && a3 == 1 || a2 == 65 && a3 == 1)
        && v12 - v11 > 0 )
      {
        v14 = *(_OWORD *)(a4 + 16);
        v21[0] = *(_OWORD *)a4;
        v21[2] = *(_OWORD *)(a4 + 32);
        v15 = *(_QWORD *)(a4 + 64);
        v21[1] = v14;
        v16 = *(_OWORD *)(a4 + 48);
        v22 = v15;
        v21[3] = v16;
        RIMRetrieveRealAngularPhysicalValues((__int64)v21, (int *)&a5);
        v17 = *(_OWORD *)(a4 + 16);
        v23[0] = *(_OWORD *)a4;
        v23[2] = *(_OWORD *)(a4 + 32);
        v18 = *(_QWORD *)(a4 + 64);
        v23[1] = v17;
        v19 = *(_OWORD *)(a4 + 48);
        v24 = v18;
        v23[3] = v19;
        RIMRetrieveRealAngularPhysicalValues((__int64)v23, &v25);
      }
      return v10;
    }
    ++v13;
  }
  return v10;
}
