/*
 * XREFs of _UcxStaticStreamsCreate @ 0x140010A70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqq @ 0x140012C9C (WPP_RECORDER_SF_qqq.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UcxStaticStreamsCreate(__int64 a1, __int64 a2, __int64 *a3, __int128 *a4, _QWORD *a5)
{
  _QWORD *v5; // r13
  __int128 *v8; // rdi
  __int64 v9; // rdx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  int v13; // ebx
  __int64 v14; // rsi
  __int64 v15; // rdi
  int v16; // edx
  int v17; // ecx
  __int128 v19; // [rsp+40h] [rbp-51h] BYREF
  __int128 v20; // [rsp+50h] [rbp-41h]
  __int128 v21; // [rsp+60h] [rbp-31h]
  __int64 v22; // [rsp+70h] [rbp-21h]
  int v23; // [rsp+78h] [rbp-19h] BYREF
  __int64 v24; // [rsp+7Ch] [rbp-15h]
  int v25; // [rsp+84h] [rbp-Dh]
  __int64 (__fastcall *v26)(__int64); // [rsp+88h] [rbp-9h]
  int v27; // [rsp+90h] [rbp-1h]
  int v28; // [rsp+94h] [rbp+3h]
  __int64 v29; // [rsp+98h] [rbp+7h]
  __int64 v30; // [rsp+A0h] [rbp+Fh]
  void *v31; // [rsp+A8h] [rbp+17h]
  char v32; // [rsp+F8h] [rbp+67h]
  __int64 v33; // [rsp+100h] [rbp+6Fh] BYREF

  v32 = a2;
  v5 = a5;
  LODWORD(v22) = 0;
  v24 = 0LL;
  v25 = 0;
  *a5 = 0LL;
  v31 = off_14002B9E8;
  v8 = a4;
  v9 = *a3;
  v23 = 56;
  v27 = 1;
  v28 = 1;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v30 = 72LL * *(unsigned int *)(v9 + 24) + 40;
  v29 = *(_QWORD *)(v9 + 16);
  v26 = StaticStreams_EvtDestroyCallback;
  if ( a4 && *((_DWORD *)a4 + 6) == 2 )
  {
    v10 = *a4;
    v8 = &v19;
    v27 = 2;
    v11 = a4[1];
    v19 = v10;
    v12 = a4[2];
    v20 = v11;
    DWORD2(v20) = 1;
    *(_QWORD *)&v11 = *((_QWORD *)a4 + 6);
    v21 = v12;
    v22 = v11;
  }
  v33 = 0LL;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          &v23,
          &v33);
  if ( v13 < 0
    || v8
    && (v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01015 + 1624))(
                WdfDriverGlobals,
                v33,
                v8,
                0LL),
        v13 < 0) )
  {
    v16 = v33;
    if ( v33 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        10,
        17,
        (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
        v13);
    }
  }
  else
  {
    v14 = v33;
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v33,
            off_14002B9E8);
    a5 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a2,
                     off_14002BA88);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 4;
      WPP_RECORDER_SF_qqq(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        10,
        18,
        (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
        v32,
        v14,
        v15);
    }
    *(_DWORD *)v15 = 1836348243;
    v17 = *(_DWORD *)(*a3 + 24);
    *(_QWORD *)(v15 + 32) = v15 + 40;
    *(_QWORD *)(v15 + 16) = a5;
    *(_DWORD *)(v15 + 4) = v17;
    *(_QWORD *)(v15 + 8) = v14;
    *(_QWORD *)(v15 + 24) = *a3;
    *v5 = v14;
    *(_QWORD *)(*a3 + 8) = v14;
    *a3 = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v16) = 5;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v16,
      10,
      19,
      (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
      v13);
  }
  return (unsigned int)v13;
}
