/*
 * XREFs of Endpoint_Create_V2 @ 0x14001AE30
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_Delete @ 0x140002310 (Endpoint_Delete.c)
 *     Etw_UcxEndpointCreate @ 0x14000D5A0 (Etw_UcxEndpointCreate.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 *     memset @ 0x1400248C0 (memset.c)
 */

__int64 __fastcall Endpoint_Create_V2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v11; // rdi
  __int64 v12; // r15
  int v13; // ecx
  char v14; // r8
  int v15; // eax
  int v16; // edx
  int v17; // eax
  int v18; // ebx
  __int64 (__fastcall *v19)(__int64, __int64, __int64, _QWORD, unsigned __int8 *, _QWORD *, _QWORD *); // rax
  int v20; // edx
  int v21; // r9d
  __int64 v22; // rax
  int v23; // edx
  __int64 v24; // rdi
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD v30[22]; // [rsp+48h] [rbp-91h] BYREF

  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_14002B8C0);
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 24) + 40LL);
  memset(v30, 0, 0xA8uLL);
  v13 = 3;
  v14 = *(_BYTE *)(a3 + 3) & 3;
  LODWORD(v30[0]) = 1953067077;
  v30[1] = a2;
  if ( v14 != 1 )
  {
    if ( v14 == 2 )
    {
      v13 = 2;
    }
    else
    {
      v15 = 1;
      if ( v14 == 3 )
        v15 = 4;
      v13 = v15;
    }
  }
  v16 = (int)a6;
  LODWORD(v30[2]) = v13;
  if ( a6 )
  {
    *(_QWORD *)((char *)&v30[19] + 1) = *a6;
  }
  else
  {
    v17 = HIDWORD(v30[0]);
    if ( !*(_WORD *)(a3 + 4) )
      v17 = 1;
    HIDWORD(v30[0]) = v17;
  }
  HIDWORD(v30[2]) = *(_DWORD *)a3;
  LOWORD(v30[3]) = *(_WORD *)(a3 + 4);
  BYTE2(v30[3]) = *(_BYTE *)(a3 + 6);
  LOBYTE(v30[18]) = 1;
  if ( a5 )
  {
    *(_DWORD *)((char *)&v30[3] + 3) = *(_DWORD *)a5;
    *(_WORD *)((char *)&v30[3] + 7) = *((_WORD *)a5 + 2);
    if ( v14 == 1 && (a5[3] & 0x80u) != 0 )
      *(_QWORD *)((char *)&v30[18] + 1) = *(_QWORD *)&a5[*a5];
  }
  if ( a6 && !*(_QWORD *)(v11 + 240) )
  {
    v18 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        4,
        14,
        (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids);
    }
    goto LABEL_33;
  }
  v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned __int8 *, _QWORD *, _QWORD *))(v11 + 240);
  if ( v19 )
  {
    v18 = v19(v12, a2, a3, a4, a5, a6, v30);
    if ( v18 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_33;
      v21 = 15;
      goto LABEL_24;
    }
    goto LABEL_28;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned __int8 *, _QWORD *))(v11 + 208))(
          v12,
          a2,
          a3,
          a4,
          a5,
          v30);
  if ( v18 >= 0 )
  {
LABEL_28:
    v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v30[5],
            off_14002BA88);
    v24 = v22;
    if ( *(_QWORD *)(v22 + 16) )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(v22 + 768));
      v26 = v30[5];
      *a7 = v30[5];
      v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v26,
              off_14002BA88);
      Etw_UcxEndpointCreate(v28, v27);
      return (unsigned int)v18;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v23) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v23,
        2,
        17,
        (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
        v22);
    }
    v18 = -1073741595;
    if ( *(_BYTE *)(*(_QWORD *)(v24 + 64) + 1017LL) )
      __debugbreak();
    goto LABEL_33;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = 16;
LABEL_24:
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v20,
      4,
      v21,
      (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
      v18);
  }
LABEL_33:
  v25 = v30[5];
  *a7 = 0LL;
  if ( v25 )
    Endpoint_Delete(a1, a2, v25);
  return (unsigned int)v18;
}
