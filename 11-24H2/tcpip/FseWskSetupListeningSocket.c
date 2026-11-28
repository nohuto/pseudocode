/*
 * XREFs of FseWskSetupListeningSocket @ 0x1401AEC58
 * Callers:
 *     FseWskOpStartListen @ 0x1401AEAC0 (FseWskOpStartListen.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     WPP_SF_qq @ 0x140160CAC (WPP_SF_qq.c)
 *     Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline @ 0x1401AE4C4 (Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline.c)
 *     FseFreeSocketOpContext @ 0x1401B0B24 (FseFreeSocketOpContext.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall FseWskSetupListeningSocket(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rsi
  volatile LONG *v4; // rbx
  KIRQL v6; // al
  KIRQL v7; // r15
  KIRQL v8; // dl
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // r9d
  __int64 v12; // rcx
  unsigned __int16 v13; // dx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 *v17; // r15
  __int64 v18; // r13
  __int128 v19; // xmm0
  __int64 v20; // rax
  int v21; // r9d
  __int64 v22; // rax
  KIRQL v23; // si
  struct _KEVENT Event; // [rsp+60h] [rbp-39h] BYREF
  __int128 v25; // [rsp+78h] [rbp-21h] BYREF
  _WORD v26[10]; // [rsp+88h] [rbp-11h] BYREF
  GUID v27; // [rsp+9Ch] [rbp+3h]

  v3 = a2[5];
  v4 = (volatile LONG *)(a2[4] + 32LL);
  v25 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v6 = ExAcquireSpinLockExclusive(v4 + 3);
  v7 = v6;
  if ( *((_BYTE *)v4 + 9) )
  {
    if ( !(unsigned int)Feature_Servicing_FseUseAfterFreeFix__private_IsEnabledDeviceUsageNoInline() )
    {
      FseFreeSocketOpContext(a2);
      ExReleaseSpinLockExclusive(v4 + 3, v7);
      return;
    }
    v8 = v7;
LABEL_26:
    ExReleaseSpinLockExclusive(v4 + 3, v8);
    goto LABEL_27;
  }
  ExReleaseSpinLockExclusive(v4 + 3, v6);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *(_QWORD *)v4 )
  {
    IoReuseIrp((PIRP)v3, -1073741823);
    v9 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v9 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v9 - 8) = &Event;
    *(_BYTE *)(v9 - 69) = -32;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v4 + 8LL))(*(_QWORD *)v4, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    *(_QWORD *)v4 = 0LL;
    IoReuseIrp((PIRP)v3, -1073741823);
  }
  else
  {
    v14 = *a1;
    *(_QWORD *)&v25 = &NPI_WSK_INTERFACE_ID;
    v15 = a1[1];
    DWORD2(v25) = 512;
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *, _QWORD, _QWORD, _QWORD, _QWORD))(v15 + 24))(
            v14,
            7LL,
            16LL,
            &v25,
            0LL,
            0LL,
            0LL,
            0LL);
    if ( v16 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
        goto LABEL_27;
      v12 = *((_QWORD *)WPP_GLOBAL_Control + 3);
      v13 = 10;
      v11 = v16;
      goto LABEL_15;
    }
  }
  v10 = *(_QWORD *)(v3 + 184);
  *(_QWORD *)(v10 - 16) = &FseWskSyncIrpCompletionRoutine;
  *(_QWORD *)(v10 - 8) = &Event;
  *(_BYTE *)(v10 - 69) = -32;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, int, volatile LONG *, __int64 (__fastcall **)(int, int, int, int, __int64, __int64, __int64), _QWORD, _QWORD, _QWORD, __int64))(a1[1] + 8LL))(
    *a1,
    34LL,
    1LL,
    1LL,
    1,
    v4,
    &FseWskClientListenDispatch,
    0LL,
    0LL,
    0LL,
    v3);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  v11 = *(_DWORD *)(v3 + 48);
  if ( v11 >= 0 )
  {
    v17 = *(__int64 **)(v3 + 56);
    v18 = *v17;
    memset(&v26[1], 0, 18);
    v26[0] = 34;
    v19 = *(_OWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 24LL);
    v27 = GUID_PORTTRACKER_SERVICE_ID;
    *(_OWORD *)&v26[2] = v19;
    IoReuseIrp((PIRP)v3, -1073741823);
    v20 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v20 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v20 - 8) = &Event;
    *(_BYTE *)(v20 - 69) = -32;
    (*(void (__fastcall **)(__int64 *, _WORD *, _QWORD, __int64))(v18 + 16))(v17, v26, 0LL, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v21 = *(_DWORD *)(v3 + 48);
    if ( v21 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_d2322c018c7f3137425e852d3ea8800a_Traceguids,
          v21);
      if ( v17 )
      {
        *((_BYTE *)v4 + 8) = 1;
        IoReuseIrp((PIRP)v3, -1073741823);
        v22 = *(_QWORD *)(v3 + 184);
        *(_QWORD *)(v22 - 16) = &FseWskSyncIrpCompletionRoutine;
        *(_QWORD *)(v22 - 8) = &Event;
        *(_BYTE *)(v22 - 69) = -32;
        (*(void (__fastcall **)(__int64 *, __int64))(v18 + 8))(v17, v3);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      goto LABEL_27;
    }
    v23 = ExAcquireSpinLockExclusive(v4 + 3);
    *(_QWORD *)v4 = v17;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_d2322c018c7f3137425e852d3ea8800a_Traceguids,
        v4,
        a2);
    v8 = v23;
    goto LABEL_26;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
    goto LABEL_27;
  v12 = *((_QWORD *)WPP_GLOBAL_Control + 3);
  v13 = 11;
LABEL_15:
  WPP_SF_d(v12, v13, (__int64)&WPP_d2322c018c7f3137425e852d3ea8800a_Traceguids, v11);
LABEL_27:
  FseFreeSocketOpContext(a2);
}
