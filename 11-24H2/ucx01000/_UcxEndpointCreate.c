/*
 * XREFs of _UcxEndpointCreate @ 0x14000B340
 * Callers:
 *     RootHub_AddEndpoint @ 0x1400161F4 (RootHub_AddEndpoint.c)
 * Callees:
 *     Endpoint_CalculateMaximumTransferSize @ 0x14000BA00 (Endpoint_CalculateMaximumTransferSize.c)
 *     WPP_RECORDER_SF_qqqq @ 0x14000BACC (WPP_RECORDER_SF_qqqq.c)
 *     StateMachineEngine_Init @ 0x14000BC38 (StateMachineEngine_Init.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x140019248 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UcxEndpointCreate(__int64 a1, __int64 a2, _QWORD *a3, __int128 *a4, _QWORD *a5)
{
  __int128 *v6; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  int v13; // edi
  __int64 v14; // rsi
  __int64 v15; // rbx
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // r14
  __int64 v20; // r15
  _OWORD *v21; // rax
  int v22; // eax
  int v23; // edx
  int v24; // edx
  int v25; // edx
  __int64 v26; // rcx
  char v27; // cl
  __int64 v28; // rax
  _QWORD *v29; // r13
  __int64 *v30; // r15
  KIRQL v31; // r8
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rax
  KSPIN_LOCK *v35; // rbx
  KIRQL v36; // al
  __int64 **v37; // rdx
  __int64 v38; // r14
  KSPIN_LOCK *SpinLock; // [rsp+50h] [rbp-61h]
  __int128 v41; // [rsp+58h] [rbp-59h] BYREF
  __int128 v42; // [rsp+68h] [rbp-49h]
  __int128 v43; // [rsp+78h] [rbp-39h]
  __int64 v44; // [rsp+88h] [rbp-29h]
  int v45; // [rsp+90h] [rbp-21h] BYREF
  __int64 v46; // [rsp+94h] [rbp-1Dh]
  int v47; // [rsp+9Ch] [rbp-15h]
  __int64 (__fastcall *v48)(); // [rsp+A0h] [rbp-11h]
  int v49; // [rsp+A8h] [rbp-9h]
  int v50; // [rsp+ACh] [rbp-5h]
  __int64 v51; // [rsp+B0h] [rbp-1h]
  __int64 v52; // [rsp+B8h] [rbp+7h]
  void *v53; // [rsp+C0h] [rbp+Fh]
  char v54; // [rsp+118h] [rbp+67h]
  __int64 v55; // [rsp+120h] [rbp+6Fh] BYREF
  __int64 v56; // [rsp+128h] [rbp+77h]

  v54 = a2;
  v45 = 56;
  LODWORD(v44) = 0;
  v46 = 0LL;
  v47 = 0;
  v6 = a4;
  v52 = 0LL;
  *a5 = 0LL;
  v53 = off_14002BA88;
  v8 = *a3;
  v49 = 1;
  v50 = 1;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v9 = *(_QWORD *)(v8 + 8);
  v48 = Endpoint_EvtDestroyCallback;
  v51 = v9;
  if ( a4 && *((_DWORD *)a4 + 6) == 2 )
  {
    v10 = *a4;
    v6 = &v41;
    v49 = 2;
    v11 = a4[1];
    v41 = v10;
    v12 = a4[2];
    v42 = v11;
    DWORD2(v42) = 1;
    *(_QWORD *)&v11 = *((_QWORD *)a4 + 6);
    v43 = v12;
    v44 = v11;
  }
  v55 = 0LL;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          &v45,
          &v55);
  if ( v13 >= 0 )
  {
    if ( v6 )
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01015 + 1624))(
              WdfDriverGlobals,
              v55,
              v6,
              0LL);
    if ( v13 >= 0 )
    {
      v14 = v55;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        a2,
        UcxEndpointCreate,
        1129LL);
      v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v14,
              off_14002BA88);
      v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              a2,
              off_14002B8C0);
      v20 = *(_QWORD *)(v19 + 24);
      v56 = v20;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qqqq(
          WPP_GLOBAL_Control->DeviceExtension,
          v16,
          v17,
          v18,
          (unsigned int)"onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c",
          v20,
          v54,
          v14,
          v15);
      *(_DWORD *)v15 = 1885630021;
      *(_QWORD *)(v15 + 8) = v14;
      *(_QWORD *)(v15 + 64) = *(_QWORD *)(v19 + 24);
      *(_QWORD *)(v15 + 72) = v19;
      *(_DWORD *)(v15 + 32) = *(_DWORD *)(*a3 + 4LL);
      *(_QWORD *)(v15 + 48) = v15 + 16;
      *(_DWORD *)(v15 + 36) = Endpoint_CalculateMaximumTransferSize(v19, *a3);
      v21 = (_OWORD *)*a3;
      *(_OWORD *)(v15 + 96) = *(_OWORD *)(*a3 + 48LL);
      *(_OWORD *)(v15 + 112) = v21[4];
      *(_OWORD *)(v15 + 128) = v21[5];
      *(_OWORD *)(v15 + 144) = v21[6];
      *(_OWORD *)(v15 + 160) = v21[7];
      *(_OWORD *)(v15 + 176) = v21[8];
      if ( *(_BYTE *)(*a3 + 144LL) == 1 )
      {
        v22 = StateMachineEngine_Init(
                *(_QWORD *)(v15 + 64),
                (int)v15 + 288,
                v14,
                v15,
                19,
                (__int64)&UcxEndpointStateTable,
                (__int64)Etw_UcxEndpointStateMachineEvent,
                (__int64)Etw_UcxEndpointStateMachineTransition,
                *(_DWORD *)(v20 + 1224) == 2);
        v13 = v22;
        if ( v22 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v23) = 2;
            WPP_RECORDER_SF_qd(
              WPP_GLOBAL_Control->DeviceExtension,
              v23,
              2,
              21,
              (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
              v15,
              v22);
          }
          goto LABEL_46;
        }
        *(_BYTE *)(v15 + 677) |= 1u;
        *(_BYTE *)(v15 + 763) = 1;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
          WdfDriverGlobals,
          v14,
          UcxEndpointCreate,
          1190LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
      }
      else
      {
        *(_BYTE *)(v15 + 763) = 0;
      }
      if ( *(_DWORD *)(*a3 + 4LL) == 2 )
      {
        *(_QWORD *)(v19 + 248) = v15;
        *(_QWORD *)(v19 + 256) = v15 + 16;
      }
      v25 = *(_DWORD *)(*a3 + 16LL);
      *(_DWORD *)(v15 + 28) = v25;
      v26 = *a3;
      *(_DWORD *)(v15 + 756) = *(_DWORD *)(*a3 + 20LL);
      *(_WORD *)(v15 + 760) = *(_WORD *)(v26 + 24);
      *(_BYTE *)(v15 + 762) = *(_BYTE *)(v26 + 26);
      if ( v25 != 1 )
      {
        *(_BYTE *)(v15 + 25) = *(char *)(v15 + 758) < 0;
        if ( v25 == 3 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v15 + 72) + 268LL) <= 1u )
          {
            *(_DWORD *)(v15 + 40) = 255;
            *(_DWORD *)(v15 + 44) = 8;
          }
          else
          {
            v27 = *(_BYTE *)(v15 + 762) - 1;
            *(_DWORD *)(v15 + 40) = 1024;
            *(_DWORD *)(v15 + 44) = 1 << v27;
          }
        }
      }
      *(_BYTE *)(v15 + 765) = *(_BYTE *)(v20 + 1137);
      if ( (unsigned int)(v25 - 3) <= 1 )
        *(_BYTE *)(v15 + 765) = 0;
      if ( *(_DWORD *)(v19 + 268) > 1u )
        *(_BYTE *)(v15 + 765) = 0;
      if ( !*(_QWORD *)(v19 + 272) )
        *(_BYTE *)(v15 + 765) = 0;
      v28 = v56;
      v29 = (_QWORD *)(v15 + 192);
      *(_QWORD *)(v15 + 216) = 0LL;
      v30 = (__int64 *)(v15 + 272);
      *(_QWORD *)(v15 + 208) = 0LL;
      *(_QWORD *)(v15 + 232) = 0LL;
      *(_QWORD *)(v15 + 224) = 0LL;
      *(_QWORD *)(v15 + 200) = 0LL;
      *(_QWORD *)(v15 + 192) = 0LL;
      *(_QWORD *)(v15 + 264) = 0LL;
      *(_QWORD *)(v15 + 256) = 0LL;
      *(_QWORD *)(v15 + 280) = 0LL;
      *(_QWORD *)(v15 + 272) = 0LL;
      SpinLock = (KSPIN_LOCK *)(v28 + 488);
      v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v28 + 488));
      if ( *(_BYTE *)(v19 + 412) )
      {
        v13 = -1073741667;
      }
      else
      {
        v32 = (_QWORD *)(v19 + 80);
        v33 = *(_QWORD *)(v19 + 80);
        if ( *(_QWORD *)(v33 + 8) != v19 + 80 )
          goto LABEL_42;
        v34 = v56;
        *v29 = v33;
        *(_QWORD *)(v15 + 200) = v32;
        *(_QWORD *)(v33 + 8) = v29;
        *v32 = v29;
        ++*(_DWORD *)(v34 + 500);
      }
      KeReleaseSpinLock(SpinLock, v31);
      if ( v13 < 0 )
      {
LABEL_46:
        if ( v14 )
        {
          if ( *(_BYTE *)(v15 + 763) == 1 )
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
              WdfDriverGlobals,
              v14,
              UcxEndpointCreate,
              1344LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v14);
        }
        goto LABEL_50;
      }
      if ( *(_BYTE *)(v19 + 417) )
      {
        v35 = (KSPIN_LOCK *)(v19 + 128);
        v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 128));
        if ( !*v30 && !v30[1] )
        {
          v37 = *(__int64 ***)(v19 + 120);
          v38 = v19 + 112;
          if ( *v37 != (__int64 *)v38 )
LABEL_42:
            __fastfail(3u);
          *v30 = v38;
          v30[1] = (__int64)v37;
          *v37 = v30;
          *(_QWORD *)(v38 + 8) = v30;
        }
        KeReleaseSpinLock(v35, v36);
      }
      *a5 = v14;
      *(_QWORD *)(*a3 + 40LL) = v14;
      *a3 = 0LL;
LABEL_50:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v23) = 5;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v23,
          2,
          22,
          (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
          v13);
      }
      return (unsigned int)v13;
    }
  }
  v24 = v55;
  if ( v55 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v24) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v24,
      2,
      19,
      (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
      v13);
    goto LABEL_50;
  }
  return (unsigned int)v13;
}
