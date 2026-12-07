/*
 * XREFs of Interrupter_CreateInterrupter
 * Callers:
 *     Interrupter_Create
 *     Interrupter_PrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Counter_CreateInterrupterInstance
 *     DynamicLock_Create
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall Interrupter_CreateInterrupter(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        _QWORD *a7)
{
  int v10; // eax
  unsigned int v11; // edi
  USHORT v12; // r9
  USHORT v13; // r9
  int v14; // edx
  char v15; // r8
  __int64 v16; // r13
  int v17; // r8d
  char v18; // al
  _QWORD *v19; // r13
  char v21[8]; // [rsp+28h] [rbp-B9h]
  __int128 v22; // [rsp+40h] [rbp-A1h] BYREF
  __int128 v23; // [rsp+50h] [rbp-91h]
  __int128 v24; // [rsp+60h] [rbp-81h]
  void *v25; // [rsp+70h] [rbp-71h]
  _QWORD *v26; // [rsp+78h] [rbp-69h] BYREF
  _QWORD v27[20]; // [rsp+80h] [rbp-61h] BYREF
  __int64 v30; // [rsp+148h] [rbp+67h] BYREF

  memset(v27, 0, 0x64uLL);
  v30 = 0LL;
  LODWORD(v25) = 0;
  v26 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( a4 || a5 || a7 )
  {
    memset(v27, 0, 0x68uLL);
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x1D )
      {
        LODWORD(v27[0]) = -1;
      }
      else
      {
        LODWORD(v27[0]) = *(_DWORD *)(WdfStructures + 232);
      }
    }
    else
    {
      LODWORD(v27[0]) = 104;
    }
    LODWORD(v27[2]) = 2;
    v27[3] = Interrupter_WdfEvtInterruptIsr;
    v27[4] = 0LL;
    v27[5] = Interrupter_WdfEvtInterruptEnable;
    v27[6] = Interrupter_WdfEvtInterruptDisable;
    HIDWORD(v27[11]) = 2;
    v27[8] = a4;
    v27[9] = a5;
    if ( Controller_IsSecureDevice(a2) )
    {
      v27[7] = Interrupter_WdfEvtInterruptWorkItem;
      if ( !*(_BYTE *)(*(_QWORD *)(a2 + 88) + 137LL) )
      {
        LOBYTE(v27[11]) = 1;
      }
    }
    else
    {
      v27[4] = Interrupter_WdfEvtInterruptDpc;
    }
    v25 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    if ( v15 )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v22) = v14;
      }
      else
      {
        LODWORD(v22) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v22) = 56;
    }
    v25 = off_1400701F8;
    *((_QWORD *)&v23 + 1) = 0x100000001LL;
    *((_QWORD *)&v22 + 1) = Interrupter_WdfEvtCleanupCallback;
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int128 *, __int64 *))(WdfFunctions_01033 + 1128))(
            WdfDriverGlobals,
            a1,
            v27,
            &v22,
            &v30);
    v11 = v10;
    if ( v10 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v11;
      }
      v12 = 13;
      goto LABEL_12;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 14;
      goto LABEL_34;
    }
  }
  else
  {
    v22 = 0LL;
    v25 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v22) = -1;
      }
      else
      {
        LODWORD(v22) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v22) = 56;
    }
    v25 = off_1400701F8;
    *(_QWORD *)&v24 = a1;
    *((_QWORD *)&v23 + 1) = 0x100000001LL;
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64 *))(WdfFunctions_01033 + 1656))(
            WdfDriverGlobals,
            &v22,
            &v30);
    v11 = v10;
    if ( v10 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 11;
LABEL_12:
        *(_DWORD *)v21 = v10;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a2 + 72),
          2u,
          9u,
          v12,
          (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
          *(_QWORD *)v21);
        return v11;
      }
      return v11;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 12;
LABEL_34:
      WPP_RECORDER_SF_qd(
        *(PVOID *)(a2 + 72),
        4u,
        9u,
        v13,
        (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
        v30,
        a3);
    }
  }
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          v30,
          off_1400701F8);
  *(_QWORD *)v16 = v30;
  *(_QWORD *)(v16 + 8) = a2;
  *(_DWORD *)(v16 + 32) = a3;
  if ( !Controller_IsSecureDevice(a2) || *(_BYTE *)(*(_QWORD *)(a2 + 88) + 137LL) )
  {
    v17 = 0;
    v18 = 0;
  }
  else
  {
    v17 = 1;
    v18 = 1;
  }
  *(_BYTE *)(v16 + 232) = v18;
  v10 = DynamicLock_Create(v30, *(void **)(a2 + 72), v17, (__int64 *)(v16 + 224));
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v11;
    }
    v12 = 15;
    goto LABEL_12;
  }
  Counter_CreateInterrupterInstance(v16);
  *a6 = v16;
  v19 = a7;
  if ( a7 )
  {
    v22 = 0LL;
    v25 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x26 )
      {
        LODWORD(v22) = -1;
      }
      else
      {
        LODWORD(v22) = *(_DWORD *)(WdfStructures + 304);
      }
    }
    else
    {
      LODWORD(v22) = 56;
    }
    v25 = off_140070040;
    *((_QWORD *)&v23 + 1) = 0x100000001LL;
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD **))(WdfFunctions_01033 + 1624))(
            WdfDriverGlobals,
            v30,
            &v22,
            &v26);
    v11 = v10;
    if ( v10 >= 0 )
    {
      *v26 = a1;
      v26[1] = a2;
      *v19 = v26;
      return v11;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 16;
      goto LABEL_12;
    }
  }
  return v11;
}
