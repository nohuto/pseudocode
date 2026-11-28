/*
 * XREFs of HidpFdoCompleteDevicePresenceNotification @ 0x180018630
 * Callers:
 *     HidNotifyPresence @ 0x180016CE0 (HidNotifyPresence.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 */

__int64 *__fastcall HidpFdoCompleteDevicePresenceNotification(_QWORD *a1)
{
  bool v2; // dl
  KIRQL v3; // r8
  __int64 ****v4; // rdx
  __int64 ***v5; // rcx
  __int64 **v6; // rax
  _QWORD *v7; // rax
  __int64 *result; // rax
  __int64 *v9; // rcx
  _IRP *v10; // rbx
  char v11; // dl
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 *v13; // [rsp+60h] [rbp-10h] BYREF
  __int64 **v14; // [rsp+68h] [rbp-8h]

  v2 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qL(
      WPP_GLOBAL_Control->AttachedDevice,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      a1[84],
      4,
      12,
      14,
      (__int64)&WPP_aade66d4a7573ba4c5e58b1ed440a39c_Traceguids,
      *a1,
      0);
  v3 = KeAcquireSpinLockRaiseToDpc(a1 + 243);
  v4 = (__int64 ****)(a1 + 245);
  v14 = &v13;
  v13 = (__int64 *)&v13;
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == (__int64 ***)v4 )
      break;
    if ( v5[1] != (__int64 **)v4
      || (v6 = *v5, (*v5)[1] != (__int64 *)v5)
      || (*v4 = (__int64 ***)v6, v6[1] = (__int64 *)v4, v7 = v14, *v14 != (__int64 *)&v13) )
    {
LABEL_28:
      __fastfail(3u);
    }
    v5[1] = v14;
    *v5 = &v13;
    *v7 = v5;
    v14 = (__int64 **)v5;
    _InterlockedExchange64((volatile __int64 *)v5 - 8, 0LL);
  }
  KeReleaseSpinLock(a1 + 243, v3);
  while ( 1 )
  {
    result = v13;
    if ( v13 == (__int64 *)&v13 )
      return result;
    if ( (__int64 **)v13[1] != &v13 )
      goto LABEL_28;
    v9 = (__int64 *)*v13;
    if ( *(__int64 **)(*v13 + 8) != v13 )
      goto LABEL_28;
    v13 = (__int64 *)*v13;
    v10 = (_IRP *)(result - 21);
    v9[1] = (__int64)&v13;
    *((_DWORD *)result - 30) = 0;
    v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v12) = 0;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v11,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        a1[84],
        4u,
        0xCu,
        0xAu,
        (__int64)&WPP_aade66d4a7573ba4c5e58b1ed440a39c_Traceguids,
        *a1,
        v10,
        v12);
    }
    IofCompleteRequest(v10, 0);
  }
}
