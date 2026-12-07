/*
 * XREFs of Controller_ReferenceTrustletProcess
 * Callers:
 *     Controller_Create
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0qzq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_ReferenceTrustletProcess(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v5; // r9d
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( *(_QWORD *)(a1 + 1192) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x13Fu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    v4 = -1073741436;
    if ( (unk_140071F91 & 0x40) != 0 )
    {
      v5 = 30;
LABEL_16:
      McTemplateK0qzq_EtwWriteTransfer(
        a1,
        &USBXHCI_ETW_EVENT_SECURE_CONTROLLER_CONTROLLER_REFERENCE_TRUSTLET_PROCESS_FAILED,
        a3,
        v5,
        (const wchar_t *)(a1 + 244),
        132);
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01033 + 3584))(
           WdfDriverGlobals,
           *(_QWORD *)a1,
           &v10);
    if ( v4 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3600))(WdfDriverGlobals, v10);
      *(_QWORD *)(a1 + 1192) = v8;
      if ( !v8 )
      {
        v4 = -1073741436;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(a1 + 72),
            2u,
            4u,
            0x141u,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            -1073741436);
        }
        if ( (unk_140071F91 & 0x40) != 0 )
        {
          v5 = 32;
          goto LABEL_16;
        }
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 72),
          2u,
          4u,
          0x140u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          v4);
      }
      if ( (unk_140071F91 & 0x40) != 0 )
      {
        McTemplateK0qzq_EtwWriteTransfer(
          v6,
          &USBXHCI_ETW_EVENT_SECURE_CONTROLLER_CONTROLLER_REFERENCE_TRUSTLET_PROCESS_FAILED,
          v7,
          31,
          (const wchar_t *)(a1 + 244),
          v4);
      }
    }
  }
  return (unsigned int)v4;
}
