/*
 * XREFs of Endpoint_Create @ 0x14000D320
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_Delete @ 0x140002310 (Endpoint_Delete.c)
 *     Etw_UcxEndpointCreate @ 0x14000D5A0 (Etw_UcxEndpointCreate.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 *     memset @ 0x1400248C0 (memset.c)
 */

__int64 __fastcall Endpoint_Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 *a5,
        _QWORD *a6)
{
  __int64 v10; // rdi
  __int64 v11; // r12
  int v12; // ecx
  char v13; // dl
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // edx
  unsigned int v18; // edi
  __int64 v19; // rax
  int v20; // edx
  __int64 v21; // rbx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  _QWORD v27[22]; // [rsp+48h] [rbp-89h] BYREF

  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_14002B8C0);
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 24) + 40LL);
  memset(v27, 0, 0xA8uLL);
  v12 = 3;
  v13 = *(_BYTE *)(a3 + 3) & 3;
  LODWORD(v27[0]) = 1953067077;
  v27[1] = a2;
  if ( v13 != 1 )
  {
    if ( v13 == 2 )
    {
      v12 = 2;
    }
    else
    {
      v14 = 1;
      if ( v13 == 3 )
        v14 = 4;
      v12 = v14;
    }
  }
  v15 = HIDWORD(v27[0]);
  if ( !*(_WORD *)(a3 + 4) )
    v15 = 1;
  LODWORD(v27[2]) = v12;
  HIDWORD(v27[0]) = v15;
  HIDWORD(v27[2]) = *(_DWORD *)a3;
  LOWORD(v27[3]) = *(_WORD *)(a3 + 4);
  BYTE2(v27[3]) = *(_BYTE *)(a3 + 6);
  LOBYTE(v27[18]) = 1;
  if ( a5 )
  {
    *(_DWORD *)((char *)&v27[3] + 3) = *(_DWORD *)a5;
    *(_WORD *)((char *)&v27[3] + 7) = *((_WORD *)a5 + 2);
    if ( v13 == 1 && (a5[3] & 0x80u) != 0 )
      *(_QWORD *)((char *)&v27[18] + 1) = *(_QWORD *)&a5[*a5];
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned __int8 *, _QWORD *))(v10 + 208))(
          v11,
          a2,
          a3,
          a4,
          a5,
          v27);
  v18 = v16;
  if ( v16 >= 0 )
  {
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v27[5],
            off_14002BA88);
    v21 = v19;
    if ( *(_QWORD *)(v19 + 16) )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(v19 + 768));
      v23 = v27[5];
      *a6 = v27[5];
      v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v23,
              off_14002BA88);
      Etw_UcxEndpointCreate(v25, v24);
      return v18;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v20,
        2,
        13,
        (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
        v19);
    }
    v18 = -1073741595;
    if ( *(_BYTE *)(*(_QWORD *)(v21 + 64) + 1017LL) )
      __debugbreak();
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v17,
      4,
      12,
      (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
      v16);
  }
  v22 = v27[5];
  *a6 = 0LL;
  if ( v22 )
    Endpoint_Delete(a1, a2, v22);
  return v18;
}
