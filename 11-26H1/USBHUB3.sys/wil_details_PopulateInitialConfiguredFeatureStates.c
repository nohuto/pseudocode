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
  char v1; // al
  RTL_FEATURE_CONFIGURATION_TYPE v2; // edx
  NTSTATUS v3; // eax
  ULONGLONG *v4; // rcx
  _QWORD *v5; // rcx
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
LABEL_24:
  if ( !i )
  {
    return;
  }
  *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
  FeatureConfiguration.VariantPayload = 0;
  ChangeStamp = 0LL;
  if ( *((_BYTE *)i + 29) || *((_BYTE *)i + 30) )
  {
    goto LABEL_18;
  }
  v1 = *((_BYTE *)i + 28);
  v2 = v1 != 3 && v1 != 2;
  v3 = RtlQueryFeatureConfiguration(*((_DWORD *)i + 6), v2, &ChangeStamp, &FeatureConfiguration);
  if ( v3 != STATUS_NO_DATA_DETECTED )
  {
    if ( v3 != STATUS_NOT_FOUND )
    {
      if ( !v3 )
      {
        ChangeStamp = (8
                     * (*((_BYTE *)&FeatureConfiguration + 4) & 0xB0 | (4
                                                                      * (*((_BYTE *)&FeatureConfiguration + 4) & 0x40u)))) | 0x206LL;
        goto LABEL_19;
      }
      if ( v3 == STATUS_BUFFER_ALL_ZEROS )
      {
        ChangeStamp = (8 * (*((_BYTE *)&FeatureConfiguration + 4) & 0x80u)) | 0x206LL;
        goto LABEL_19;
      }
    }
LABEL_18:
    ChangeStamp = 518LL;
LABEL_19:
    v4 = (ULONGLONG *)*i;
    i += 7;
    *v4 = ChangeStamp;
    while ( i < (_UNKNOWN **)&wil_details_featureDescriptors_z )
    {
      if ( *i )
      {
        goto LABEL_24;
      }
      ++i;
    }
    return;
  }
  ChangeStamp = 518LL;
LABEL_27:
  v5 = *i;
  i += 7;
  *v5 = 518LL;
  while ( i < (_UNKNOWN **)&wil_details_featureDescriptors_z )
  {
    if ( *i )
    {
      if ( i )
      {
        goto LABEL_27;
      }
      return;
    }
    ++i;
  }
}
