/*
 * XREFs of CheckFeatureOSSupport
 * Callers:
 *     IsFeatureEnabledUncached
 * Callees:
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     Feature_HardwareReserveLogicalAllocationFix__private_IsEnabledDeviceUsageNoInline
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_GraphicsKernel_ReadOnlyExistingSysMem__private_IsEnabledDeviceUsageNoInline
 *     Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall CheckFeatureOSSupport(__int64 a1, __int64 a2, unsigned int a3)
{
  char v3; // cl
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d

  v3 = *(_BYTE *)(a2 + 4) & 1;
  if ( a3 > 0x31 )
  {
    v11 = a3 - 268435459;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 2;
        if ( !v13 )
        {
          IsEnabledDeviceUsageNoInline = Feature_Servicing_GraphicsKernel_ReadOnlyExistingSysMem__private_IsEnabledDeviceUsageNoInline();
          return IsEnabledDeviceUsageNoInline != 0;
        }
        v14 = v13 - 3;
        if ( !v14 )
        {
          IsEnabledDeviceUsageNoInline = Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline();
          return IsEnabledDeviceUsageNoInline != 0;
        }
        v15 = v14 - 268435448;
        if ( !v15 )
        {
          IsEnabledDeviceUsageNoInline = Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline();
          return IsEnabledDeviceUsageNoInline != 0;
        }
        if ( v15 == 3 )
        {
          IsEnabledDeviceUsageNoInline = Feature_HardwareReserveLogicalAllocationFix__private_IsEnabledDeviceUsageNoInline();
          return IsEnabledDeviceUsageNoInline != 0;
        }
        return v3;
      }
    }
    return 1;
  }
  if ( a3 == 49 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline();
    return IsEnabledDeviceUsageNoInline != 0;
  }
  v4 = a3 - 32;
  if ( !v4 )
  {
    return 0;
  }
  v5 = v4 - 5;
  if ( !v5 )
  {
    return 0;
  }
  v6 = v5 - 4;
  if ( !v6 )
  {
    return 1;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    IsEnabledDeviceUsageNoInline = Feature_GKUSM__private_IsEnabledDeviceUsageNoInline();
    return IsEnabledDeviceUsageNoInline != 0;
  }
  v8 = v7 - 3;
  if ( !v8 )
  {
    return 1;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    IsEnabledDeviceUsageNoInline = Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline();
    return IsEnabledDeviceUsageNoInline != 0;
  }
  if ( v9 == 1 )
  {
    IsEnabledDeviceUsageNoInline = Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline();
    return IsEnabledDeviceUsageNoInline != 0;
  }
  return v3;
}
