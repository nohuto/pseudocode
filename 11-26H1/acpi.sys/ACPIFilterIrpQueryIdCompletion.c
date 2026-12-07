/*
 * XREFs of ACPIFilterIrpQueryIdCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBusAndFilterIrpQueryContainerId
 *     ACPIDebugGetIrpText
 *     ACPIEmQueryEnableD3ColdOnSurpriseRemovalRule
 *     ACPIEmQueryFailDeviceResetOnOpenHandles
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSetFlags
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIFilterIrpQueryIdCompletion(ULONG_PTR a1, __int64 a2)
{
  __int64 v2; // rax
  char v4; // bp
  unsigned __int8 v5; // r12
  __int64 v6; // rcx
  __int64 *DeviceExtension; // rbx
  _WORD *v8; // rdi
  int v9; // esi
  int v10; // eax
  int EnableD3ColdOnSurpriseRemovalRule; // eax
  int FailDeviceResetOnOpenHandles; // eax
  char *IrpText; // rax
  const char *v14; // r8
  const char *v15; // r10
  __int64 v17; // [rsp+60h] [rbp-38h] BYREF
  SIZE_T v18; // [rsp+68h] [rbp-30h] BYREF
  int v19; // [rsp+A8h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v19 = 0;
  v4 = 0;
  v18 = 0LL;
  v17 = 0LL;
  v5 = *(_BYTE *)(v2 + 1);
  DeviceExtension = (__int64 *)ACPIInternalGetDeviceExtension(a1);
  if ( DeviceExtension )
  {
    v8 = *(_WORD **)(a2 + 56);
    v9 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
    if ( v9 == 5 && (v10 = ACPIBusAndFilterIrpQueryContainerId(&v17, &v18, DeviceExtension), v4 = v10, v10 >= 0) )
    {
      *(_QWORD *)(a2 + 56) = v17;
      *(_DWORD *)(a2 + 48) = v10;
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 0);
      }
    }
    else
    {
      if ( (AcpiOverrideAttributes & 0x100000) != 0
        && (DeviceExtension[126] & 0x800000) == 0
        && (unsigned int)(v9 - 1) <= 1 )
      {
        if ( v8 )
        {
          EnableD3ColdOnSurpriseRemovalRule = ACPIEmQueryEnableD3ColdOnSurpriseRemovalRule(v9, v8, (__int64)&v19);
          v4 = EnableD3ColdOnSurpriseRemovalRule;
          if ( EnableD3ColdOnSurpriseRemovalRule >= 0 && v19 == 2 )
          {
            ACPIInternalSetFlags(DeviceExtension + 126, 0x800000uLL);
          }
        }
      }
      if ( (AcpiOverrideAttributes & 0x200000) != 0
        && (DeviceExtension[126] & 0x40000000) == 0
        && (unsigned int)(v9 - 1) <= 1 )
      {
        if ( v8 )
        {
          FailDeviceResetOnOpenHandles = ACPIEmQueryFailDeviceResetOnOpenHandles(v9, v8, (__int64)&v19);
          v4 = FailDeviceResetOnOpenHandles;
          if ( FailDeviceResetOnOpenHandles >= 0 && v19 == 2 )
          {
            ACPIInternalSetFlags(DeviceExtension + 126, 0x40000000uLL);
          }
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v6, v5);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x14u,
      (LPGUID)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
      a2,
      IrpText,
      v4,
      (char)DeviceExtension,
      v15,
      v14);
  }
  return 0LL;
}
