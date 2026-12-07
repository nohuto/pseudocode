/*
 * XREFs of RootHub_UcxEvtClearHubFeature
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DDDDDDDD
 */

__int64 __fastcall RootHub_UcxEvtClearHubFeature(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int16 v4; // ax
  __int64 v5; // rbp
  USHORT v6; // r9
  __int64 v7; // r8
  int MessageGuid; // [rsp+20h] [rbp-A8h]
  __int128 v10; // [rsp+70h] [rbp-58h] BYREF
  __int128 v11; // [rsp+80h] [rbp-48h]
  __int64 v12; // [rsp+90h] [rbp-38h]

  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070130);
  if ( *(_BYTE *)(*(_QWORD *)(v3 + 8) + 1161LL) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
      1028LL);
  }
  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  if ( !WdfClientVersionHigherThanFramework )
  {
    v4 = 40;
    goto LABEL_9;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v4 = -1;
LABEL_9:
    LOWORD(v10) = v4;
    goto LABEL_10;
  }
  LOWORD(v10) = *(_WORD *)(WdfStructures + 408);
LABEL_10:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    &v10);
  v5 = *((_QWORD *)&v10 + 1);
  if ( *(_WORD *)(*((_QWORD *)&v10 + 1) + 128LL) != 288 || *(_DWORD *)(*((_QWORD *)&v10 + 1) + 132LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        *(unsigned __int8 *)(*((_QWORD *)&v10 + 1) + 134LL),
        *(unsigned __int8 *)(*((_QWORD *)&v10 + 1) + 133LL),
        0x24u,
        MessageGuid,
        *(_BYTE *)(*((_QWORD *)&v10 + 1) + 128LL),
        *(_BYTE *)(*((_QWORD *)&v10 + 1) + 129LL),
        *(_BYTE *)(*((_QWORD *)&v10 + 1) + 130LL),
        *(_BYTE *)(*((_QWORD *)&v10 + 1) + 131LL));
    }
    goto LABEL_24;
  }
  if ( *(_WORD *)(*((_QWORD *)&v10 + 1) + 130LL) )
  {
    if ( *(_WORD *)(*((_QWORD *)&v10 + 1) + 130LL) != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          *(unsigned __int8 *)(*((_QWORD *)&v10 + 1) + 134LL),
          *(unsigned __int8 *)(*((_QWORD *)&v10 + 1) + 133LL),
          0x27u,
          MessageGuid,
          32,
          1,
          *(_BYTE *)(*((_QWORD *)&v10 + 1) + 130LL),
          *(_BYTE *)(*((_QWORD *)&v10 + 1) + 131LL));
      }
LABEL_24:
      v7 = 3221225473LL;
      *(_DWORD *)(v5 + 4) = -1073741820;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
               WdfDriverGlobals,
               a2,
               v7);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 38;
LABEL_20:
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        v6,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 37;
    goto LABEL_20;
  }
  *(_DWORD *)(v5 + 4) = 0;
  v7 = 0LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v7);
}
