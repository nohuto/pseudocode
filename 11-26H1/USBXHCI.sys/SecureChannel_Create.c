/*
 * XREFs of SecureChannel_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0qzq_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall SecureChannel_Create(LARGE_INTEGER a1, const wchar_t *a2, LARGE_INTEGER **a3)
{
  __int64 v4; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  int v10; // r9d
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h]
  __int128 v14; // [rsp+50h] [rbp-20h]
  void *v15; // [rsp+60h] [rbp-10h]
  LARGE_INTEGER *v16; // [rsp+90h] [rbp+20h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+38h] BYREF

  LODWORD(v15) = 0;
  v4 = *(_QWORD *)(a1.QuadPart + 88);
  v16 = 0LL;
  v17 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01033 + 3584))(
         WdfDriverGlobals,
         v4,
         &v17);
  if ( v8 >= 0 )
  {
    v12 = 0LL;
    v15 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v12) = -1;
      }
      else
      {
        LODWORD(v12) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v12) = 56;
    }
    *((_QWORD *)&v13 + 1) = 0x100000001LL;
    v15 = off_140070158;
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, LARGE_INTEGER **))(WdfFunctions_01033
                                                                                               + 1624))(
           WdfDriverGlobals,
           v17,
           &v12,
           &v16);
    if ( v8 >= 0 )
    {
      v16->QuadPart = v17;
      v16[1] = a1;
      KeQueryPerformanceCounter(v16 + 2);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          *(PVOID *)(a1.QuadPart + 16),
          4u,
          0x13u,
          0xCu,
          (LPGUID)&WPP_6ca3f04035043f5334720e02baf4f6a4_Traceguids,
          v17,
          v12,
          (_QWORD)v13);
      }
      *a3 = v16;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1.QuadPart + 16),
          2u,
          0x13u,
          0xBu,
          (LPGUID)&WPP_6ca3f04035043f5334720e02baf4f6a4_Traceguids,
          v8,
          v12,
          (_QWORD)v13);
      }
      if ( (unk_140070E71 & 0x40) != 0 )
      {
        v10 = 34;
        goto LABEL_7;
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1.QuadPart + 16),
        2u,
        0x13u,
        0xAu,
        (LPGUID)&WPP_6ca3f04035043f5334720e02baf4f6a4_Traceguids,
        v8);
    }
    if ( v8 != -1073741772 && (unk_140070E71 & 0x40) != 0 )
    {
      v10 = 33;
LABEL_7:
      McTemplateK0qzq_EtwWriteTransfer(
        v7,
        &USBXHCI_ETW_EVENT_SECURE_CONTROLLER_SECURE_CHANNEL_CREATE_FAILED,
        v9,
        v10,
        a2,
        v8);
    }
  }
  return (unsigned int)v8;
}
