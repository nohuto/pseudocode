/*
 * XREFs of RootHub_UcxEvtGetPortErrorCount
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     Debug_FreAssertMsg
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDDDDDDD
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_UcxEvtGetPortErrorCount(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int16 v6; // ax
  __int64 v7; // rbp
  __int64 v8; // r8
  char v9; // cl
  unsigned int v10; // eax
  int v11; // esi
  __int64 v12; // rdx
  unsigned __int16 Ulong; // ax
  unsigned __int16 v14; // r15
  int MessageGuid; // [rsp+20h] [rbp-B8h]
  __int64 v17; // [rsp+28h] [rbp-B0h]
  __int64 v18; // [rsp+30h] [rbp-A8h]
  __int128 v19; // [rsp+70h] [rbp-68h] BYREF
  __int128 v20; // [rsp+80h] [rbp-58h]
  __int64 v21; // [rsp+90h] [rbp-48h]

  v19 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070130);
  v4 = *(_QWORD *)(v3 + 8);
  v5 = *(_QWORD *)(v4 + 88);
  if ( *(_BYTE *)(v4 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
      3392LL);
  }
  v19 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v19) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_10;
    }
    v6 = -1;
  }
  else
  {
    v6 = 40;
  }
  LOWORD(v19) = v6;
LABEL_10:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    &v19);
  v7 = *((_QWORD *)&v19 + 1);
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        4u,
        0xBu,
        0xB9u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
    *(_DWORD *)(v7 + 4) = -1073713152;
    v8 = 3221225486LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v8);
  }
  v9 = *(_BYTE *)(v7 + 128);
  if ( v9 != -93
    || *(_BYTE *)(v7 + 129) != 13
    || *(_WORD *)(v7 + 130)
    || (v10 = *(unsigned __int16 *)(v7 + 132), !(_WORD)v10)
    || (v11 = *(unsigned __int16 *)(v7 + 132), v10 > *(_DWORD *)(v3 + 16))
    || *(_WORD *)(v7 + 134) != 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        *(unsigned __int8 *)(v7 + 134),
        *(unsigned __int8 *)(v7 + 133),
        0xBAu,
        MessageGuid,
        v9,
        *(_BYTE *)(v7 + 129),
        *(_BYTE *)(v7 + 130),
        *(_BYTE *)(v7 + 131));
    }
    goto LABEL_31;
  }
  v12 = v10 - 1;
  if ( *(_BYTE *)(120 * v12 + *(_QWORD *)(v3 + 48) + 13) != 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        *(unsigned __int8 *)(v7 + 134),
        *(unsigned __int8 *)(v7 + 133),
        0xBDu,
        MessageGuid,
        163,
        13,
        *(_BYTE *)(v7 + 130),
        *(_BYTE *)(v7 + 131));
    }
LABEL_31:
    v8 = 3221225473LL;
    *(_DWORD *)(v7 + 4) = -1073741820;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v8);
  }
  Ulong = XilRegister_ReadUlong(v5, (unsigned int *)(*(_QWORD *)(v3 + 40) + ((16 * v12) | 8)));
  v14 = Ulong;
  **(_WORD **)(v7 + 40) = Ulong;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      0xBu,
      0xBBu,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      v11,
      Ulong);
  }
  if ( v14 > 0xAu && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v18) = v14;
    LODWORD(v17) = v11;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      2u,
      0xBu,
      0xBCu,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      v17,
      v18);
  }
  *(_DWORD *)(v7 + 4) = 0;
  v8 = 0LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v8);
}
