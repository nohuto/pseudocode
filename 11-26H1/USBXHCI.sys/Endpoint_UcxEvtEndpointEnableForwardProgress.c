/*
 * XREFs of Endpoint_UcxEvtEndpointEnableForwardProgress
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     TR_EnableForwardProgress_Internal
 *     WPP_RECORDER_SF_ddd
 */

__int64 __fastcall Endpoint_UcxEvtEndpointEnableForwardProgress(__int64 a1, ULONG a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  int v5; // edi
  USHORT v6; // r9
  char v8[4]; // [rsp+28h] [rbp-20h]
  char v9[4]; // [rsp+30h] [rbp-18h]
  char v10[4]; // [rsp+38h] [rbp-10h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070068);
  v4 = v3;
  if ( *(_BYTE *)(v3 + 41) )
  {
    v5 = TR_EnableForwardProgress_Internal(*(_QWORD **)(*(_QWORD *)(v3 + 152) + 48LL), a2);
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v6 = 62;
        *(_DWORD *)v10 = v5;
        *(_DWORD *)v9 = *(_DWORD *)(v4 + 160);
        *(_DWORD *)v8 = *(unsigned __int8 *)(*(_QWORD *)(v4 + 16) + 143LL);
LABEL_8:
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(v4 + 88),
          3u,
          0xDu,
          v6,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          *(_DWORD *)v8,
          *(_DWORD *)v9,
          *(_DWORD *)v10);
        return (unsigned int)v5;
      }
      return (unsigned int)v5;
    }
LABEL_9:
    *(_BYTE *)(v4 + 40) = 1;
    return (unsigned int)v5;
  }
  v5 = TR_EnableForwardProgress_Internal(*(_QWORD **)(v3 + 96), a2);
  if ( v5 >= 0 )
  {
    goto LABEL_9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 63;
    *(_DWORD *)v10 = v5;
    *(_DWORD *)v9 = *(_DWORD *)(v4 + 160);
    *(_DWORD *)v8 = *(unsigned __int8 *)(*(_QWORD *)(v4 + 16) + 143LL);
    goto LABEL_8;
  }
  return (unsigned int)v5;
}
