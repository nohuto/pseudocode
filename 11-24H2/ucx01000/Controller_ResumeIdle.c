/*
 * XREFs of Controller_ResumeIdle @ 0x140012230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Controller_ResumeIdle(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a1,
             off_14002B8C0);
  if ( *a2 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, const char *))(WdfFunctions_01015 + 3512))(
               WdfDriverGlobals,
               *(_QWORD *)(*(_QWORD *)(result + 24) + 16LL),
               0LL,
               3575LL,
               "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
    *a2 = 0;
  }
  return result;
}
