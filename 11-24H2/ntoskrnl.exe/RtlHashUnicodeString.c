/*
 * XREFs of RtlHashUnicodeString
 * Callers:
 *     CarLiveDumpCallBack
 *     KsepCacheDeviceHash
 *     KsepCacheHwIdHash
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgBuildDriverNodeStrongName
 *     PiDmObjectCreate
 *     PipInitDeviceOverrideCache
 *     PiUEventHashStringIntoBucket
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopPluginQuerySocSubsystemBlockingTime
 *     PopPluginQuerySocSubsystemMetadata
 *     SepComputeCachedHandlesEntrySignature
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS __stdcall RtlHashUnicodeString(
        PCUNICODE_STRING String,
        BOOLEAN CaseInSensitive,
        ULONG HashAlgorithm,
        PULONG HashValue)
{
  char v5; // dl
  __int64 v6; // rbx
  unsigned int v7; // r8d
  __int64 v8; // r9
  ULONG v9; // r10d
  unsigned __int16 *v10; // r11
  unsigned __int16 *v11; // r9
  int v12; // r11d
  unsigned __int64 v13; // rax
  int v15; // ecx

  v6 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
  if ( !v10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = (unsigned __int16 *)*((_QWORD *)v10 + 1);
  *HashValue = v9;
  v12 = *v10 >> 1;
  if ( v7 > 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( v12 )
  {
    if ( v5 )
    {
      do
      {
        v13 = *v11++;
        --v12;
        if ( (unsigned int)v13 >= 0x61 )
        {
          if ( (unsigned int)v13 > 0x7A )
          {
            if ( v6 )
            {
              if ( (unsigned __int16)v13 >= 0xC0u )
              {
                LOWORD(v13) = *(_WORD *)(v6
                                       + 2
                                       * ((v13 & 0xF)
                                        + *(unsigned __int16 *)(v6
                                                              + 2LL
                                                              * (((unsigned __int8)v13 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v6 + 2 * (v13 >> 8))))))
                            + v13;
              }
            }
          }
          else
          {
            LOWORD(v13) = v13 - 32;
          }
        }
        v9 = (unsigned __int16)v13 + 65599 * v9;
      }
      while ( v12 );
    }
    else
    {
      do
      {
        v15 = *v11++;
        v9 = v15 + 65599 * v9;
        --v12;
      }
      while ( v12 );
    }
  }
  *HashValue = v9;
  return 0;
}
