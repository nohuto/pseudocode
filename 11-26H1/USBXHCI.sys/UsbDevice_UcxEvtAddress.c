/*
 * XREFs of UsbDevice_UcxEvtAddress
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     UsbDevice_SetAddress
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dq
 */

__int64 __fastcall UsbDevice_UcxEvtAddress(__int64 a1, __int64 a2)
{
  __int16 v3; // ax
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned int v7; // edi
  __int64 v8; // [rsp+28h] [rbp-60h]
  char v9[8]; // [rsp+30h] [rbp-58h]
  _OWORD v10[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+60h] [rbp-28h]

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  if ( !WdfClientVersionHigherThanFramework )
  {
    v3 = 40;
LABEL_3:
    LOWORD(v10[0]) = v3;
    goto LABEL_4;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v3 = -1;
    goto LABEL_3;
  }
  LOWORD(v10[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v10);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v10[0] + 1) + 16LL),
         off_1400701A8);
  v5 = v4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
      4u,
      0xCu,
      0x1Cu,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *(unsigned __int8 *)(v4 + 143),
      *(_QWORD *)v4);
  }
  if ( !*(_BYTE *)(v5 + 142) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v8) = *(unsigned __int8 *)(v5 + 143);
      WPP_RECORDER_SF_dq(
        *(PVOID *)(*(_QWORD *)(v5 + 8) + 72LL),
        3u,
        0xCu,
        0x1Du,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v8,
        *(_QWORD *)v5);
    }
    v7 = -1073741823;
    goto LABEL_19;
  }
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v5 + 8)) )
  {
    v7 = -1073741810;
LABEL_19:
    *(_QWORD *)(v5 + 432) = 0LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v7);
  }
  *(_QWORD *)(v5 + 432) = a2;
  *(_BYTE *)(v5 + 440) = 0;
  result = UsbDevice_SetAddress(v5, 0);
  v7 = result;
  if ( (int)result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = result;
      LODWORD(v8) = *(unsigned __int8 *)(v5 + 143);
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(v5 + 8) + 72LL),
        3u,
        0xCu,
        0x1Eu,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v8,
        *(_QWORD *)v9);
    }
    goto LABEL_19;
  }
  return result;
}
