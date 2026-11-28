/*
 * XREFs of FseWskSetupListeningSocket @ 0x1401AEA30
 * Callers:
 *     FseWskOpStartListen @ 0x1401AE8C0 (FseWskOpStartListen.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     WPP_SF_qq @ 0x140160A8C (WPP_SF_qq.c)
 *     FseFreeSocketOpContext @ 0x1401B08C4 (FseFreeSocketOpContext.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FseWskSetupListeningSocket(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  volatile LONG *v4; // rbx
  KIRQL v6; // dl
  volatile LONG *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // r9d
  __int64 v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 *v16; // r15
  __int64 v17; // r13
  __int128 v18; // xmm0
  __int64 v19; // rax
  int v20; // r9d
  __int64 v21; // rax
  KIRQL v22; // di
  struct _KEVENT Event; // [rsp+60h] [rbp-39h] BYREF
  __int128 v25; // [rsp+78h] [rbp-21h] BYREF
  _WORD v26[10]; // [rsp+88h] [rbp-11h] BYREF
  GUID v27; // [rsp+9Ch] [rbp+3h]

  v3 = a2[5];
  v4 = (volatile LONG *)(a2[4] + 32LL);
  v25 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v6 = ExAcquireSpinLockExclusive(v4 + 3);
  v7 = v4 + 3;
  if ( *((_BYTE *)v4 + 9) )
    goto LABEL_23;
  ExReleaseSpinLockExclusive(v7, v6);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *(_QWORD *)v4 )
  {
    IoReuseIrp((PIRP)v3, -1073741823);
    v8 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v8 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v8 - 8) = &Event;
    *(_BYTE *)(v8 - 69) = -32;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v4 + 8LL))(*(_QWORD *)v4, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    *(_QWORD *)v4 = 0LL;
    IoReuseIrp((PIRP)v3, -1073741823);
LABEL_4:
    v9 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v9 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v9 - 8) = &Event;
    *(_BYTE *)(v9 - 69) = -32;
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
    v10 = *(_DWORD *)(v3 + 48);
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        v11 = *((_QWORD *)WPP_GLOBAL_Control + 3);
        v12 = 11;
LABEL_12:
        WPP_SF_d(v11, v12, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids, v10);
        return FseFreeSocketOpContext(a2);
      }
      return FseFreeSocketOpContext(a2);
    }
    v16 = *(__int64 **)(v3 + 56);
    v17 = *v16;
    v26[0] = 34;
    memset(&v26[1], 0, 18);
    v18 = *(_OWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 24LL);
    v27 = GUID_PORTTRACKER_SERVICE_ID;
    *(_OWORD *)&v26[2] = v18;
    IoReuseIrp((PIRP)v3, -1073741823);
    v19 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v19 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v19 - 8) = &Event;
    *(_BYTE *)(v19 - 69) = -32;
    (*(void (__fastcall **)(__int64 *, _WORD *, _QWORD, __int64))(v17 + 16))(v16, v26, 0LL, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v20 = *(_DWORD *)(v3 + 48);
    if ( v20 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids,
          v20);
      if ( v16 )
      {
        *((_BYTE *)v4 + 8) = 1;
        IoReuseIrp((PIRP)v3, -1073741823);
        v21 = *(_QWORD *)(v3 + 184);
        *(_QWORD *)(v21 - 16) = &FseWskSyncIrpCompletionRoutine;
        *(_QWORD *)(v21 - 8) = &Event;
        *(_BYTE *)(v21 - 69) = -32;
        (*(void (__fastcall **)(__int64 *, __int64))(v17 + 8))(v16, v3);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      return FseFreeSocketOpContext(a2);
    }
    v22 = ExAcquireSpinLockExclusive(v4 + 3);
    *(_QWORD *)v4 = v16;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids,
        v4,
        a2);
    v6 = v22;
    v7 = v4 + 3;
LABEL_23:
    ExReleaseSpinLockExclusive(v7, v6);
    return FseFreeSocketOpContext(a2);
  }
  v13 = *a1;
  *(_QWORD *)&v25 = &NPI_WSK_INTERFACE_ID;
  v14 = a1[1];
  DWORD2(v25) = 512;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *, _QWORD, _QWORD, _QWORD, _QWORD))(v14 + 24))(
          v13,
          7LL,
          16LL,
          &v25,
          0LL,
          0LL,
          0LL,
          0LL);
  if ( v15 >= 0 )
    goto LABEL_4;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    v11 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    v12 = 10;
    v10 = v15;
    goto LABEL_12;
  }
  return FseFreeSocketOpContext(a2);
}
