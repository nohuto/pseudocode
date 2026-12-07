/*
 * XREFs of Endpoint_UcxEvtEndpointPurge
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_ddq
 *     WPP_RECORDER_SF_ddqd
 */

int __fastcall Endpoint_UcxEvtEndpointPurge(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  _UNKNOWN **v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned int i; // ebp
  int MessageGuid; // [rsp+20h] [rbp-38h]
  char v12[4]; // [rsp+28h] [rbp-30h]
  char v13[4]; // [rsp+30h] [rbp-28h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a2,
         off_140071068);
  v5 = v3;
  if ( *(_BYTE *)(v3 + 41) && (v7 = *(_QWORD *)(v3 + 152)) != 0 )
  {
    v8 = *(unsigned int *)(v7 + 8);
    *(_DWORD *)(v7 + 16) = v8;
    v6 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v6) = WPP_RECORDER_SF_ddqd(*(PVOID *)(v5 + 88), v8, v4, 0x25u, MessageGuid);
    }
    for ( i = 1; i <= *(_DWORD *)(v7 + 8); ++i )
    {
      LODWORD(v6) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *, __int64))(WdfFunctions_01033 + 1320))(
                      WdfDriverGlobals,
                      *(_QWORD *)(*(_QWORD *)(104LL * (i - 1) + *(_QWORD *)(v5 + 152) + 48) + 72LL),
                      &Endpoint_WdfEvtPurgeComplete,
                      a2);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v13 = *(_DWORD *)(v3 + 160);
      *(_DWORD *)v12 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL);
      WPP_RECORDER_SF_ddq(
        *(PVOID *)(v3 + 88),
        4u,
        0xDu,
        0x26u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(_DWORD *)v12,
        *(_DWORD *)v13,
        a2);
    }
    LODWORD(v6) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *, __int64))(WdfFunctions_01033 + 1320))(
                    WdfDriverGlobals,
                    *(_QWORD *)(*(_QWORD *)(v5 + 96) + 72LL),
                    &Endpoint_WdfEvtPurgeComplete,
                    a2);
  }
  return (int)v6;
}
