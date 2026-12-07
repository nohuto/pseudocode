/*
 * XREFs of ACPILoadProcessRSDT
 * Callers:
 *     ACPIInitialize
 * Callees:
 *     _guard_dispatch_icall
 *     ACPILoadAddDynamicDataBlockTable
 *     ACPILoadProcessFADT
 *     ACPIPccInitialize
 *     ACPIRegDumpAcpiTables
 *     ACPIRegReadAMLRegistryEntry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_q
 */

__int64 ACPILoadProcessRSDT()
{
  unsigned int *v0; // rax
  unsigned int *v1; // r14
  unsigned int v2; // ebp
  char v3; // r12
  char v4; // r13
  int v5; // ebx
  __int64 i; // r15
  _OWORD *v7; // rsi
  int v8; // eax
  _OWORD *Pool2; // rax
  char v10; // dl
  int v11; // eax
  USHORT v12; // r9
  _DWORD *v13; // rax
  PVOID v14; // rsi
  char v16[8]; // [rsp+28h] [rbp-40h]
  PVOID v17; // [rsp+70h] [rbp+8h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  v0 = (unsigned int *)(*(__int64 (**)(void))(PmHalDispatchTable + 112))();
  v1 = v0;
  if ( !v0 || (v2 = *v0) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1072431079;
    }
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      6u,
      0x12u,
      (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
LABEL_58:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0x1Au,
        (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
    }
    return (unsigned int)-1072431079;
  }
  v3 = 0;
  v4 = 0;
  LOBYTE(v17) = 0;
  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x13u,
      (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
      v2);
  }
  for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
  {
    v7 = *(_OWORD **)&v1[2 * i + 2];
    v8 = *(_DWORD *)v7;
    if ( *(_DWORD *)v7 == 1414742611 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          6u,
          0x14u,
          (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
          *(_QWORD *)&v1[2 * i + 2]);
      }
      continue;
    }
    if ( v8 != 1346584902 && v8 != 1413763923 && v8 != 1413763920 && v8 != 1128878145 && v8 != 1413694288 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v16 = *(_DWORD *)v7;
        WPP_RECORDER_SF_L(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          6u,
          0x15u,
          (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
          *(_QWORD *)v16);
      }
      continue;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x24uLL, 'tpcA');
    P = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_43;
    }
    *Pool2 = *v7;
    Pool2[1] = v7[1];
    *((_DWORD *)Pool2 + 8) = *((_DWORD *)v7 + 8);
    *((_DWORD *)Pool2 + 1) = 36;
    if ( ACPIRegReadAMLRegistryEntry((const void **)&P, v10) )
    {
      v7 = P;
    }
    else
    {
      ExFreePoolWithTag(P, 0);
    }
    switch ( *(_DWORD *)v7 )
    {
      case 0x43495041:
        if ( !v4 )
        {
          v4 = 1;
          *((_QWORD *)AcpiInformation + 4) = v7;
          break;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 23;
          goto LABEL_40;
        }
        break;
      case 0x50434146:
        if ( !v3 )
        {
          v3 = 1;
          *((_QWORD *)AcpiInformation + 1) = v7;
          v11 = ACPILoadProcessFADT();
          goto LABEL_27;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 22;
          goto LABEL_40;
        }
        break;
      case 0x54434350:
        if ( !(_BYTE)v17 )
        {
          LOBYTE(v17) = 1;
          v11 = ACPIPccInitialize((__int64)v7);
          goto LABEL_27;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 24;
LABEL_40:
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            6u,
            v12,
            (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
        }
        break;
      case 0x54445350:
      case 0x54445353:
        v11 = ACPILoadAddDynamicDataBlockTable((__int64)v7, 0);
LABEL_27:
        v5 = v11;
        break;
    }
    if ( v5 < 0 )
    {
      goto LABEL_54;
    }
  }
  if ( g_SimulatorCallbackObject || AcpiLoadSimulatorTable )
  {
    v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x24uLL, 'tpcA');
    v17 = v13;
    if ( !v13 )
    {
LABEL_43:
      v5 = -1073741670;
      goto LABEL_54;
    }
    *v13 = 1413763923;
    v13[1] = 36;
    *((_WORD *)v13 + 4) = 1;
    v13[6] = 1;
    v13[8] = 1;
    *(_DWORD *)((char *)v13 + 10) = 1413894989;
    *((_QWORD *)v13 + 2) = 0x7274616C756D6973LL;
    v13[7] = 1413894989;
    if ( ACPIRegReadAMLRegistryEntry((const void **)&v17, 77) )
    {
      v14 = v17;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          6u,
          0x19u,
          (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
          v17);
      }
      v5 = ACPILoadAddDynamicDataBlockTable((__int64)v14, 0);
      if ( v5 < 0 )
      {
        ExFreePoolWithTag(v14, 0);
        goto LABEL_54;
      }
    }
    else
    {
      ExFreePoolWithTag(v17, 0);
    }
  }
  ACPIRegDumpAcpiTables();
LABEL_54:
  if ( !v3 )
  {
    goto LABEL_58;
  }
  return (unsigned int)v5;
}
