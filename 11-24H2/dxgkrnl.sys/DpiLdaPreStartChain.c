/*
 * XREFs of DpiLdaPreStartChain
 * Callers:
 *     DpiLdaStartAdapterInChain
 * Callees:
 *     DpiFdoCreateSysMmAdapter
 */

__int64 __fastcall DpiLdaPreStartChain(struct _DEVICE_OBJECT *a1)
{
  __int64 DeviceExtension; // rdx
  int SysMmAdapter; // eax
  unsigned int v3; // ebx

  DeviceExtension = (__int64)a1->DeviceExtension;
  if ( *(_QWORD *)(DeviceExtension + 5832) )
  {
    return 0LL;
  }
  SysMmAdapter = DpiFdoCreateSysMmAdapter(a1, DeviceExtension);
  v3 = SysMmAdapter;
  if ( SysMmAdapter >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(2LL, SysMmAdapter);
  WdLogGlobalForLineNumber = 681;
  return v3;
}
