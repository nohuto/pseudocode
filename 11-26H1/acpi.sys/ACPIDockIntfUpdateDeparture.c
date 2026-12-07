/*
 * XREFs of ACPIDockIntfUpdateDeparture
 * Callers:
 *     <none>
 * Callees:
 *     ACPIGet
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIDockIntfUpdateDeparture(ULONG_PTR a1)
{
  __int64 DeviceExtension; // rax
  __int64 v2; // rdi
  __int64 *v4; // rbx
  unsigned int v5; // ebx
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = 0LL;
  v2 = DeviceExtension;
  if ( *(char *)(DeviceExtension + 8) < 0 )
  {
    return 3221225486LL;
  }
  if ( *(_DWORD *)(DeviceExtension + 192) != 3 )
  {
    return 3221225488LL;
  }
  if ( *(_DWORD *)(DeviceExtension + 200) == 1 )
  {
    return 0;
  }
  else
  {
    v4 = *(__int64 **)(DeviceExtension + 184);
    KdDisableDebugger();
    v5 = ACPIGet(v4, 1262699615, 277086210, 0LL, 4, 0LL, 0LL, (__int64)&v6, 0LL);
    KdEnableDebugger();
    *(_DWORD *)(v2 + 200) = 1;
  }
  return v5;
}
