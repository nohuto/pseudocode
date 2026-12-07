/*
 * XREFs of ACPIProcessHardwareInformation
 * Callers:
 *     ACPILoadProcessFADT
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIAssert
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 */

__int64 ACPIProcessHardwareInformation()
{
  __int64 v0; // rbx
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  __int16 v5; // dx
  bool v6; // zf
  unsigned __int16 v7; // dx
  unsigned int v8; // esi
  char *Pool2; // rax
  __int64 v11; // rcx
  USHORT v12; // r9
  USHORT v13; // r9

  v0 = *((_QWORD *)AcpiInformation + 1);
  *((_QWORD *)AcpiInformation + 13) = *(unsigned int *)(v0 + 48);
  *((_WORD *)AcpiInformation + 50) = -1;
  if ( (*(int (__fastcall **)(__int64))(PmHalDispatchTable + 120))(6LL) >= 0 )
  {
    *((_BYTE *)AcpiInformation + 85) = *(_BYTE *)(v0 + 92);
    ACPIAssert(*(_BYTE *)(v0 + 92) != 0, 4107LL, v1, v2);
  }
  if ( (*(int (__fastcall **)(__int64))(PmHalDispatchTable + 120))(7LL) >= 0 )
  {
    *((_BYTE *)AcpiInformation + 96) = *(_BYTE *)(v0 + 93);
    *((_WORD *)AcpiInformation + 50) = *(unsigned __int8 *)(v0 + 94);
    ACPIAssert(*(_BYTE *)(v0 + 93) != 0, 4108LL, v3, v4);
  }
  *((_WORD *)AcpiInformation + 43) = *((_BYTE *)AcpiInformation + 85) >> 1;
  v5 = *((_BYTE *)AcpiInformation + 96) >> 1;
  *((_WORD *)AcpiInformation + 49) = v5;
  v6 = *((_WORD *)AcpiInformation + 43) + v5 == 0;
  v7 = *((_WORD *)AcpiInformation + 43) + v5;
  *((_WORD *)AcpiInformation + 51) = v7;
  if ( !v6 )
  {
    v8 = 21 * v7;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'gpcA');
    GpeTable = Pool2;
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_L(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x1Fu,
          (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
          v8);
      }
      return 3221225626LL;
    }
    GpeHandlerRegistered = Pool2;
    LODWORD(GpeTableSize) = v8;
    GpeEnable = &Pool2[*((unsigned __int16 *)AcpiInformation + 51)];
    GpeCurEnable = (char *)GpeEnable + *((unsigned __int16 *)AcpiInformation + 51);
    GpeIsLevel = (char *)GpeCurEnable + *((unsigned __int16 *)AcpiInformation + 51);
    GpeHandlerType = (char *)GpeIsLevel + *((unsigned __int16 *)AcpiInformation + 51);
    GpeWakeEnable = (char *)GpeHandlerType + *((unsigned __int16 *)AcpiInformation + 51);
    GpeWakeHandler = (char *)GpeWakeEnable + *((unsigned __int16 *)AcpiInformation + 51);
    GpeSpecialHandler = (char *)GpeWakeHandler + *((unsigned __int16 *)AcpiInformation + 51);
    GpePending = (char *)GpeSpecialHandler + *((unsigned __int16 *)AcpiInformation + 51);
    GpeRunMethod = (char *)GpePending + *((unsigned __int16 *)AcpiInformation + 51);
    GpeComplete = (char *)GpeRunMethod + *((unsigned __int16 *)AcpiInformation + 51);
    v11 = *((unsigned __int16 *)AcpiInformation + 51);
    GpeSavedWakeMask = (char *)GpeComplete + v11;
    GpeSavedWakeStatus = (char *)GpeComplete + 2 * v11;
    GpeMap = (__int64)GpeComplete + 2 * v11 + v11;
  }
  *((_WORD *)AcpiInformation + 56) = 32;
  if ( (*(_BYTE *)(v0 + 112) & 0x10) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_17;
    }
    v12 = 33;
  }
  else
  {
    *((_WORD *)AcpiInformation + 56) |= 0x100u;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_17;
    }
    v12 = 32;
  }
  WPP_RECORDER_SF_(
    WPP_GLOBAL_Control->AutoLogContext,
    4u,
    6u,
    v12,
    (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
LABEL_17:
  if ( (*(_BYTE *)(v0 + 112) & 0x20) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 35;
      goto LABEL_22;
    }
  }
  else
  {
    *((_WORD *)AcpiInformation + 56) |= 0x200u;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 34;
LABEL_22:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        v13,
        (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
    }
  }
  if ( (*(_DWORD *)(v0 + 112) & 0x4000) != 0 )
  {
    *((_WORD *)AcpiInformation + 56) |= 0x4000u;
  }
  return 0LL;
}
