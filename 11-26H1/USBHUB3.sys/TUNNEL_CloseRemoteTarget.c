/*
 * XREFs of TUNNEL_CloseRemoteTarget
 * Callers:
 *     TUNNEL_CloseAllUsb4RemoteTargets
 *     TUNNEL_EvtIoTargetRemoveComplete
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qqq
 */

void __fastcall TUNNEL_CloseRemoteTarget(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 *v5; // rdi
  char v6; // bp
  int v7; // eax
  bool v8; // zf
  __int64 v9; // rdx
  int MessageGuid; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]

  v3 = a1[1];
  if ( v3 )
  {
    v5 = (__int64 *)(v3 + 32);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = *(_QWORD *)(v3 + 8);
      WPP_RECORDER_SF_qqq(*(PVOID *)(*a1 + 2536LL), a2, a3, 0x21u, MessageGuid);
    }
    v6 = 0;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      *(_QWORD *)(v3 + 16),
      0LL);
    if ( *(_BYTE *)(v3 + 44) == 1 )
    {
      v7 = PoFxRemoveComponentRelation(*(_QWORD *)(*a1 + 2624LL), 0LL, *v5, (__int64)&GUID_NULL);
      if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v11) = v7;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*a1 + 2536LL),
          2u,
          3u,
          0x22u,
          &WPP_828e45c0c52039143da29d7d9e735f19_Traceguids,
          v11);
      }
      *(_BYTE *)(v3 + 44) = 0;
    }
    v8 = *(_DWORD *)(v3 + 24) == 3;
    *v5 = 0LL;
    if ( !v8 )
    {
      v6 = 1;
      *(_DWORD *)(v3 + 24) = 3;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      *(_QWORD *)(v3 + 16));
    if ( v6 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1360))(
        WdfDriverGlobals,
        *(_QWORD *)(v3 + 8));
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        *(_QWORD *)(v3 + 16),
        0LL);
      v9 = *(_QWORD *)(v3 + 16);
      *(_DWORD *)(v3 + 24) = 4;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, v9);
    }
  }
}
