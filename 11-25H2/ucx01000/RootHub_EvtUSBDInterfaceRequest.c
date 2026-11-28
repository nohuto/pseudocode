/*
 * XREFs of RootHub_EvtUSBDInterfaceRequest @ 0x14000CAD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000C9A4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000F290 (WPP_RECORDER_SF_qqd.c)
 *     Ucx_FailDueToVerifierSetting @ 0x140014108 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x140018D64 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ddd @ 0x140018E8C (WPP_RECORDER_SF_ddd.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x14001A45C (UsbDevice_EnableInvalidHandleTracking.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 *     memset @ 0x140024900 (memset.c)
 */

__int64 __fastcall RootHub_EvtUSBDInterfaceRequest(__int64 a1, __int64 a2, __int16 *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  __int16 *v5; // rbx
  __int16 v7; // r14
  unsigned int v8; // edi
  unsigned __int16 v9; // ax
  __int16 v10; // r15
  int v11; // edx
  _QWORD *v12; // r13
  int v13; // r9d
  int v14; // eax
  int v15; // edx
  __int64 v16; // r9
  KIRQL v17; // al
  _QWORD *v18; // r8
  unsigned __int16 v19; // ax
  const char *v21; // [rsp+20h] [rbp-60h]
  __int128 v22; // [rsp+40h] [rbp-40h] BYREF
  __int128 v23; // [rsp+50h] [rbp-30h]
  __int128 v24; // [rsp+60h] [rbp-20h]
  __int64 v25; // [rsp+70h] [rbp-10h]

  v4 = a4;
  LODWORD(v25) = 0;
  v5 = a3;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( !a4 )
    v4 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   a1,
                                   off_14002B8E8)
                               + 8)
                   + 8LL);
  v7 = 152;
  if ( (unsigned __int16)*v5 < 0x98u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        9,
        82,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
        152,
        *v5);
    v8 = -1073741789;
    goto LABEL_45;
  }
  v9 = v5[1];
  v10 = 1538;
  if ( v9 < 0x602u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        9,
        83,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
        v9);
    v8 = -1073741637;
    goto LABEL_45;
  }
  v12 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    v4,
                    off_14002B8C0);
  if ( !*((_QWORD *)v5 + 6) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_15:
      v8 = -1073741811;
      goto LABEL_45;
    }
    v13 = 84;
LABEL_14:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      9,
      v13,
      (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
      (char)v5,
      v4);
    goto LABEL_15;
  }
  if ( !*((_DWORD *)v5 + 14) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_15;
    v13 = 85;
    goto LABEL_14;
  }
  v25 = 0LL;
  *(_QWORD *)&v23 = 0LL;
  *((_QWORD *)&v23 + 1) = 0x100000001LL;
  v22 = 0LL;
  LODWORD(v22) = 56;
  v24 = v4;
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          &v22,
          (unsigned int)ExDefaultNonPagedPoolType);
  v8 = v14;
  if ( v14 >= 0 )
  {
    v21 = "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\roothub.c";
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      0LL,
      RootHub_USBDInterfaceV1Unregister,
      3638LL);
    memset(0LL, 0, 0x90uLL);
    MEMORY[0] = 1751401557;
    MEMORY[8] = *((_QWORD *)v5 + 6);
    MEMORY[0x10] = *((_DWORD *)v5 + 14);
    MEMORY[4] = *((_DWORD *)v5 + 8);
    MEMORY[0x18] = *((_QWORD *)v5 + 8);
    MEMORY[0x20] = v12;
    MEMORY[0x28] = 0LL;
    MEMORY[0x30] = a1;
    KeInitializeSpinLock((PKSPIN_LOCK)0x70);
    MEMORY[0x80] = 120LL;
    MEMORY[0x78] = 120LL;
    if ( *((_DWORD *)v5 + 18) )
    {
      MEMORY[0x8A] = 1;
      MEMORY[0x48] = *((_DWORD *)v5 + 19);
      MEMORY[0x4C] = *((_DWORD *)v5 + 20);
      MEMORY[0x58] = *((_DWORD *)v5 + 21);
      MEMORY[0x5C] = *((_DWORD *)v5 + 22);
      MEMORY[0x60] = *((_DWORD *)v5 + 23);
    }
    if ( MEMORY[0x8A] || *(_BYTE *)(v12[3] + 1017LL) )
      MEMORY[0x8B] = 1;
    if ( MEMORY[0x8A] )
      UsbDevice_EnableInvalidHandleTracking(v12);
    if ( (unsigned __int8)Ucx_FailDueToVerifierSetting(MEMORY[0x48]) )
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v8;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        4,
        9,
        87,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
        SBYTE2(g_RandomNumberSeed));
    }
    else
    {
      *((_QWORD *)v5 + 1) = 0LL;
      *((_QWORD *)v5 + 2) = guard_check_icall_nop;
      *((_QWORD *)v5 + 5) = v16;
      *((_QWORD *)v5 + 3) = guard_check_icall_nop;
      *((_QWORD *)v5 + 14) = Xrb_Allocate;
      *((_QWORD *)v5 + 15) = Xrb_SecureIsochAllocate;
      *((_QWORD *)v5 + 16) = Xrb_SelectConfigAllocateAndBuild;
      *((_QWORD *)v5 + 17) = Xrb_SelectInterfaceAllocateAndBuild;
      *((_QWORD *)v5 + 18) = Xrb_Free;
      *((_QWORD *)v5 + 13) = RootHub_USBDInterfaceV1Unregister;
      ObfReferenceObjectWithTag(*(PVOID *)(v16 + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
      v17 = KeAcquireSpinLockRaiseToDpc(v12 + 57);
      v18 = (_QWORD *)v12[59];
      if ( (_QWORD *)*v18 != v12 + 58 )
        __fastfail(3u);
      MEMORY[0x38] = v12 + 58;
      MEMORY[0x40] = v18;
      *v18 = 56LL;
      v12[59] = 56LL;
      KeReleaseSpinLock(v12 + 57, v17);
      _InterlockedIncrement((volatile signed __int32 *)(v12[3] + 1152LL));
      v19 = v5[1];
      if ( v19 >= 0x603u )
      {
        LODWORD(a3) = 168;
        if ( (unsigned __int16)*v5 < 0xA8u )
          goto LABEL_39;
        *((_QWORD *)v5 + 19) = Xrb_SecureIsochAllocate;
        if ( *((_DWORD *)v5 + 18) )
        {
          MEMORY[0x50] = *((_DWORD *)v5 + 40);
          v19 = v5[1];
        }
        v10 = 1539;
        v7 = 168;
        if ( v19 >= 0x603u )
        {
LABEL_39:
          LODWORD(a3) = 200;
          if ( (unsigned __int16)*v5 >= 0xC8u )
          {
            *((_QWORD *)v5 + 21) = Xrb_SelectInterfaceWithEndpointOffloadAllocate;
            *((_QWORD *)v5 + 23) = Xrb_AsyncNotificationRequestDuringEndpointOffloadAllocate;
            if ( *((_DWORD *)v5 + 18) )
            {
              MEMORY[0x54] = *((_DWORD *)v5 + 44);
              if ( *((_DWORD *)v5 + 18) )
                MEMORY[0x54] = *((_DWORD *)v5 + 44);
            }
            v10 = 1539;
            v7 = 200;
          }
        }
      }
      v5[1] = v10;
      v8 = 0;
      *v5 = v7;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v8;
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_qqd(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      9,
      86,
      (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
      (char)v5,
      v4,
      v14);
  }
LABEL_45:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_ddd(
      WPP_GLOBAL_Control->DeviceExtension,
      (unsigned __int16)*v5,
      (_DWORD)a3,
      88,
      (_DWORD)v21,
      *v5,
      v5[1],
      v8);
  return v8;
}
