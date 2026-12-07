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
 *     WPP_RECORDER_SF_DD
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Register_ControllerReset(__int64 a1, char a2)
{
  unsigned int *v4; // r14
  int v5; // eax
  unsigned int v6; // edi
  int v7; // ebp
  unsigned int v8; // esi
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v12; // rcx
  int v13; // eax
  USHORT v14; // r9
  void (*v15)(void); // rax
  __int64 v16; // [rsp+28h] [rbp-60h]
  __int64 v17; // [rsp+30h] [rbp-58h]
  LARGE_INTEGER Interval; // [rsp+90h] [rbp+8h] BYREF

  Interval.QuadPart = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x45u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
  }
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
  {
    return 0;
  }
  v4 = *(unsigned int **)(a1 + 32);
  v5 = Register_WaitForControllerReady(a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v6;
    }
    v14 = 70;
    goto LABEL_35;
  }
  if ( a2 || (XilRegister_ReadUlong(a1, v4 + 1) & 1) != 0 )
  {
    Register_SetClearSSICPortUnused(a1, 0);
    XilRegister_WriteUlong(a1, v4, 2);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 744LL) & 2) != 0 )
    {
      Interval.QuadPart = -10000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      v7 = 1;
      v8 = 2;
    }
    else
    {
      v7 = 0;
      v8 = 1;
    }
    v9 = v7;
    while ( (XilRegister_ReadUlong(a1, v4) & 2) != 0 )
    {
      if ( v7 == 100 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v16) = v9;
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            1u,
            6u,
            0x4Au,
            (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
            v16);
        }
        Etw_StartDeviceFail(*(__int64 **)(a1 + 8), v10, 3);
        return (unsigned int)-1073741823;
      }
      Interval.QuadPart = -10000LL * v8;
      KeDelayExecutionThread(0, 0, &Interval);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v17) = v8;
        LODWORD(v16) = v7;
        WPP_RECORDER_SF_DD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0x4Bu,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          v16,
          v17);
      }
      v9 += v8;
      v13 = 2 * v8;
      ++v7;
      if ( v8 == 16 )
      {
        v13 = 16;
      }
      v8 = v13;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = v9;
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x48u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        v16);
    }
    if ( v9 > 0x32 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v16) = v9;
      WPP_RECORDER_SF_D(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        0x49u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        v16);
    }
    v5 = Register_WaitForControllerReady(a1);
    v6 = v5;
    if ( v5 >= 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 752LL) & 0x10) != 0 )
      {
        Interval.QuadPart = -1000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x2000000) != 0 )
      {
        Interval.QuadPart = -1800000LL;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      v12 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL);
      if ( v12 )
      {
        v15 = *(void (**)(void))(v12 + 32);
        if ( v15 )
        {
          v15();
        }
      }
      Register_RestoreRyzenFeatureBitsPostReset(a1);
      Register_DisableComplianceModeCapability(a1);
      return v6;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v6;
    }
    v14 = 76;
LABEL_35:
    LODWORD(v16) = v5;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      v14,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      v16);
    return v6;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      0x47u,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
  }
  return (unsigned int)-1073741823;
}
