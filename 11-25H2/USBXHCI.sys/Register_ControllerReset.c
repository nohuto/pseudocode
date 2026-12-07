/*
 * XREFs of Register_ControllerReset
 * Callers:
 *     Controller_InternalReset
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0Exit
 *     Register_PrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     Etw_StartDeviceFail
 *     Register_DisableComplianceModeCapability
 *     Register_RestoreRyzenFeatureBitsPostReset
 *     Register_SetClearSSICPortUnused
 *     Register_WaitForControllerReady
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Register_ControllerReset(__int64 a1, char a2)
{
  __int64 *v4; // rsi
  unsigned int *v5; // r15
  int v6; // eax
  unsigned int v7; // edi
  __int64 *v8; // rdi
  int v9; // ebp
  unsigned int v10; // r14d
  unsigned int v11; // edi
  __int64 v12; // rdx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  void (*v17)(void); // rax
  __int64 v18; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-38h]
  LARGE_INTEGER Interval; // [rsp+70h] [rbp+8h] BYREF

  Interval.QuadPart = 0LL;
  v4 = (__int64 *)(a1 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(*v4 + 72), 4u, 6u, 0x45u, (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
  }
  if ( !Controller_IsControllerAccessible(*v4) )
  {
    return 0;
  }
  v5 = *(unsigned int **)(a1 + 32);
  v6 = Register_WaitForControllerReady(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*v4 + 72),
        2u,
        6u,
        0x46u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        v6);
    }
    return v7;
  }
  v8 = v4;
  if ( !a2 )
  {
    if ( (XilRegister_ReadUlong(a1, v5 + 1) & 1) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(*v4 + 72), 2u, 6u, 0x47u, (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
      }
      return (unsigned int)-1073741823;
    }
    v8 = (__int64 *)(a1 + 8);
  }
  Register_SetClearSSICPortUnused(a1, 0);
  XilRegister_WriteUlong(a1, v5, 2);
  v9 = 0;
  v10 = 1;
  if ( (*(_QWORD *)(*v4 + 744) & 2) != 0 )
  {
    Interval.QuadPart = -10000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    v9 = 1;
    v4 = v8;
    v10 = 2;
  }
  v11 = v9;
  while ( (XilRegister_ReadUlong(a1, v5) & 2) != 0 )
  {
    if ( v9 == 100 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v18) = v11;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          1u,
          6u,
          0x4Au,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          v18);
      }
      Etw_StartDeviceFail(*(__int64 **)(a1 + 8), v12, 3);
      return (unsigned int)-1073741823;
    }
    Interval.QuadPart = -10000LL * v10;
    KeDelayExecutionThread(0, 0, &Interval);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = v10;
      LODWORD(v18) = v9;
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*v4 + 72),
        4u,
        6u,
        0x4Bu,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        v18,
        v19);
    }
    v11 += v10;
    v16 = 2 * v10;
    ++v9;
    if ( v10 == 16 )
    {
      v16 = 16;
    }
    v10 = v16;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v18) = v11;
    WPP_RECORDER_SF_D(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x48u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      v18);
  }
  if ( v11 > 0x32 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v18) = v11;
    WPP_RECORDER_SF_D(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      0x49u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      v18);
  }
  v14 = Register_WaitForControllerReady(a1);
  v7 = v14;
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v18) = v14;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        0x4Cu,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        v18);
    }
  }
  else
  {
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 752LL) & 0x10) != 0 )
    {
      Interval.QuadPart = -1000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x2000000LL) != 0 )
    {
      Interval.QuadPart = -1800000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL);
    if ( v15 )
    {
      v17 = *(void (**)(void))(v15 + 32);
      if ( v17 )
      {
        v17();
      }
    }
    Register_RestoreRyzenFeatureBitsPostReset(a1);
    Register_DisableComplianceModeCapability(a1);
  }
  return v7;
}
