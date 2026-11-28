/*
 * XREFs of HidpFdoDrainDeviceResetNotifications @ 0x180027028
 * Callers:
 *     HidpFdoRemoveDevice @ 0x18003B844 (HidpFdoRemoveDevice.c)
 *     HidpFdoPnp @ 0x18003D678 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019D2C (WPP_RECORDER_AND_TRACE_SF_qq.c)
 */

void __fastcall HidpFdoDrainDeviceResetNotifications(__int64 *a1)
{
  KSPIN_LOCK *v2; // r12
  _IRP *v3; // r14
  _IRP **v4; // rsi
  __int64 **v5; // rdx
  int v6; // r8d
  KIRQL v7; // r15
  __int64 ****v8; // rbx
  __int64 ***v9; // rcx
  __int64 **v10; // rax
  _QWORD *v11; // rax
  int v12; // edx
  int v13; // r8d
  __int64 *v14; // rax
  __int64 *v15; // rcx
  _IRP *v16; // rbx
  char v17; // dl
  __int64 v18; // rax
  __int64 v19; // r9
  _DEVICE_OBJECT *AttachedDevice; // rcx
  KIRQL v21; // al
  int v22; // ebx
  __int64 v23; // [rsp+50h] [rbp-20h]
  __int64 *v24; // [rsp+60h] [rbp-10h] BYREF
  __int64 **v25; // [rsp+68h] [rbp-8h]

  v25 = &v24;
  v2 = (KSPIN_LOCK *)(a1 + 237);
  v24 = (__int64 *)&v24;
  v3 = 0LL;
  v4 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 237);
  if ( !*((_BYTE *)a1 + 1904) )
  {
    *((_BYTE *)a1 + 1904) = 1;
    LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)v5,
        v6,
        a1[84],
        4,
        10,
        15,
        (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
        *a1);
    }
    v4 = (_IRP **)a1[242];
    if ( v4 && !*((_DWORD *)v4 + 2) )
    {
      v3 = *v4;
      *((_DWORD *)v4 + 2) = 2;
      a1[242] = 0LL;
    }
    v25 = &v24;
    v8 = (__int64 ****)(a1 + 239);
    v24 = (__int64 *)&v24;
    while ( 1 )
    {
      v9 = *v8;
      if ( *v8 == (__int64 ***)v8 )
        break;
      if ( v9[1] != (__int64 **)v8 || (v10 = *v9, (*v9)[1] != (__int64 *)v9) )
LABEL_41:
        __fastfail(3u);
      *v8 = (__int64 ***)v10;
      v10[1] = (__int64 *)v8;
      if ( _InterlockedExchange64((volatile __int64 *)v9 - 8, 0LL) )
      {
        v11 = v25;
        if ( *v25 != (__int64 *)&v24 )
          goto LABEL_41;
        v9[1] = v25;
        v5 = &v24;
        *v9 = &v24;
        *v11 = v9;
        v25 = (__int64 **)v9;
      }
      else
      {
        v9[1] = (__int64 **)v9;
        *v9 = (__int64 **)v9;
        LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
                  && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
        if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->AttachedDevice,
            (_DWORD)v5,
            v6,
            a1[84],
            4,
            10,
            11,
            (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
            *a1,
            (_BYTE)v9 + 88);
        }
      }
    }
  }
  KeReleaseSpinLock(v2, v7);
  while ( 1 )
  {
    v14 = v24;
    if ( v24 == (__int64 *)&v24 )
      break;
    if ( (__int64 **)v24[1] != &v24 )
      goto LABEL_41;
    v15 = (__int64 *)*v24;
    if ( *(__int64 **)(*v24 + 8) != v24 )
      goto LABEL_41;
    v24 = (__int64 *)*v24;
    v16 = (_IRP *)(v14 - 21);
    v15[1] = (__int64)&v24;
    *((_DWORD *)v14 - 30) = -1073741536;
    v17 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = *a1;
      v19 = a1[84];
      AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
      LODWORD(v23) = -1073741536;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)AttachedDevice,
        v17,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v19,
        4u,
        0xAu,
        0xCu,
        (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
        v18,
        v16,
        v23);
    }
    IofCompleteRequest(v16, 0);
  }
  if ( v3 )
  {
    LOBYTE(v12) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->AttachedDevice,
        v12,
        v13,
        a1[84],
        4,
        10,
        16,
        (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
        *a1,
        (char)v3);
    }
    IoCancelIrp(v3);
    v21 = KeAcquireSpinLockRaiseToDpc(v2);
    v22 = *((_DWORD *)v4 + 2);
    *((_DWORD *)v4 + 2) = 3;
    KeReleaseSpinLock(v2, v21);
    if ( v22 == 1 )
    {
      IoFreeIrp(v3);
      ExFreePoolWithTag(v4, 0);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)a1 + 20, v3, 0x20u);
    }
  }
}
