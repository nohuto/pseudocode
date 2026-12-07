/*
 * XREFs of Endpoint_SM_ShouldReconfigureEndpointOnResetWhenNotHalted
 * Callers:
 *     ESM_CheckingIfEndpointShouldBeReconfiguredOnResetWhenNotHalted
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Endpoint_AreTransfersPending
 *     WPP_RECORDER_SF_ddq
 *     WPP_RECORDER_SF_ddqqD
 */

__int64 __fastcall Endpoint_SM_ShouldReconfigureEndpointOnResetWhenNotHalted(__int64 a1)
{
  __int64 v1; // rsi
  __int16 v3; // ax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  int MessageGuid; // [rsp+20h] [rbp-88h]
  __int64 v10; // [rsp+28h] [rbp-80h]
  _OWORD v11[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v12; // [rsp+70h] [rbp-38h]

  v1 = *(_QWORD *)(a1 + 304);
  v12 = 0LL;
  memset(v11, 0, sizeof(v11));
  if ( !WdfClientVersionHigherThanFramework )
  {
    v3 = 40;
LABEL_3:
    LOWORD(v11[0]) = v3;
    goto LABEL_4;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v3 = -1;
    goto LABEL_3;
  }
  LOWORD(v11[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    v1,
    v11);
  v7 = *((_QWORD *)&v11[0] + 1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddqqD(*(PVOID *)(a1 + 88), v4, v5, v6, MessageGuid, *(_BYTE *)(*(_QWORD *)(a1 + 16) + 143LL));
  }
  if ( (*(_DWORD *)(v7 + 32) & 1) != 0 || (*(_BYTE *)(a1 + 107) & 3u) < 2 )
  {
    goto LABEL_8;
  }
  if ( Endpoint_AreTransfersPending(a1, v4) )
  {
    if ( *(_BYTE *)(a1 + 41) )
    {
      *(_DWORD *)(a1 + 312) = -1073741823;
      return 21LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v10) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 143LL);
      WPP_RECORDER_SF_ddq(
        *(PVOID *)(a1 + 88),
        4u,
        0xDu,
        0x7Du,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v10,
        *(_DWORD *)(a1 + 160),
        *(_QWORD *)(a1 + 96));
    }
LABEL_8:
    *(_DWORD *)(a1 + 312) = 0;
    return 21LL;
  }
  return 33LL;
}
