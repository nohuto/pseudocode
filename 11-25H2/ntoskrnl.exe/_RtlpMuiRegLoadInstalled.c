/*
 * XREFs of _RtlpMuiRegLoadInstalled
 * Callers:
 *     RtlpMuiRegLoadRegistryInfo
 * Callees:
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpMuiRegValidateInstalled
 *     _SafeAllocBlob
 *     RtlpLoadInstallLanguageFallback
 *     RtlpMuiRegCreateStringPool
 *     RtlpMuiRegFreeRegistryInfo
 *     ZwQueryInstallUILanguage
 */

NTSTATUS __fastcall RtlpMuiRegLoadInstalled(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int InstallUILanguage; // edi
  NTSTATUS result; // eax
  _QWORD *v7; // rax
  _QWORD *StringPool; // rax
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = a4;
  InstallUILanguage = 0;
  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PsUILanguageComitted )
  {
    InstallUILanguage = ZwQueryInstallUILanguage((LANGID *)(a1 + 4));
    if ( InstallUILanguage < 0 || ((*(_WORD *)(a1 + 4) - 4096) & 0xFBFF) == 0 )
    {
      goto LABEL_14;
    }
    RtlpLoadInstallLanguageFallback(a1, (_WORD *)(a1 + 6), (_WORD *)(a1 + 8));
  }
  RtlpMuiRegFreeRegistryInfo(a1, 0x3FFu);
  v9 = 0;
  v7 = SafeAllocBlob(0x18u, 4u, 0x1Cu, 0, 0, &v9);
  if ( v7 )
  {
    *(_DWORD *)v7 = v9;
    v7[2] = v7 + 3;
    *((_DWORD *)v7 + 1) = 4;
  }
  *(_QWORD *)(a1 + 24) = v7;
  if ( !v7 )
  {
    InstallUILanguage = -1073741801;
LABEL_14:
    RtlpMuiRegFreeRegistryInfo(a1, 0x3FFu);
    return InstallUILanguage;
  }
  *(_DWORD *)a1 |= 1u;
  StringPool = RtlpMuiRegCreateStringPool(-1, -1);
  *(_QWORD *)(a1 + 32) = StringPool;
  if ( !StringPool )
  {
    goto LABEL_14;
  }
  *(_DWORD *)a1 |= 2u;
  InstallUILanguage = RtlpMuiRegLoadInstalledFromKey(a1);
  if ( InstallUILanguage < 0 )
  {
    goto LABEL_14;
  }
  result = RtlpMuiRegValidateInstalled(a1);
  InstallUILanguage = result;
  if ( result < 0 )
  {
    goto LABEL_14;
  }
  return result;
}
