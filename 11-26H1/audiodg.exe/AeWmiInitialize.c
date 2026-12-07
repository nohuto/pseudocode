/*
 * XREFs of ?AeWmiInitialize@@YAHPEBU_GUID@@@Z
 * Callers:
 *     ??0CAudioDGModule@@QEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall AeWmiInitialize(const struct _GUID *a1)
{
  __int64 v2; // [rsp+40h] [rbp-18h] BYREF

  g_fEventTracingEnabled = 1;
  if ( !(unsigned int)EtwRegisterTraceGuidsW(
                        (__int64)AeWmiCallback,
                        0LL,
                        (__int64)&AEWMIGUID,
                        1LL,
                        (__int64)&v2,
                        0LL,
                        0LL,
                        (__int64)&qword_1400B6020,
                        (__int64)&GUID_NULL,
                        0LL) )
  {
    return 1LL;
  }
  g_fEventTracingEnabled = 0;
  return 0LL;
}
