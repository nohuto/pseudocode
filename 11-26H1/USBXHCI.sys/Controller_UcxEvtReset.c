/*
 * XREFs of Controller_UcxEvtReset
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_InternalReset
 *     Controller_IsControllerAccessible
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall Controller_UcxEvtReset(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  memset(v6, 0, 12);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070310);
  if ( Controller_IsControllerAccessible(v2) )
  {
    Controller_InternalReset(v2, v3, v4);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v2 + 72), 2u, 4u, 0xE3u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
  }
  *(_QWORD *)((char *)v6 + 4) = 0x100000000LL;
  LODWORD(v6[0]) = 12;
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))qword_140070CF8)(UcxDriverGlobals, a1, v6);
}
