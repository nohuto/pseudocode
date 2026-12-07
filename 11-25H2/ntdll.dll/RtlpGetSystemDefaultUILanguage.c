/*
 * XREFs of RtlpGetSystemDefaultUILanguage
 * Callers:
 *     RtlpCleanupRegistryKeys
 *     RtlpQueryDefaultUILanguage
 * Callees:
 *     NtIsUILanguageComitted
 *     NtQueryInstallUILanguage
 *     RtlpCreateProcessRegistryInfo
 *     RtlpLoadInstallLanguageFallback
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlpGetSystemDefaultUILanguage(LANGID DefaultUILanguageId, PLCID Lcid)
{
  int v2; // ebx
  PLCID v3; // rdi
  LANGID *v4; // rsi
  LANGID v5; // ax
  int v7; // eax
  LANGID InstallUILanguageId; // [rsp+30h] [rbp+8h] BYREF
  DWORD *v9; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v3 = Lcid;
  InstallUILanguageId = 0;
  v4 = (LANGID *)DefaultUILanguageId;
  v9 = 0LL;
  if ( DefaultUILanguageId )
  {
    *(_WORD *)DefaultUILanguageId = 0;
    if ( !Lcid && (v7 = RtlpCreateProcessRegistryInfo(&v9), v3 = v9, v2 = v7, v7 < 0)
      || !v3
      || (v5 = *((_WORD *)v3 + 2)) == 0 )
    {
      v2 = NtQueryInstallUILanguage(&InstallUILanguageId);
      if ( v2 < 0 )
      {
        return v2;
      }
      if ( NtIsUILanguageComitted() >= 0 )
      {
        if ( v3 )
        {
          RtlpLoadInstallLanguageFallback((__int64)v3, (_WORD *)v3 + 3, (_WORD *)v3 + 4);
          *((_WORD *)v3 + 2) = InstallUILanguageId;
        }
      }
      v5 = InstallUILanguageId;
    }
    *v4 = v5;
    return v2;
  }
  return STATUS_INVALID_PARAMETER;
}
