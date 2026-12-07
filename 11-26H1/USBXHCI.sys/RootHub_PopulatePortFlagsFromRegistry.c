/*
 * XREFs of RootHub_PopulatePortFlagsFromRegistry
 * Callers:
 *     RootHub_PrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_3329120570__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 */

int __fastcall RootHub_PopulatePortFlagsFromRegistry(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  unsigned int v4; // r8d
  __int64 v5; // r14
  __int64 v6; // rdi
  USHORT v7; // r9
  ULONG v8; // r8d
  UCHAR v9; // dl
  __int64 v11; // [rsp+28h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+20h] BYREF
  __int64 v14; // [rsp+78h] [rbp+28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v14 = 0LL;
  DestinationString = 0LL;
  v13 = 0;
  LODWORD(v3) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 384))(
                  WdfDriverGlobals,
                  *(_QWORD *)v1,
                  1LL,
                  131097LL,
                  0LL,
                  &v14);
  if ( (int)v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v11) = v3;
      LODWORD(v3) = WPP_RECORDER_SF_d(
                      *(PVOID *)(v1 + 72),
                      3u,
                      0xBu,
                      0x111u,
                      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                      v11);
    }
    goto LABEL_21;
  }
  LODWORD(v3) = g_WdfDriverUsbXhciContext;
  if ( !*(_BYTE *)(g_WdfDriverUsbXhciContext + 28) )
  {
    goto LABEL_21;
  }
  RtlInitUnicodeString(&DestinationString, L"IgnoreStatusChangesPortNumber");
  LODWORD(v3) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, unsigned int *))(WdfFunctions_01033 + 1920))(
                  WdfDriverGlobals,
                  v14,
                  &DestinationString,
                  &v13);
  if ( (int)v3 < 0 )
  {
    goto LABEL_21;
  }
  v4 = v13;
  if ( v13 > *(_DWORD *)(a1 + 16) || !v13 || (v3 = *(_QWORD *)(a1 + 48), *(_BYTE *)(120LL * (v13 - 1) + v3 + 13) != 3) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_21;
    }
    LODWORD(v11) = v13;
    v7 = 274;
    v8 = 4;
    v9 = 3;
    goto LABEL_20;
  }
  LODWORD(v3) = (_DWORD)KdDebuggerEnabled;
  if ( !(_BYTE)KdDebuggerEnabled
    || *(_BYTE *)(a1 + 56) == 1
    && ((v5 = *(_QWORD *)(v1 + 88),
         v6 = *(_QWORD *)(v5 + 72),
         !(unsigned int)Feature_3329120570__private_IsEnabledDeviceUsageNoInline())
     || v6
      ? (LODWORD(v3) = (unsigned int)XilRegister_ReadUlong(v5, (unsigned int *)(v6 + 36)) >> 24)
      : (LODWORD(v3) = 0),
        v4 = v13,
        (_DWORD)v3 != v13) )
  {
    v3 = *(_QWORD *)(a1 + 48);
    _InterlockedOr((volatile signed __int32 *)(120LL * (v4 - 1) + v3 + 64), 2u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 275;
      LODWORD(v11) = v13;
      v8 = 11;
      v9 = 4;
LABEL_20:
      LODWORD(v3) = WPP_RECORDER_SF_D(
                      *(PVOID *)(v1 + 72),
                      v9,
                      v8,
                      v7,
                      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                      v11);
    }
  }
LABEL_21:
  if ( v14 )
  {
    LODWORD(v3) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  }
  return v3;
}
