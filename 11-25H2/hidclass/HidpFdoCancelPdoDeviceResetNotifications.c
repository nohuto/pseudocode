/*
 * XREFs of HidpFdoCancelPdoDeviceResetNotifications @ 0x180019638
 * Callers:
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019C7C (WPP_RECORDER_AND_TRACE_SF_qq.c)
 */

__int64 *__fastcall HidpFdoCancelPdoDeviceResetNotifications(_QWORD *a1, __int64 **a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  __int64 ***v6; // r8
  PDEVICE_OBJECT *v7; // rdx
  KIRQL v8; // r15
  __int64 **v9; // rbx
  __int64 ***v10; // r9
  __int64 ****v11; // rax
  __int64 *result; // rax
  __int64 *v13; // rcx
  _IRP *v14; // rbx
  char v15; // dl
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // r9
  _DEVICE_OBJECT *AttachedDevice; // rcx
  __int64 v20; // [rsp+50h] [rbp-20h]
  __int64 *v21; // [rsp+60h] [rbp-10h] BYREF
  __int64 **v22; // [rsp+68h] [rbp-8h]

  v2 = a1 + 237;
  v5 = KeAcquireSpinLockRaiseToDpc(a1 + 237);
  v6 = (__int64 ***)a1[239];
  v7 = &WPP_GLOBAL_Control;
  v8 = v5;
  v22 = &v21;
  v21 = (__int64 *)&v21;
  if ( v6 != a1 + 239 )
  {
    do
    {
      v9 = *v6;
      v10 = v6 - 21;
      if ( *(v6 - 6) == a2 )
      {
        if ( v9[1] != (__int64 *)v6 || (v11 = (__int64 ****)v6[1], *v11 != v6) )
LABEL_31:
          __fastfail(3u);
        *v11 = (__int64 ***)v9;
        v9[1] = (__int64 *)v11;
        if ( _InterlockedExchange64((volatile __int64 *)v10 + 13, 0LL) )
        {
          v16 = v22;
          if ( *v22 != (__int64 *)&v21 )
            goto LABEL_31;
          v6[1] = v22;
          *v6 = &v21;
          *v16 = v6;
          v22 = (__int64 **)v6;
        }
        else
        {
          v6[1] = (__int64 **)v6;
          *v6 = (__int64 **)v6;
          LOBYTE(v7) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
                    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->AttachedDevice,
              (_DWORD)v7,
              (_DWORD)v6,
              a1[84],
              4,
              10,
              10,
              (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
              *a1,
              (char)v10);
          }
          v7 = &WPP_GLOBAL_Control;
        }
      }
      v6 = (__int64 ***)v9;
    }
    while ( v9 != a1 + 239 );
  }
  KeReleaseSpinLock(v2, v8);
  while ( 1 )
  {
    result = v21;
    if ( v21 == (__int64 *)&v21 )
      return result;
    if ( (__int64 **)v21[1] != &v21 )
      goto LABEL_31;
    v13 = (__int64 *)*v21;
    if ( *(__int64 **)(*v21 + 8) != v21 )
      goto LABEL_31;
    v21 = (__int64 *)*v21;
    v14 = (_IRP *)(result - 21);
    v13[1] = (__int64)&v21;
    *((_DWORD *)result - 30) = -1073741536;
    v15 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = *a1;
      v18 = a1[84];
      AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
      LODWORD(v20) = -1073741536;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)AttachedDevice,
        v15,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v18,
        4u,
        0xAu,
        0xCu,
        (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
        v17,
        v14,
        v20);
    }
    IofCompleteRequest(v14, 0);
  }
}
