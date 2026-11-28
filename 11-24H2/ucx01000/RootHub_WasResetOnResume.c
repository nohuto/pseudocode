/*
 * XREFs of RootHub_WasResetOnResume @ 0x140013ED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

bool __fastcall RootHub_WasResetOnResume(__int64 a1)
{
  return _InterlockedExchange(
           (volatile __int32 *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                              WdfDriverGlobals,
                                              a1,
                                              off_14002B938)
                                          + 176)
                              + 956LL),
           0) != 0;
}
