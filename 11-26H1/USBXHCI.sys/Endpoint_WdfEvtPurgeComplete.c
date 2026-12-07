/*
 * XREFs of Endpoint_WdfEvtPurgeComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_ddq
 */

__int64 __fastcall Endpoint_WdfEvtPurgeComplete(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  USHORT v5; // r9
  char v6[4]; // [rsp+28h] [rbp-20h]
  char v7[4]; // [rsp+30h] [rbp-18h]

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
             WdfDriverGlobals,
             a2,
             off_140070068);
  if ( !*(_BYTE *)(result + 41) || (v4 = *(_QWORD *)(result + 152)) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 36;
      goto LABEL_10;
    }
    return ((__int64 (__fastcall *)(__int64, __int64))qword_140070D60)(UcxDriverGlobals, a2);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 35;
LABEL_10:
      *(_DWORD *)v7 = *(_DWORD *)(result + 160);
      *(_DWORD *)v6 = *(unsigned __int8 *)(*(_QWORD *)(result + 16) + 143LL);
      WPP_RECORDER_SF_ddq(
        *(PVOID *)(result + 88),
        4u,
        0xDu,
        v5,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(_DWORD *)v6,
        *(_DWORD *)v7,
        a2);
      return ((__int64 (__fastcall *)(__int64, __int64))qword_140070D60)(UcxDriverGlobals, a2);
    }
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))qword_140070D60)(UcxDriverGlobals, a2);
  }
  return result;
}
