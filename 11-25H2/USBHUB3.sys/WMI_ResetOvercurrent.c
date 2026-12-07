/*
 * XREFs of WMI_ResetOvercurrent
 * Callers:
 *     WMI_ExecuteMethodUsbWmiStdData
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall WMI_ResetOvercurrent(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  int v5; // edi
  _QWORD *v6; // rcx
  __int64 v7; // rbx
  _QWORD *v8; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax

  *a3 = 0;
  if ( a2 >= 0x18 )
  {
    v6 = (_QWORD *)(a1 + 2376);
    v7 = *v6 - 248LL;
    if ( v6 == (_QWORD *)*v6 )
    {
      return (unsigned int)-1073741811;
    }
    while ( *(unsigned __int16 *)(v7 + 200) != *(_DWORD *)(a4 + 4) )
    {
      v8 = *(_QWORD **)(v7 + 248);
      v7 = (__int64)(v8 - 31);
      if ( v6 == v8 )
      {
        return (unsigned int)-1073741811;
      }
    }
    if ( !v7 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v7 + 1432), 4u, 3u, 0xFu, &WPP_4f6ba6e6da693b84fd450e9357a9227f_Traceguids);
      }
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
      LOBYTE(v11) = 1;
      v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, int, const char *))(WdfFunctions_01015 + 3504))(
             WdfDriverGlobals,
             v10,
             v11,
             0LL,
             348,
             "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\wmi.c");
      if ( (*(_DWORD *)(v7 + 1336) & 4) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v7 + 1336), 0xFFFFFFFB);
        (*(void (__fastcall **)(__int64, __int64))(v7 + 1240))(v7, 3054LL);
      }
      if ( v5 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                WdfDriverGlobals,
                a1);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, const char *))(WdfFunctions_01015 + 3512))(
          WdfDriverGlobals,
          v12,
          0LL,
          357LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\wmi.c");
      }
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)v5;
}
