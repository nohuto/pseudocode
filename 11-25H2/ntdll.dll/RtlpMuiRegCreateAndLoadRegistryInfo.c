/*
 * XREFs of RtlpMuiRegCreateAndLoadRegistryInfo
 * Callers:
 *     LdrpSetThreadPreferredLangList
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlpCreateProcessRegistryInfo
 *     RtlpInitializeLangRegistryInfo
 *     RtlpQueryDefaultUILanguage
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 *     RtlUpdateProcessRegistryInfo
 * Callees:
 *     _RtlpMuiRegAddNeutralToInstalled
 *     _RtlpMuiRegDeserializeRegistryInfo
 *     _RtlpMuiRegLoadInstalled
 *     DbgPrint
 *     GetGlobalizationUserModelType
 *     NtClose
 *     NtOpenKey
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlOpenCurrentUser
 *     RtlpLoadLanguageConfigList
 *     RtlpMuiRegCreateRegistryInfo
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegLoadLicInformation
 *     RtlpSetProcUserMachineLangList
 *     wcslen
 *     ZwGetMUIRegistryInfo
 */

__int64 __fastcall RtlpMuiRegCreateAndLoadRegistryInfo(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _DWORD *Heap; // rax
  _DWORD *v4; // rsi
  int Installed; // edi
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  _DWORD *RegistryInfo; // rax
  int LicInformation; // eax
  void *v12; // rax
  void *v13; // rax
  size_t v15; // rax
  void *v16; // rax
  void *v17; // rax
  __int128 v18; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  ULONG DataSize; // [rsp+A0h] [rbp+40h] BYREF
  void *v21; // [rsp+A8h] [rbp+48h] BYREF
  PVOID BaseAddress; // [rsp+B0h] [rbp+50h] BYREF
  HANDLE KeyHandle; // [rsp+B8h] [rbp+58h] BYREF

  v2 = 0LL;
  BaseAddress = 0LL;
  if ( !a1 || *a1 )
  {
    Installed = -1073741811;
    goto LABEL_29;
  }
  DataSize = 0;
  if ( ZwGetMUIRegistryInfo(0, &DataSize, 0LL) >= 0 )
  {
    if ( !DataSize )
    {
LABEL_48:
      Installed = -1073741801;
      goto LABEL_29;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, DataSize);
    v4 = Heap;
    if ( !Heap )
    {
      v2 = BaseAddress;
      goto LABEL_48;
    }
    if ( ZwGetMUIRegistryInfo(0, &DataSize, Heap) >= 0
      && (int)RtlpMuiRegDeserializeRegistryInfo(v4, DataSize, &BaseAddress) >= 0 )
    {
      v2 = BaseAddress;
      Installed = RtlpMuiRegAddNeutralToInstalled((__int64)BaseAddress);
      if ( Installed >= 0 )
      {
        if ( !v2[5] )
        {
          goto LABEL_37;
        }
        BaseAddress = 0LL;
        v18 = 0LL;
        KeyHandle = 0LL;
        v6 = GetGlobalizationUserModelType() - 1;
        if ( v6 )
        {
          v8 = v6 - 1;
          if ( v8 )
          {
            if ( v8 == 1 )
            {
              LODWORD(v21) = 0;
              v9 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, v7, &BaseAddress, &v21);
              goto LABEL_32;
            }
LABEL_37:
            v21 = 0LL;
            RtlpMuiRegFreeRegistryInfo((__int64)v2, 8u);
            if ( (int)RtlpLoadLanguageConfigList(8u, &v21, (__int64)v2) >= 0 )
            {
              v16 = v21;
              if ( v21 )
              {
                *(_DWORD *)v2 |= 8u;
                v2[6] = v16;
              }
              RtlpMuiRegFreeRegistryInfo((__int64)v2, 0x20u);
              if ( (int)RtlpSetProcUserMachineLangList((__int64)v2, 1u) >= 0 )
              {
                RtlpMuiRegFreeRegistryInfo((__int64)v2, 0x10u);
                RtlpSetProcUserMachineLangList((__int64)v2, 0);
              }
            }
            goto LABEL_29;
          }
          v9 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &BaseAddress);
        }
        else
        {
          v9 = RtlOpenCurrentUser(0x2000000u, &BaseAddress);
        }
LABEL_32:
        if ( v9 >= 0 )
        {
          DWORD1(v18) = 0;
          *((_QWORD *)&v18 + 1) = L"Control Panel\\Desktop\\MuiCached\\MachineLanguageConfiguration";
          v15 = 2 * wcslen(L"Control Panel\\Desktop\\MuiCached\\MachineLanguageConfiguration");
          *(_QWORD *)&ObjectAttributes.Length = 48LL;
          *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
          if ( v15 >= 0xFFFE )
          {
            LOWORD(v15) = -4;
          }
          LOWORD(v18) = v15;
          WORD1(v18) = v15 + 2;
          ObjectAttributes.RootDirectory = BaseAddress;
          ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v18;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
          {
            v21 = 0LL;
            RtlpMuiRegFreeRegistryInfo((__int64)v2, 4u);
            if ( (int)RtlpLoadLanguageConfigList(4u, &v21, (__int64)v2) >= 0 )
            {
              v17 = v21;
              if ( v21 )
              {
                *(_DWORD *)v2 |= 4u;
                v2[5] = v17;
              }
            }
            NtClose(KeyHandle);
          }
          NtClose(BaseAddress);
        }
        goto LABEL_37;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  }
  RegistryInfo = RtlpMuiRegCreateRegistryInfo();
  BaseAddress = RegistryInfo;
  v2 = RegistryInfo;
  if ( !RegistryInfo )
  {
    goto LABEL_48;
  }
  v21 = 0LL;
  LicInformation = RtlpMuiRegLoadLicInformation((__int64)RegistryInfo);
  if ( LicInformation < 0 )
  {
    DbgPrint("*** RtlpMuiRegLoadLicInformation failed with status %x", LicInformation);
  }
  Installed = RtlpMuiRegLoadInstalled((__int64)v2);
  if ( Installed < 0 )
  {
    goto LABEL_19;
  }
  RtlpMuiRegFreeRegistryInfo((__int64)v2, 4u);
  Installed = RtlpLoadLanguageConfigList(4u, &v21, (__int64)v2);
  if ( Installed < 0 )
  {
    goto LABEL_19;
  }
  v12 = v21;
  if ( v21 )
  {
    *(_DWORD *)v2 |= 4u;
    v2[5] = v12;
    v21 = 0LL;
  }
  RtlpMuiRegFreeRegistryInfo((__int64)v2, 8u);
  Installed = RtlpLoadLanguageConfigList(8u, &v21, (__int64)v2);
  if ( Installed < 0 )
  {
    goto LABEL_19;
  }
  v13 = v21;
  if ( v21 )
  {
    *(_DWORD *)v2 |= 8u;
    v2[6] = v13;
  }
  RtlpMuiRegFreeRegistryInfo((__int64)v2, 0x20u);
  Installed = RtlpSetProcUserMachineLangList((__int64)v2, 1u);
  if ( Installed < 0
    || (RtlpMuiRegFreeRegistryInfo((__int64)v2, 0x10u),
        Installed = RtlpSetProcUserMachineLangList((__int64)v2, 0),
        Installed < 0) )
  {
LABEL_19:
    RtlpMuiRegFreeRegistryInfo((__int64)v2, 0xFFFu);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    v2 = 0LL;
  }
  else
  {
    Installed = 0;
    *((_DWORD *)v2 + 3) = SharedUserData.LangGenerationCount;
  }
LABEL_29:
  *a1 = v2;
  return (unsigned int)Installed;
}
