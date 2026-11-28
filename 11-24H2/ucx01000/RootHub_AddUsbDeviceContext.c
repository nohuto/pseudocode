/*
 * XREFs of RootHub_AddUsbDeviceContext @ 0x1400166A8
 * Callers:
 *     _UcxRootHubCreate @ 0x140019380 (_UcxRootHubCreate.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000C9A4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_AddUsbDeviceContext(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // ebx
  __int64 v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rax
  int v14; // edx
  __int128 v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int128 v19; // [rsp+60h] [rbp-20h]
  void *v20; // [rsp+70h] [rbp-10h]
  __int64 v21; // [rsp+A0h] [rbp+20h] BYREF

  v21 = 0LL;
  v20 = off_14002B8C0;
  v17 = 0LL;
  v18 = 0x100000001LL;
  v16 = 0LL;
  LODWORD(v16) = 56;
  v19 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64 *))(WdfFunctions_01015 + 1624))(
         WdfDriverGlobals,
         a2,
         &v16,
         &v21);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a1,
           off_14002B870);
    *(_DWORD *)v21 = 1769366852;
    *(_QWORD *)(v21 + 16) = a2;
    *(_QWORD *)(v21 + 24) = v6;
    *(_DWORD *)(v21 + 4) = 3;
    *(_DWORD *)(v21 + 268) = 3;
    v7 = (_QWORD *)(v21 + 80);
    *(_QWORD *)(v21 + 88) = v21 + 80;
    *v7 = v7;
    v8 = (_QWORD *)(v21 + 96);
    *(_QWORD *)(v21 + 104) = v21 + 96;
    *v8 = v8;
    v9 = (_QWORD *)(v21 + 48);
    *(_QWORD *)(v21 + 56) = v21 + 48;
    *v9 = v9;
    v10 = v21;
    *(_QWORD *)(v21 + 72) = 0LL;
    *(_QWORD *)(v10 + 64) = 0LL;
    v11 = (_QWORD *)(v21 + 464);
    *(_QWORD *)(v21 + 472) = v21 + 464;
    *v11 = v11;
    v12 = (_QWORD *)(v21 + 112);
    *(_QWORD *)(v21 + 120) = v21 + 112;
    *v12 = v12;
    KeInitializeSpinLock((PKSPIN_LOCK)(v21 + 456));
    KeInitializeSpinLock((PKSPIN_LOCK)(v21 + 128));
    *(_BYTE *)(v21 + 412) = 0;
    *(_BYTE *)(v21 + 414) = 0;
    *(_BYTE *)(v21 + 415) = 1;
    *(_BYTE *)(v21 + 416) = 1;
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a2,
            off_14002B938);
    *(_QWORD *)(v13 + 184) = v21;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        3,
        29,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
        a2,
        v21);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      3,
      28,
      (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
      v5);
  }
  return (unsigned int)v5;
}
