/*
 * XREFs of HidpFdoDrainDevicePresenceNotifications @ 0x180017378
 * Callers:
 *     HidpFdoRemoveDevice @ 0x18003B844 (HidpFdoRemoveDevice.c)
 *     HidpFdoPnp @ 0x18003D678 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 */

__int64 *__fastcall HidpFdoDrainDevicePresenceNotifications(__int64 *a1)
{
  KSPIN_LOCK *v2; // rbx
  int v3; // edx
  KIRQL v4; // si
  int v5; // r8d
  __int64 ****v6; // rdx
  __int64 ***v7; // rcx
  __int64 **v8; // rax
  _QWORD *v9; // rax
  __int64 *result; // rax
  __int64 *v11; // rcx
  _IRP *v12; // rbx
  char v13; // dl
  __int64 v14; // rax
  __int64 v15; // r9
  _DEVICE_OBJECT *AttachedDevice; // rcx
  __int64 v17; // [rsp+50h] [rbp-20h]
  __int64 *v18; // [rsp+60h] [rbp-10h] BYREF
  __int64 **v19; // [rsp+68h] [rbp-8h]

  v19 = &v18;
  v2 = (KSPIN_LOCK *)(a1 + 243);
  v18 = (__int64 *)&v18;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 243);
  if ( !*((_BYTE *)a1 + 1952) )
  {
    *((_BYTE *)a1 + 1952) = 1;
    LOBYTE(v3) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        v3,
        v5,
        a1[84],
        4,
        12,
        15,
        (__int64)&WPP_aade66d4a7573ba4c5e58b1ed440a39c_Traceguids,
        *a1);
    }
    v19 = &v18;
    v6 = (__int64 ****)(a1 + 245);
    v18 = (__int64 *)&v18;
    while ( 1 )
    {
      v7 = *v6;
      if ( *v6 == (__int64 ***)v6 )
        break;
      if ( v7[1] != (__int64 **)v6
        || (v8 = *v7, (*v7)[1] != (__int64 *)v7)
        || (*v6 = (__int64 ***)v8, v8[1] = (__int64 *)v6, v9 = v19, *v19 != (__int64 *)&v18) )
      {
LABEL_29:
        __fastfail(3u);
      }
      v7[1] = v19;
      *v7 = &v18;
      *v9 = v7;
      v19 = (__int64 **)v7;
      _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL);
    }
  }
  KeReleaseSpinLock(v2, v4);
  while ( 1 )
  {
    result = v18;
    if ( v18 == (__int64 *)&v18 )
      return result;
    if ( (__int64 **)v18[1] != &v18 )
      goto LABEL_29;
    v11 = (__int64 *)*v18;
    if ( *(__int64 **)(*v18 + 8) != v18 )
      goto LABEL_29;
    v18 = (__int64 *)*v18;
    v12 = (_IRP *)(result - 21);
    v11[1] = (__int64)&v18;
    *((_DWORD *)result - 30) = -1073741536;
    v13 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = *a1;
      v15 = a1[84];
      AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
      LODWORD(v17) = -1073741536;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)AttachedDevice,
        v13,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v15,
        4u,
        0xCu,
        0xAu,
        (__int64)&WPP_aade66d4a7573ba4c5e58b1ed440a39c_Traceguids,
        v14,
        v12,
        v17);
    }
    IofCompleteRequest(v12, 0);
  }
}
