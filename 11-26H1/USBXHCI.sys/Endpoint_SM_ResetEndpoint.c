/*
 * XREFs of Endpoint_SM_ResetEndpoint
 * Callers:
 *     ESM_ResettingEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     memset
 */

__int64 __fastcall Endpoint_SM_ResetEndpoint(__int64 a1)
{
  __int16 v2; // ax
  __int64 v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // rsi
  int v6; // r9d
  unsigned int v7; // eax
  int v8; // r9d
  _OWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h]

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  if ( !WdfClientVersionHigherThanFramework )
  {
    v2 = 40;
LABEL_3:
    LOWORD(v10[0]) = v2;
    goto LABEL_4;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v2 = -1;
    goto LABEL_3;
  }
  LOWORD(v10[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 304),
    v10);
  v3 = *((_QWORD *)&v10[0] + 1);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 304),
         off_14006FF00);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
  memset((void *)(v4 + 16), 0, 0x60uLL);
  *(_QWORD *)(v4 + 64) = v4;
  *(_QWORD *)(v4 + 56) = Endpoint_OnResetEndpointResetCompletion;
  *(_DWORD *)(v4 + 52) = 14336;
  *(_DWORD *)(v4 + 52) = (*(_DWORD *)(a1 + 160) << 16) & 0x1F0000 ^ 0x3800;
  *(_BYTE *)(v4 + 55) = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 143LL);
  v6 = *(_DWORD *)(v4 + 52);
  v7 = v6 & 0xFFFFFDFF;
  *(_QWORD *)(v4 + 88) = 0LL;
  v8 = v6 | 0x200;
  *(_QWORD *)(v4 + 96) = 0LL;
  *(_QWORD *)(v4 + 104) = 0LL;
  if ( (*(_BYTE *)(v3 + 32) & 1) == 0 )
  {
    v8 = v7;
  }
  *(_DWORD *)(v4 + 52) = v8;
  return Command_SendCommand(v5, v4 + 16);
}
