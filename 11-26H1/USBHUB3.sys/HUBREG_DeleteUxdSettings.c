/*
 * XREFs of HUBREG_DeleteUxdSettings
 * Callers:
 *     HUBPDO_EvtDeviceReleaseHardware
 *     HUBPDO_NotifyDeviceDisconnected
 * Callees:
 *     _guard_dispatch_icall
 *     HUBREG_DeleteUxdDeviceKey
 *     HUBREG_DeleteUxdPortKey
 *     HUBREG_QueryGlobalUxdSettings
 */

__int64 __fastcall HUBREG_DeleteUxdSettings(__int64 a1, int a2)
{
  __int64 v4; // rsi
  int v5; // edi
  bool v6; // zf

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006C270);
  HUBREG_QueryGlobalUxdSettings(v4);
  v5 = a2 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      return 0LL;
    }
    if ( !*(_DWORD *)(a1 + 1716) )
    {
      v6 = (*(_DWORD *)(v4 + 4) & 0x400) == 0;
      goto LABEL_7;
    }
LABEL_8:
    HUBREG_DeleteUxdPortKey(*(_QWORD *)a1, *(unsigned __int16 *)(*(_QWORD *)(a1 + 8) + 200LL));
    HUBREG_DeleteUxdDeviceKey(a1);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 1712) == 1 )
  {
    goto LABEL_8;
  }
  v6 = (*(_DWORD *)(v4 + 4) & 0x200) == 0;
LABEL_7:
  if ( !v6 )
  {
    goto LABEL_8;
  }
  return 0LL;
}
