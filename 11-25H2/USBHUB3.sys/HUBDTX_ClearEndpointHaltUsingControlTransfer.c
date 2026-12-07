/*
 * XREFs of HUBDTX_ClearEndpointHaltUsingControlTransfer
 * Callers:
 *     HUBDSM_ClearingEndpointHaltOnClientResetPipe
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBMISC_ControlTransfer
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDTX_ClearEndpointHaltUsingControlTransfer(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // rdx
  __int16 v6; // cx
  char v7; // al
  __int64 v8; // rcx
  char v9[8]; // [rsp+28h] [rbp-60h]
  char v10; // [rsp+40h] [rbp-48h]
  _OWORD v11[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+70h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 464);
  v12 = 0LL;
  memset(v11, 0, sizeof(v11));
  LOWORD(v11[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    v1,
    v11);
  v3 = *(_QWORD *)(a1 + 1664);
  if ( v3 )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v6 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 32) + 2LL);
    v7 = *(_BYTE *)(a1 + 408) & 0x1C;
    *(_WORD *)(a1 + 412) = v6;
    v8 = *(_QWORD *)a1;
    *(_BYTE *)(a1 + 408) = v7 | 2;
    v10 = *(_BYTE *)(a1 + 1520);
    *(_BYTE *)(a1 + 409) = 1;
    *(_WORD *)(a1 + 410) = 0;
    *(_WORD *)(a1 + 414) = 0;
    result = HUBMISC_ControlTransfer(
               v8,
               v5,
               a1,
               (_QWORD *)(a1 + 256),
               (__int64)HUBDTX_ControlTransferComplete,
               0LL,
               0,
               0,
               v10);
    if ( (int)result >= 0 )
    {
      return result;
    }
  }
  else
  {
    LODWORD(result) = -1073741811;
    *(_DWORD *)(a1 + 1572) = -2147482112;
    *(_DWORD *)(a1 + 1568) = -1073741811;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = result;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      0x64u,
      &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids,
      *(_QWORD *)v9);
  }
  return HUBSM_AddEvent(a1 + 512, 4004);
}
