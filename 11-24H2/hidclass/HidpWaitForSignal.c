/*
 * XREFs of HidpWaitForSignal @ 0x18000BADC
 * Callers:
 *     HidpIdleNotificationCallback @ 0x18000BA80 (HidpIdleNotificationCallback.c)
 *     HidpFdoRemoveDevice @ 0x18003B844 (HidpFdoRemoveDevice.c)
 *     HidpFdoPnp @ 0x18003D678 (HidpFdoPnp.c)
 *     HidpFdoStartDevice @ 0x18003DB2C (HidpFdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqds @ 0x180002D30 (WPP_RECORDER_AND_TRACE_SF_qqds.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqs @ 0x1800247A4 (WPP_RECORDER_AND_TRACE_SF_qdqs.c)
 */

NTSTATUS __fastcall HidpWaitForSignal(PVOID Object, const char *a2, __int64 *a3)
{
  int v5; // esi
  NTSTATUS result; // eax
  int v8; // edx
  int v9; // r8d
  char v10; // bl
  char v11; // r9
  char v12; // dl
  int Timeout; // [rsp+20h] [rbp-68h]
  int v14; // [rsp+28h] [rbp-60h]
  int v15; // [rsp+30h] [rbp-58h]
  int v16; // [rsp+38h] [rbp-50h]
  LARGE_INTEGER v17; // [rsp+A8h] [rbp+20h] BYREF

  v17.QuadPart = -600000000LL;
  v5 = 0;
  result = KeWaitForSingleObject(Object, Executive, 0, 0, &v17);
  v10 = 1;
  while ( 1 )
  {
    v11 = result;
    if ( result != 258 )
      break;
    DbgPrint(
      "\nHIDCLASS Watchdog: Thread 0x%p has been waiting %d minutes for %s to complete for FDO extension 0x%p\n",
      KeGetCurrentThread(),
      ++v5,
      a2,
      a3);
    v12 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qqds(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        a3[84],
        2u,
        2u,
        0x47u,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *a3,
        (char)KeGetCurrentThread(),
        v5,
        a2);
    result = KeWaitForSingleObject(Object, Executive, 0, 0, &v17);
  }
  if ( result < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (result = HIDWORD(WPP_GLOBAL_Control->Timer), (result & 2) == 0)
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v10 = 0;
    }
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = v10;
      LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      return WPP_RECORDER_AND_TRACE_SF_qdqs(
               WPP_GLOBAL_Control->AttachedDevice,
               v8,
               v9,
               a3[84],
               Timeout,
               v14,
               v15,
               v16,
               *a3,
               v11,
               (char)KeGetCurrentThread(),
               (__int64)a2);
    }
  }
  return result;
}
