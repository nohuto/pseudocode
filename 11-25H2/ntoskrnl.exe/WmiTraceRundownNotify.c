/*
 * XREFs of WmiTraceRundownNotify
 * Callers:
 *     EtwpDisableKernelTrace
 *     EtwpKernelTraceRundown
 *     EtwpLogFileNameRundown
 *     EtwpUpdateFileInfoDriverState
 * Callees:
 *     WmipBuildTraceDeviceList
 *     WmipFreeTraceDeviceList
 *     WmipSendWmiIrpToTraceDeviceList
 */

__int64 __fastcall WmiTraceRundownNotify(__int64 a1, int a2)
{
  int v2; // ebx
  _DWORD v4[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h]
  __int64 v6; // [rsp+40h] [rbp-10h]
  PVOID P; // [rsp+60h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+70h] [rbp+20h] BYREF

  v5 = a1;
  v4[1] = a2;
  P = 0LL;
  v8 = 0;
  v6 = 0x400000LL;
  v4[0] = 2;
  v2 = WmipBuildTraceDeviceList(0x400000, (__int64 **)&P, &v8);
  if ( v2 >= 0 )
  {
    v2 = WmipSendWmiIrpToTraceDeviceList((__int64)P, v8, 0xCu, 0x18u, (__int64)v4);
    if ( v2 >= 0 )
    {
      v2 = 0;
    }
  }
  if ( P )
  {
    WmipFreeTraceDeviceList((__int64 *)P, v8);
  }
  return (unsigned int)v2;
}
