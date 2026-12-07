/*
 * XREFs of wil_details_ReevaluateOnFeatureConfigurationChange
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     wil_details_EvaluateFeatureDependencies
 */

void __fastcall wil_details_ReevaluateOnFeatureConfigurationChange(PVOID Context)
{
  _UNKNOWN **i; // rbx
  RTL_FEATURE_ID v2; // ecx
  NTSTATUS v3; // eax
  __int16 v4; // dx
  __int16 v5; // dx
  ULONGLONG ChangeStamp; // [rsp+20h] [rbp-28h] BYREF
  _RTL_FEATURE_CONFIGURATION FeatureConfiguration; // [rsp+28h] [rbp-20h] BYREF

  for ( i = &wil_details_featureDescriptors_a; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
  {
    if ( *i )
    {
LABEL_23:
      if ( !i )
      {
        break;
      }
      if ( !*((_BYTE *)i + 29) && !*((_BYTE *)i + 30) && !*((_BYTE *)i + 28) )
      {
        v2 = *((_DWORD *)i + 6);
        *(_QWORD *)&FeatureConfiguration.FeatureId = 0LL;
        FeatureConfiguration.VariantPayload = 0;
        ChangeStamp = 0LL;
        v3 = RtlQueryFeatureConfiguration(v2, RtlFeatureConfigurationRuntime, &ChangeStamp, &FeatureConfiguration);
        if ( v3 == STATUS_NO_DATA_DETECTED || v3 == STATUS_NOT_FOUND )
        {
          goto LABEL_16;
        }
        if ( v3 )
        {
          if ( v3 == STATUS_BUFFER_ALL_ZEROS )
          {
            v4 = *((_BYTE *)&FeatureConfiguration + 4) & 0x80;
            goto LABEL_15;
          }
LABEL_16:
          v5 = 518;
        }
        else
        {
          v4 = *((_BYTE *)&FeatureConfiguration + 4) & 0xB0 | (4 * (*((_BYTE *)&FeatureConfiguration + 4) & 0x40));
LABEL_15:
          v5 = (8 * v4) | 0x206;
        }
        _InterlockedXor((volatile signed __int32 *)*i, ((unsigned __int16)v5 ^ (unsigned __int16)*(_DWORD *)*i) & 0xF80);
      }
      for ( i += 7; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i )
        {
          goto LABEL_23;
        }
      }
      break;
    }
  }
  wil_details_EvaluateFeatureDependencies();
}
