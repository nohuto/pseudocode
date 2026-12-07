/*
 * XREFs of _RtlpMuiRegLoadInstalled
 * Callers:
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegLoadRegistryInfo
 * Callees:
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpMuiRegValidateInstalled
 *     NtIsUILanguageComitted
 *     NtQueryInstallUILanguage
 *     RtlpLoadInstallLanguageFallback
 *     RtlpMuiRegCreateLanguages
 *     RtlpMuiRegCreateStringPool
 *     RtlpMuiRegFreeRegistryInfo
 */

NTSTATUS __fastcall RtlpMuiRegLoadInstalled(__int64 a1)
{
  int InstallUILanguage; // edi
  NTSTATUS result; // eax
  _QWORD *Languages; // rax
  _QWORD *StringPool; // rax

  InstallUILanguage = 0;
  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( NtIsUILanguageComitted() >= 0 )
  {
    InstallUILanguage = NtQueryInstallUILanguage((LANGID *)(a1 + 4));
    if ( InstallUILanguage < 0 || ((*(_WORD *)(a1 + 4) - 4096) & 0xFBFF) == 0 )
    {
      goto LABEL_12;
    }
    RtlpLoadInstallLanguageFallback(a1, (_WORD *)(a1 + 6), (_WORD *)(a1 + 8));
  }
  RtlpMuiRegFreeRegistryInfo(a1, 0x3FFu);
  Languages = RtlpMuiRegCreateLanguages();
  *(_QWORD *)(a1 + 24) = Languages;
  if ( !Languages )
  {
    InstallUILanguage = -1073741801;
LABEL_12:
    RtlpMuiRegFreeRegistryInfo(a1, 0x3FFu);
    return InstallUILanguage;
  }
  *(_DWORD *)a1 |= 1u;
  StringPool = RtlpMuiRegCreateStringPool(-1, -1);
  *(_QWORD *)(a1 + 32) = StringPool;
  if ( !StringPool )
  {
    goto LABEL_12;
  }
  *(_DWORD *)a1 |= 2u;
  InstallUILanguage = RtlpMuiRegLoadInstalledFromKey((_QWORD *)a1);
  if ( InstallUILanguage < 0 )
  {
    goto LABEL_12;
  }
  result = RtlpMuiRegValidateInstalled(a1);
  InstallUILanguage = result;
  if ( result < 0 )
  {
    goto LABEL_12;
  }
  return result;
}
