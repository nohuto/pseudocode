/*
 * XREFs of HidpFdoCancelPdoDevicePresenceNotifications @ 0x18001DA24
 * Callers:
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 */

__int64 *__fastcall HidpFdoCancelPdoDevicePresenceNotifications(_QWORD *a1, __int64 **a2)
{
  KSPIN_LOCK *v2; // rbx
  KIRQL v5; // r11
  __int64 ***v6; // r8
  __int64 ***v7; // r10
  __int64 **v8; // rcx
  __int64 ***v9; // rax
  _QWORD *v10; // rdx
  __int64 *result; // rax
  __int64 *v12; // rcx
  _IRP *v13; // rbx
  char v14; // dl
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int64 *v16; // [rsp+60h] [rbp-10h] BYREF
  __int64 **v17; // [rsp+68h] [rbp-8h]

  v2 = a1 + 243;
  v5 = KeAcquireSpinLockRaiseToDpc(a1 + 243);
  v6 = (__int64 ***)a1[245];
  v17 = &v16;
  v16 = (__int64 *)&v16;
  while ( v6 != a1 + 245 )
  {
    v7 = v6;
    if ( *(v6 - 6) == a2 )
    {
      v8 = *v6;
      v9 = (__int64 ***)v6[1];
      if ( (*v6)[1] != (__int64 *)v6
        || *v9 != (__int64 **)v6
        || (*v9 = v8, v8[1] = (__int64 *)v9, v10 = v17, *v17 != (__int64 *)&v16) )
      {
LABEL_22:
        __fastfail(3u);
      }
      v6[1] = v17;
      *v6 = &v16;
      *v10 = v6;
      v17 = (__int64 **)v6;
      v6 = v9;
      _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL);
    }
    v6 = (__int64 ***)*v6;
  }
  KeReleaseSpinLock(v2, v5);
  while ( 1 )
  {
    result = v16;
    if ( v16 == (__int64 *)&v16 )
      return result;
    if ( (__int64 **)v16[1] != &v16 )
      goto LABEL_22;
    v12 = (__int64 *)*v16;
    if ( *(__int64 **)(*v16 + 8) != v16 )
      goto LABEL_22;
    v16 = (__int64 *)*v16;
    v13 = (_IRP *)(result - 21);
    v12[1] = (__int64)&v16;
    *((_DWORD *)result - 30) = -1073741536;
    v14 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = -1073741536;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        a1[84],
        4u,
        0xCu,
        0xAu,
        (__int64)&WPP_aade66d4a7573ba4c5e58b1ed440a39c_Traceguids,
        *a1,
        v13,
        v15);
    }
    IofCompleteRequest(v13, 0);
  }
}
