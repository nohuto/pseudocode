/*
 * XREFs of IommupDeviceEnablePasidTaggedDma
 * Callers:
 *     HalpIommuCreateDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
 *     HalpDmaGetIommuInterface
 *     HalpGetCpuInfo
 *     HalpIommuIsDmarStageCompatible
 *     IommupDeviceEnableSvm
 *     IommupDeviceGetPasidSettings
 *     IommupHvIsStage1DmarCompatible
 */

__int64 __fastcall IommupDeviceEnablePasidTaggedDma(__int64 a1, __int64 *a2)
{
  int PasidSettings; // ebx
  char v4; // r14
  char v5; // si
  struct _NAMED_PIPE_CREATE_PARAMETERS *v6; // rcx
  char v7; // al
  char IsStage1DmarCompatible; // al
  char v10; // [rsp+50h] [rbp+30h] BYREF
  char v11; // [rsp+60h] [rbp+40h] BYREF
  char v12; // [rsp+68h] [rbp+48h] BYREF

  *(_WORD *)(a1 + 273) = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  PasidSettings = IommupDeviceGetPasidSettings(a2, &v11, &v10, &v12);
  if ( PasidSettings < 0 )
  {
    goto LABEL_19;
  }
  v4 = v11;
  v5 = v10;
  if ( v11 )
  {
    if ( v10 )
    {
      PasidSettings = -1073741776;
      goto LABEL_19;
    }
  }
  else if ( !v10 )
  {
    return (unsigned int)PasidSettings;
  }
  v10 = 0;
  if ( !(unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline()
    && HalpGetCpuInfo(0LL, 0LL, 0LL, (unsigned __int8 *)&v10)
    && v10 == 2
    || (v6 = *(struct _NAMED_PIPE_CREATE_PARAMETERS **)(a1 + 8),
        v7 = v12,
        *(_BYTE *)(a1 + 273) = v4,
        *(_BYTE *)(a1 + 274) = 1,
        *(_BYTE *)(a1 + 272) = v7,
        !v6) )
  {
    PasidSettings = -1073741637;
LABEL_19:
    *(_WORD *)(a1 + 273) = 0;
    *(_BYTE *)(a1 + 272) = 0;
    return (unsigned int)PasidSettings;
  }
  PasidSettings = HalpDmaGetIommuInterface(v6, a1 + 280);
  if ( PasidSettings < 0 )
  {
    goto LABEL_19;
  }
  if ( HalpHvIommu )
  {
    IsStage1DmarCompatible = IommupHvIsStage1DmarCompatible(*(_DWORD **)a1, v4);
  }
  else
  {
    IsStage1DmarCompatible = HalpIommuIsDmarStageCompatible(*(_QWORD *)(a1 + 32), 1);
  }
  if ( !IsStage1DmarCompatible )
  {
    PasidSettings = -1073741637;
LABEL_18:
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 288));
    goto LABEL_19;
  }
  PasidSettings = IommupDeviceEnableSvm(a1, v5);
  if ( PasidSettings < 0 )
  {
    goto LABEL_18;
  }
  return (unsigned int)PasidSettings;
}
