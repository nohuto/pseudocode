/*
 * XREFs of wil_details_PopulateInitialConfiguredFeatureStates
 * Callers:
 *     wil_InitializeFeatureStaging
 * Callees:
 *     __security_check_cookie
 */

void wil_details_PopulateInitialConfiguredFeatureStates()
{
  _UNKNOWN **i; // rbx
  NTSTATUS v1; // eax
  ULONGLONG *v2; // rcx
  _QWORD *v3; // rcx
  ULONGLONG ChangeStamp; // [rsp+20h] [rbp-28h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+28h] [rbp-20h] BYREF

  for ( i = &wil_details_featureDescriptors_a; ; ++i )
  {
    if ( i >= (_UNKNOWN **)&wil_details_featureDescriptors_z )
    {
      return;
    }
    if ( *i )
    {
      break;
    }
  }
LABEL_20:
  if ( !i )
  {
    return;
  }
  ChangeStamp = 0LL;
  *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
  FeatureConfiguration.VariantPayload = 0;
  if ( *((_BYTE *)i + 29) || *((_BYTE *)i + 30) )
  {
    goto LABEL_14;
  }
  v1 = RtlQueryFeatureConfiguration(
         *((_DWORD *)i + 6),
         (RTL_FEATURE_CONFIGURATION_TYPE)((unsigned __int8)(*((_BYTE *)i + 28) - 2) > 1u),
         &ChangeStamp,
         &FeatureConfiguration);
  if ( v1 != STATUS_NO_DATA_DETECTED )
  {
    if ( v1 != STATUS_NOT_FOUND )
    {
      if ( !v1 )
      {
        ChangeStamp = (8
                     * (*((_BYTE *)&FeatureConfiguration + 4) & 0xB0 | (4
                                                                      * (*((_BYTE *)&FeatureConfiguration + 4) & 0x40u)))) | 0x40206LL;
        goto LABEL_15;
      }
      if ( v1 == STATUS_BUFFER_ALL_ZEROS )
      {
        ChangeStamp = (8 * (*((_BYTE *)&FeatureConfiguration + 4) & 0x80u)) | 0x40206LL;
        goto LABEL_15;
      }
    }
LABEL_14:
    ChangeStamp = 262662LL;
LABEL_15:
    v2 = (ULONGLONG *)*i;
    i += 7;
    *v2 = ChangeStamp;
    while ( i < (_UNKNOWN **)&wil_details_featureDescriptors_z )
    {
      if ( *i )
      {
        goto LABEL_20;
      }
      ++i;
    }
    return;
  }
  ChangeStamp = 262662LL;
LABEL_23:
  v3 = *i;
  i += 7;
  *v3 = 262662LL;
  while ( i < (_UNKNOWN **)&wil_details_featureDescriptors_z )
  {
    if ( *i )
    {
      if ( i )
      {
        goto LABEL_23;
      }
      return;
    }
    ++i;
  }
}
