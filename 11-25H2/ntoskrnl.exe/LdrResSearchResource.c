/*
 * XREFs of LdrResSearchResource
 * Callers:
 *     AslpFileGetVersionBlock
 *     KeHwPolicyLocateResource
 *     LdrResFindResource
 *     LdrResFindResourceDirectory
 *     PfSnGetAppVersion
 *     PopEtGetProcessVersionInfo
 *     PopValidateWinresume
 *     PspLocateInPEManifest
 *     RtlLoadString
 *     SeRegisterElamCertResources
 * Callees:
 *     __security_check_cookie
 *     DownLevelLangIDToLanguageName
 *     DownLevelLanguageNameToLangID
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpResGetMappingSize
 *     LdrpResSearchResourceMappedFile
 *     memmove
 */

NTSTATUS LdrResSearchResource(
        PVOID DllHandle,
        PULONG_PTR ResourcePath,
        ULONG ResourcePathCount,
        ULONG Flags,
        PVOID *ResourceBuffer,
        PSIZE_T ResourceLength,
        PWSTR CultureName,
        PULONG CultureNameLength)
{
  void *v10; // r14
  ULONG v11; // ecx
  ULONG v12; // edi
  bool v13; // zf
  NTSTATUS v14; // ebx
  NTSTATUS result; // eax
  BOOLEAN v16; // r9
  ULONG v17; // esi
  PULONG v18; // r12
  int v19; // eax
  int v20; // eax
  NTSTATUS v21; // eax
  BOOLEAN v22; // r9
  int v23; // eax
  ULONG_PTR Size; // [rsp+58h] [rbp-80h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp-78h] BYREF
  unsigned __int64 *v26; // [rsp+68h] [rbp-70h]
  PULONG v27; // [rsp+70h] [rbp-68h]
  unsigned __int64 v28[2]; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-50h]

  v26 = (unsigned __int64 *)ResourceBuffer;
  v27 = CultureNameLength;
  v10 = 0LL;
  if ( !DllHandle || !ResourcePath || CultureName && !CultureNameLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (Flags & 0xC00) != 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  v11 = Flags | 0x100;
  if ( (Flags & 0xF00) != 0 )
  {
    v11 = Flags;
  }
  v12 = v11 | 0x1000;
  if ( (v11 & 0x2000) != 0 )
  {
    v12 = v11;
  }
  if ( (v12 & 0xFFF00000) != 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( ResourcePathCount < 3 && (v12 & 2) == 0 || ResourcePathCount > 4 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( (v12 & 0x41) != 0 )
  {
    if ( ResourcePathCount != 4 )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
  }
  else if ( ResourcePathCount != 4 )
  {
    goto LABEL_14;
  }
  if ( (v12 & 0x41) == 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
LABEL_14:
  if ( (v12 & 0x100) != 0 )
  {
    v13 = (v12 & 0xE00) == 0;
    goto LABEL_16;
  }
  v19 = v12 & 0xC00;
  if ( (v12 & 0x200) != 0 )
  {
    v13 = v19 == 0;
LABEL_16:
    if ( v13 )
    {
      goto LABEL_17;
    }
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( v19 == 3072 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
LABEL_17:
  if ( (v12 & 0x8000) != 0 && (~(_WORD)v12 & 0x810) != 0 || (v12 & 0x3000) == 0x3000 || (v12 & 0x18) == 0x18 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  Size = 0LL;
  if ( (v12 & 0x20000) != 0 )
  {
    if ( (v12 & 0x400) == 0 || !ResourceLength || !*ResourceLength )
    {
      return STATUS_INVALID_PARAMETER;
    }
    Size = *ResourceLength;
  }
  if ( (v12 & 0x80000) == 0 )
  {
    goto LABEL_24;
  }
  if ( (v12 & 0x300) == 0 || !ResourceLength || !*ResourceLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Size = *ResourceLength;
LABEL_24:
  memmove(v28, ResourcePath, 8LL * ResourcePathCount);
  v17 = 3;
  if ( ResourcePathCount <= 3 )
  {
    v17 = ResourcePathCount;
  }
  if ( v17 == 3 )
  {
    if ( v29 >= 0x10000 )
    {
      v20 = 0;
      if ( *(_WORD *)v29 )
      {
        v20 = (unsigned __int16)DownLevelLanguageNameToLangID((const void *)v29, 2);
      }
      LODWORD(BaseAddress) = v20;
      v29 = (unsigned __int16)v20;
    }
    else if ( v29 && ((v29 & 0x3FF) == 0 || v29 == 127 || !(unsigned int)DownLevelLangIDToLanguageName(v29, 0LL, 0, 2)) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( (v12 & 0x300) == 0 )
  {
    goto LABEL_32;
  }
  v10 = DllHandle;
  if ( (v12 & 0x200) != 0 )
  {
    v10 = (void *)((unsigned __int64)DllHandle | 1);
    if ( ((unsigned __int8)DllHandle & 1) != 0 )
    {
      v10 = DllHandle;
    }
  }
  LdrpResGetMappingSize(v10, &Size, v12, v16);
  if ( result >= 0 || (v12 & 0x1000) == 0 )
  {
LABEL_32:
    v18 = v27;
    v14 = LdrpResSearchResourceMappedFile(v10, Size, v12, v28, v17, v26, ResourceLength, CultureName, v27);
    if ( v14 == STATUS_RESOURCE_TYPE_NOT_FOUND && ((v28[0] - 16) & 0xFFFFFFFFFFFFFFF7uLL) != 0 )
    {
      BaseAddress = 0LL;
      v21 = LdrLoadAlternateResourceModuleEx(v10, 0xF2EEu, &BaseAddress, 0LL, 0x1000000u);
      if ( v21 >= 0 )
      {
        Size = 0LL;
        LdrpResGetMappingSize(BaseAddress, &Size, v12, v22);
        if ( v23 >= 0 )
        {
          return LdrpResSearchResourceMappedFile(
                   BaseAddress,
                   Size,
                   v12 | 0x1000000,
                   v28,
                   v17,
                   v26,
                   ResourceLength,
                   CultureName,
                   v18);
        }
      }
    }
    return v14;
  }
  return result;
}
