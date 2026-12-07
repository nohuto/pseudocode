/*
 * XREFs of WMI_ExecuteMethodUsbWmiStdData
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WMI_AcquireBusInfo
 *     WMI_AcquireControllerName
 *     WMI_AcquireHubName
 *     WMI_ResetOvercurrent
 */

__int64 __fastcall WMI_ExecuteMethodUsbWmiStdData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _DWORD *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  __int64 v8; // rax
  __int64 v9; // rax

  v6 = 0;
  *a6 = 0;
  if ( a4 >= 4 )
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3008))(WdfDriverGlobals, a1);
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v8,
           off_14006C220);
    switch ( *a5 )
    {
      case 4:
        return (unsigned int)WMI_ResetOvercurrent(v9, a4, a6, (__int64)a5);
      case 5:
        return (unsigned int)WMI_AcquireBusInfo(v9, a4, a6, (__int64)a5);
      case 6:
        return (unsigned int)WMI_AcquireHubName(v9, a4, a6, (__int64)a5);
      case 7:
        return (unsigned int)WMI_AcquireControllerName(v9, a4, a6, (__int64)a5);
      default:
        return v6;
    }
  }
  return (unsigned int)-1073741789;
}
