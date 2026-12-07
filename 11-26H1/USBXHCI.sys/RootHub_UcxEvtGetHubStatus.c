/*
 * XREFs of RootHub_UcxEvtGetHubStatus
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_DDDDDDDD
 */

__int64 __fastcall RootHub_UcxEvtGetHubStatus(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  __int16 v4; // ax
  __int64 v5; // rbp
  __int64 v6; // r8
  int v7; // eax
  int v9; // [rsp+20h] [rbp-A8h]
  __int128 v10; // [rsp+70h] [rbp-58h] BYREF
  __int128 v11; // [rsp+80h] [rbp-48h]
  __int64 v12; // [rsp+90h] [rbp-38h]

  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070130);
  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  if ( !WdfClientVersionHigherThanFramework )
  {
    v4 = 40;
    goto LABEL_6;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v4 = -1;
LABEL_6:
    LOWORD(v10) = v4;
    goto LABEL_7;
  }
  LOWORD(v10) = *(_WORD *)(WdfStructures + 408);
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    &v10);
  v5 = *((_QWORD *)&v10 + 1);
  if ( *(_WORD *)(*((_QWORD *)&v10 + 1) + 128LL) == 160
    && !*(_DWORD *)(*((_QWORD *)&v10 + 1) + 130LL)
    && *(_WORD *)(*((_QWORD *)&v10 + 1) + 134LL) == 4 )
  {
    v6 = 0LL;
    **(_DWORD **)(*((_QWORD *)&v10 + 1) + 40LL) = 0;
    v7 = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        *(unsigned __int8 *)(*((_QWORD *)&v10 + 1) + 134LL),
        *(unsigned __int8 *)(*((_QWORD *)&v10 + 1) + 133LL),
        0x6Cu,
        v9,
        *(_BYTE *)(*((_QWORD *)&v10 + 1) + 128LL),
        *(_BYTE *)(*((_QWORD *)&v10 + 1) + 129LL),
        *(_BYTE *)(*((_QWORD *)&v10 + 1) + 130LL),
        *(_BYTE *)(*((_QWORD *)&v10 + 1) + 131LL));
    }
    v7 = -1073741820;
    v6 = 3221225473LL;
  }
  *(_DWORD *)(v5 + 4) = v7;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v6);
}
