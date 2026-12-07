/*
 * XREFs of CheckFeatureOSSupport
 * Callers:
 *     IsFeatureEnabledUncached
 * Callees:
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_GraphicsKernel_ReadOnlyExistingSysMem__private_IsEnabledDeviceUsageNoInline
 *     Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall CheckFeatureOSSupport(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r8d
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d

  LOBYTE(a1) = *(_BYTE *)(a2 + 4) & 1;
  if ( a3 > 0x2F )
  {
    v9 = a3 - 49;
    if ( !v9 )
    {
      IsEnabledDeviceUsageNoInline = Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_24;
    }
    v10 = v9 - 268435410;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 2;
        if ( !v12 )
        {
          IsEnabledDeviceUsageNoInline = Feature_Servicing_GraphicsKernel_ReadOnlyExistingSysMem__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_24;
        }
        v13 = v12 - 3;
        if ( !v13 )
        {
          IsEnabledDeviceUsageNoInline = Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_24;
        }
        if ( v13 == 268435448 )
        {
          IsEnabledDeviceUsageNoInline = Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_24;
        }
        return a1;
      }
    }
LABEL_22:
    LOBYTE(a1) = 1;
    return a1;
  }
  if ( a3 == 47 )
  {
    IsEnabledDeviceUsageNoInline = Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline();
    goto LABEL_24;
  }
  v3 = a3 - 32;
  if ( !v3 || (v4 = v3 - 5) == 0 )
  {
    LOBYTE(a1) = 0;
    return a1;
  }
  v5 = v4 - 4;
  if ( !v5 )
  {
    goto LABEL_22;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    IsEnabledDeviceUsageNoInline = Feature_GKUSM__private_IsEnabledDeviceUsageNoInline();
    goto LABEL_24;
  }
  v7 = v6 - 3;
  if ( !v7 )
  {
    goto LABEL_22;
  }
  if ( v7 == 1 )
  {
    IsEnabledDeviceUsageNoInline = Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline(a1);
LABEL_24:
    LOBYTE(a1) = IsEnabledDeviceUsageNoInline != 0;
  }
  return a1;
}
