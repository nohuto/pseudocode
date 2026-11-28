/*
 * XREFs of WfpAleProcessEndpointEnumIoctl @ 0x14016BB94
 * Callers:
 *     WfpAleDispatchIo @ 0x1400CAA6C (WfpAleDispatchIo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleEnumEndpoints @ 0x140163008 (WfpAleEnumEndpoints.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAleProcessEndpointEnumIoctl(_OWORD *a1, unsigned int a2, _DWORD *a3, int *a4)
{
  _BYTE *v8; // rcx
  int v9; // r8d
  __int64 v10; // rbx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int v16; // edx
  int v17[4]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v18[80]; // [rsp+40h] [rbp-9h] BYREF
  int v19; // [rsp+B8h] [rbp+6Fh] BYREF

  memset(v18, 0, 0x4CuLL);
  v8 = 0LL;
  v19 = 0;
  if ( a2 )
  {
    if ( a2 < 0x50 )
    {
      v9 = -1073741811;
LABEL_4:
      v10 = WfpReportSysErrorAsNtStatus((__int64)v8, (int)"WfpAleProcessEndpointEnumIoctl", v9);
      goto LABEL_5;
    }
    v8 = v18;
    v12 = a1[1];
    *(_OWORD *)v18 = *a1;
    v13 = a1[2];
    *(_OWORD *)&v18[16] = v12;
    v14 = a1[3];
    *(_OWORD *)&v18[32] = v13;
    v15 = a1[4];
    *(_OWORD *)&v18[48] = v14;
    *(_OWORD *)&v18[64] = v15;
  }
  v16 = *a4;
  if ( (unsigned int)(*a4 - 1) <= 2 )
  {
    v9 = -1073741789;
    goto LABEL_4;
  }
  v17[0] = 4;
  v10 = WfpAleEnumEndpoints((__int64)v8, v16, v17, (__int64)a3, &v19);
  if ( v10 )
  {
LABEL_5:
    if ( v10 )
      WfpReportError(v10, (int)"WfpAleProcessEndpointEnumIoctl");
    return v10;
  }
  if ( *a4 )
    *a3 = v19;
  *a4 = v17[0];
  return v10;
}
