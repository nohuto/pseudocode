/*
 * XREFs of Controller_PopulateHardwareVerifierFlags
 * Callers:
 *     Controller_WdfEvtDeviceSelfManagedIoInit
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     RtlUnicodeStringPrintf
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_i
 */

NTSTATUS __fastcall Controller_PopulateHardwareVerifierFlags(__int64 a1)
{
  int v2; // ecx
  void *v3; // rsi
  NTSTATUS result; // eax
  int v5; // edi
  USHORT v6; // r9
  LPGUID MessageGuid; // [rsp+20h] [rbp-79h]
  char v8[8]; // [rsp+28h] [rbp-71h]
  __int64 v9; // [rsp+40h] [rbp-59h] BYREF
  __int64 v10; // [rsp+48h] [rbp-51h] BYREF
  __int64 v11; // [rsp+50h] [rbp-49h] BYREF
  __int64 v12; // [rsp+58h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-39h] BYREF
  char v14; // [rsp+70h] [rbp-29h] BYREF

  *(_QWORD *)&DestinationString.Length = 3407872LL;
  v12 = 0LL;
  v2 = *(unsigned __int8 *)(a1 + 720);
  DestinationString.Buffer = (wchar_t *)&v14;
  v11 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  if ( (_BYTE)v2 )
  {
    if ( ((_BYTE)v2 != 1 || *(_BYTE *)(a1 + 721)) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(a1 + 72),
        3u,
        4u,
        0x102u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v2,
        *(unsigned __int8 *)(a1 + 721));
    }
    v3 = &g_HwVerifierxHCI10;
  }
  else
  {
    v3 = &g_HwVerifierxHCI96;
  }
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
             WdfDriverGlobals,
             0LL,
             &g_HwVerifierKeyName,
             131097LL,
             0LL,
             &v11);
  v5 = result;
  if ( result < 0 )
  {
    v11 = 0LL;
    goto LABEL_51;
  }
  result = *(_DWORD *)(a1 + 644);
  if ( result == STATUS_WAIT_1 )
  {
    LODWORD(MessageGuid) = *(unsigned __int8 *)(a1 + 656);
    result = RtlUnicodeStringPrintf(
               &DestinationString,
               L"%04X%04X%02X",
               *(unsigned __int16 *)(a1 + 648),
               *(unsigned __int16 *)(a1 + 652),
               MessageGuid);
  }
  else
  {
    if ( result != STATUS_WAIT_2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x103u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        goto LABEL_58;
      }
      goto LABEL_50;
    }
    result = RtlUnicodeStringPrintf(&DestinationString, L"%S%S%S", a1 + 704, a1 + 709, a1 + 714);
  }
  v5 = result;
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
               WdfDriverGlobals,
               v11,
               &DestinationString,
               131097LL,
               0LL,
               &v10);
    v5 = result;
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
                 WdfDriverGlobals,
                 v10,
                 v3,
                 131097LL,
                 0LL,
                 &v9);
      v5 = result;
      if ( result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, __int64 *, _QWORD, _QWORD))(WdfFunctions_01033 + 1880))(
                   WdfDriverGlobals,
                   v9,
                   &g_HwVerifierControllerName,
                   8LL,
                   &v12,
                   0LL,
                   0LL);
        v5 = result;
        if ( result >= 0 )
        {
          goto LABEL_50;
        }
      }
      else
      {
        v9 = 0LL;
      }
    }
    else
    {
      v10 = 0LL;
    }
    if ( v5 == -1073741772 )
    {
      if ( v9 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
        v9 = 0LL;
      }
      if ( v10 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
        v10 = 0LL;
      }
      result = *(_DWORD *)(a1 + 644);
      if ( result == STATUS_WAIT_1 )
      {
        result = RtlUnicodeStringPrintf(
                   &DestinationString,
                   L"%04X%04X",
                   *(unsigned __int16 *)(a1 + 648),
                   *(unsigned __int16 *)(a1 + 652));
      }
      else
      {
        if ( result != STATUS_WAIT_2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            result = WPP_RECORDER_SF_(
                       *(PVOID *)(a1 + 72),
                       2u,
                       4u,
                       0x105u,
                       (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
            *(_QWORD *)(a1 + 848) = 0LL;
            goto LABEL_59;
          }
          goto LABEL_50;
        }
        result = RtlUnicodeStringPrintf(&DestinationString, L"%S%S", a1 + 704, a1 + 709);
      }
      v5 = result;
      if ( result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
                   WdfDriverGlobals,
                   v11,
                   &DestinationString,
                   131097LL,
                   0LL,
                   &v10);
        v5 = result;
        if ( result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
                     WdfDriverGlobals,
                     v10,
                     v3,
                     131097LL,
                     0LL,
                     &v9);
          v5 = result;
          if ( result >= 0 )
          {
            result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, __int64 *, _QWORD, _QWORD))(WdfFunctions_01033 + 1880))(
                       WdfDriverGlobals,
                       v9,
                       &g_HwVerifierControllerName,
                       8LL,
                       &v12,
                       0LL,
                       0LL);
            v5 = result;
            if ( result >= 0 )
            {
              goto LABEL_50;
            }
          }
          else
          {
            v9 = 0LL;
          }
        }
        else
        {
          v10 = 0LL;
        }
        if ( v5 == -1073741772 )
        {
          if ( v9 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
            v9 = 0LL;
          }
          if ( v10 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
            v10 = 0LL;
          }
          result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
                     WdfDriverGlobals,
                     v11,
                     &g_HwVerifierGlobalName,
                     131097LL,
                     0LL,
                     &v10);
          v5 = result;
          if ( result < 0 )
          {
            v10 = 0LL;
            goto LABEL_51;
          }
          result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
                     WdfDriverGlobals,
                     v10,
                     v3,
                     131097LL,
                     0LL,
                     &v9);
          v5 = result;
          if ( result < 0 )
          {
            v9 = 0LL;
            goto LABEL_51;
          }
          result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, __int64 *, _QWORD, _QWORD))(WdfFunctions_01033 + 1880))(
                     WdfDriverGlobals,
                     v9,
                     &g_HwVerifierControllerName,
                     8LL,
                     &v12,
                     0LL,
                     0LL);
          v5 = result;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v6 = 262;
        goto LABEL_17;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 260;
LABEL_17:
    *(_DWORD *)v8 = v5;
    result = WPP_RECORDER_SF_d(
               *(PVOID *)(a1 + 72),
               2u,
               4u,
               v6,
               (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
               *(_QWORD *)v8);
    goto LABEL_51;
  }
LABEL_50:
  if ( v5 >= 0 )
  {
LABEL_58:
    result = v12;
    *(_QWORD *)(a1 + 848) = v12;
    goto LABEL_59;
  }
LABEL_51:
  *(_QWORD *)(a1 + 848) = 0LL;
  if ( v5 != -1073741772 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_61;
    }
    *(_DWORD *)v8 = v5;
    result = WPP_RECORDER_SF_d(
               *(PVOID *)(a1 + 72),
               2u,
               4u,
               0x107u,
               (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
               *(_QWORD *)v8);
  }
LABEL_59:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    result = WPP_RECORDER_SF_i(
               *(PVOID *)(a1 + 72),
               4u,
               4u,
               0x108u,
               (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
               *(_QWORD *)(a1 + 848));
  }
LABEL_61:
  if ( v9 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  }
  if ( v10 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  }
  if ( v11 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  }
  return result;
}
