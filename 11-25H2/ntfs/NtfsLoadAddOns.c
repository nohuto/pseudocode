/*
 * XREFs of NtfsLoadAddOns @ 0x1400E4BD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeEdpWnfSubscriptions @ 0x1400E4B20 (NtfsInitializeEdpWnfSubscriptions.c)
 *     EfsInitialization @ 0x140129028 (EfsInitialization.c)
 */

void __fastcall NtfsLoadAddOns(struct _DRIVER_OBJECT *DriverObject, PVOID Context, __int64 Count)
{
  signed int v3; // edx

  v3 = EfsInitialization(DriverObject, Context, Count);
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v3 < 0xFFFFFFED
      && v3 != -1073741802
      && v3 != -1073741807
      && (unsigned int)(v3 + 2147483643) > 1
      && v3 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v3, 0x3D0065u);
    }
  }
  else
  {
    NtfsInitializeEdpWnfSubscriptions();
  }
}
