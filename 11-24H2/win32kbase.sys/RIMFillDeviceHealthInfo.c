/*
 * XREFs of RIMFillDeviceHealthInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RimDeviceTypeToRimInputType
 *     RIMLogDeviceHealthTelemetry
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall RIMFillDeviceHealthInfo(volatile void *a1, __int64 a2)
{
  __int64 v3; // r8
  unsigned int v4; // edx
  __int64 v5; // rdx
  __int64 v6; // rax
  _DWORD Source[7]; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+3Ch] [rbp-2Ch]
  BOOL v10; // [rsp+40h] [rbp-28h]
  BOOL v11; // [rsp+44h] [rbp-24h]
  int v12; // [rsp+48h] [rbp-20h]

  v9 = 0;
  Source[0] = RimDeviceTypeToRimInputType(a2, *(_DWORD *)(a2 + 48));
  v4 = *(_DWORD *)(v3 + 168);
  Source[4] = (v4 >> 13) & 1;
  Source[5] = __CFSHR__(v4, 12);
  Source[6] = __CFSHR__(v4, 13);
  v10 = (v4 & 0x80u) != 0;
  v11 = !__CFSHR__(v4, 13) && !__CFSHR__(v4, 12) && (v4 & 0x100) == 0;
  Source[1] = *(_DWORD *)(v3 + 272);
  Source[2] = *(_DWORD *)(v3 + 256);
  Source[3] = *(_DWORD *)(v3 + 136);
  v5 = (v4 >> 27) & 1;
  v12 = v5;
  if ( (*(_DWORD *)(v3 + 184) & 0x80u) != 0 )
  {
    v6 = *(_QWORD *)(v3 + 480);
    if ( v6 )
    {
      v9 = -__CFSHR__(*(_DWORD *)(v6 + 368), 13);
    }
  }
  RIMLogDeviceHealthTelemetry(v3, v5, v3);
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(a1, Source, 0x2CuLL);
  return 1LL;
}
