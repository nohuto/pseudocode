/*
 * XREFs of ACPIPccLegacyInitialize
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     ACPIAmliEvaluateOsc
 *     ACPIAmliEvaluatePcch
 *     AcpiPccInitTypeLegacySubspace
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ACPIPccLegacyInitialize(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v2; // r8
  int inited; // edi
  __int64 *v4; // rcx
  _DWORD *Pool2; // rax
  __int64 v6; // rbx
  __int64 v8; // rcx
  int v9[4]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v10[44]; // [rsp+40h] [rbp-30h] BYREF
  __int16 v11; // [rsp+6Ch] [rbp-4h]
  int v12; // [rsp+90h] [rbp+20h] BYREF
  int v13; // [rsp+94h] [rbp+24h]
  int v14; // [rsp+98h] [rbp+28h] BYREF
  int v15; // [rsp+9Ch] [rbp+2Ch]

  v13 = HIDWORD(a1);
  v1 = RootDeviceExtension;
  v12 = 1;
  memset(v10, 0, sizeof(v10));
  v11 = 0;
  EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_PCC, (__int64)&v12);
  if ( v12 == 2 )
  {
    return (unsigned int)-1073741823;
  }
  v14 = 0;
  v15 = 1;
  v4 = *(__int64 **)(v1 + 760);
  *(_OWORD *)v9 = SB_OSC_PCC_UUID;
  ACPIAmliEvaluateOsc(v4, (__int64)v9, v2, 2u, &v14);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x338uLL, 'MpcA');
  v6 = (__int64)Pool2;
  if ( !Pool2 )
  {
    inited = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0xAu,
        (LPGUID)&WPP_ea8b413dcef53ae066f7a59abc49a3c8_Traceguids);
    }
    return (unsigned int)inited;
  }
  Pool2[1] = -1;
  *(_BYTE *)Pool2 = -1;
  inited = ACPIAmliEvaluatePcch(
             *(__int64 **)(v1 + 760),
             (__int64)v10,
             (__int64)(Pool2 + 26),
             (_QWORD *)Pool2 + 11,
             (_QWORD *)Pool2 + 10);
  if ( inited < 0 )
  {
    *(_DWORD *)(v6 + 816) = 9;
LABEL_8:
    ExFreePoolWithTag((PVOID)v6, 'MpcA');
    return (unsigned int)inited;
  }
  if ( v10[3] || (v10[4] & 4) == 0 || (v10[4] & 8) == 0 || (v10[5] & 1) == 0 )
  {
    *(_DWORD *)(v6 + 816) = 2;
    inited = -1073741823;
    goto LABEL_8;
  }
  *(_DWORD *)(v6 + 128) = *(_DWORD *)&v10[38];
  *(_QWORD *)(v6 + 120) = *(_QWORD *)&v10[14];
  inited = AcpiPccInitTypeLegacySubspace((char *)v6);
  if ( inited < 0 )
  {
    goto LABEL_8;
  }
  v8 = *(_QWORD *)(v6 + 56);
  *(_DWORD *)(v6 + 48) = *(_DWORD *)(v6 + 128);
  *(_QWORD *)(v6 + 40) = v8;
  *(_QWORD *)(v6 + 64) = v8 + 12;
  *(_QWORD *)(v6 + 72) = v8 + 14;
  *(_DWORD *)(v6 + 8) = *(_DWORD *)(v6 + 8) & 0xFFFFFFE1 | 4;
  if ( (*(_BYTE *)(v8 + 8) & 1) != 0 )
  {
    *(_DWORD *)(v6 + 12) = 1;
  }
  *(_DWORD *)(v6 + 16) = 1;
  AcpiPccLegacySubspace = v6;
  return (unsigned int)inited;
}
