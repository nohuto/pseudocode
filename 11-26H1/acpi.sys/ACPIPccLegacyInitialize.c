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
  _OWORD v10[3]; // [rsp+40h] [rbp-30h] BYREF
  int v11; // [rsp+90h] [rbp+20h] BYREF
  int v12; // [rsp+94h] [rbp+24h]
  int v13; // [rsp+98h] [rbp+28h] BYREF
  int v14; // [rsp+9Ch] [rbp+2Ch]

  v12 = HIDWORD(a1);
  v1 = RootDeviceExtension;
  v11 = 1;
  memset(v10, 0, 46);
  EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_PCC, (__int64)&v11);
  if ( v11 == 2 )
  {
    return (unsigned int)-1073741823;
  }
  v13 = 0;
  v14 = 1;
  v4 = *(__int64 **)(v1 + 760);
  *(_OWORD *)v9 = SB_OSC_PCC_UUID;
  ACPIAmliEvaluateOsc(v4, (__int64)v9, v2, 2u, &v13);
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
        (LPGUID)&WPP_cc72d47764df3397336cff0a641bfca0_Traceguids);
    }
    return (unsigned int)inited;
  }
  *(_BYTE *)Pool2 = -1;
  Pool2[1] = -1;
  inited = ACPIAmliEvaluatePcch(
             *(__int64 **)(v1 + 760),
             v10,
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
  if ( BYTE3(v10[0]) || (BYTE4(v10[0]) & 4) == 0 || (BYTE4(v10[0]) & 8) == 0 || (BYTE5(v10[0]) & 1) == 0 )
  {
    *(_DWORD *)(v6 + 816) = 2;
    inited = -1073741823;
    goto LABEL_8;
  }
  *(_DWORD *)(v6 + 128) = *(_DWORD *)((char *)&v10[2] + 6);
  *(_QWORD *)(v6 + 120) = *(_QWORD *)((char *)v10 + 14);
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
