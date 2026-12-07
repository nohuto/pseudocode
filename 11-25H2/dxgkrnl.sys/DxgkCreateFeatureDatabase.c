/*
 * XREFs of ?DxgkCreateFeatureDatabase@@YAJPEBU_UNICODE_STRING@@PEBU_DXGKDDI_FEATURE_INTERFACE_2@@_N2PEAPEAUDXGK_FEATURE_DATABASE@@@Z
 * Callers:
 *     DpiFeatureStartDevice
 *     DpiInitializeGlobalState
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkDestroyFeatureDatabase@@YAXPEAUDXGK_FEATURE_DATABASE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     EnsureCacheSize
 *     memset
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringCopy
 */

__int64 __fastcall DxgkCreateFeatureDatabase(
        PCUNICODE_STRING SourceString,
        const struct _DXGKDDI_FEATURE_INTERFACE_2 *a2,
        char a3,
        char a4,
        struct DXGK_FEATURE_DATABASE **a5)
{
  char *v9; // rax
  __int64 v10; // rbx
  char v11; // cl
  unsigned int v12; // esi
  __int64 v13; // rdi
  unsigned int v14; // r8d
  const wchar_t *v15; // r9
  NTSTRSAFE_PCWSTR v16; // rdx
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-A0h] BYREF
  char v20; // [rsp+98h] [rbp-70h] BYREF

  v9 = (char *)operator new(0x3D0uLL, 0x44786746u, POOL_FLAG_PAGED);
  v10 = (__int64)v9;
  if ( v9 )
  {
    memset(v9 + 8, 0, 0x3C8uLL);
    *(_QWORD *)v10 = 0LL;
    if ( a2 )
    {
      *(_OWORD *)(v10 + 904) = *(_OWORD *)a2;
      *(_OWORD *)(v10 + 920) = *((_OWORD *)a2 + 1);
      *(_OWORD *)(v10 + 936) = *((_OWORD *)a2 + 2);
      *(_QWORD *)(v10 + 952) = *((_QWORD *)a2 + 6);
    }
    v11 = 2 * a4;
    *(_QWORD *)(v10 + 960) = 0LL;
    v12 = 0;
    *(_DWORD *)(v10 + 968) = a3 & 3 | v11 & 2;
    while ( v12 < 0x10 )
    {
      v13 = v12;
      v14 = *(_DWORD *)&::a2[2 * v12];
      if ( v14 && !EnsureCacheSize(v10, v12, v14) )
      {
        WdLogSingleEntry1(6LL, v12);
        v15 = L"Failed to allocate initial database cache for category %u";
        WdLogGlobalForLineNumber = 1423;
        goto LABEL_15;
      }
      ++v12;
    }
    *(_QWORD *)&DestinationString.Length = 34078720LL;
    DestinationString.Buffer = (wchar_t *)&v20;
    RtlUnicodeStringCopy(&DestinationString, SourceString);
    if ( RtlUnicodeStringCatString(&DestinationString, v16) < 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1453;
    }
    else
    {
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      ObjectAttributes.RootDirectory = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ZwOpenKey((PHANDLE)(v10 + 896), KEY_READ, &ObjectAttributes);
    }
    *(_QWORD *)(v10 + 768) = v10 + 264;
    *(_QWORD *)(v10 + 776) = v10 + 564;
    *(_QWORD *)(v10 + 784) = v10 + 624;
    *(_QWORD *)(v10 + 792) = v10 + 654;
    result = 0LL;
    *a5 = (struct DXGK_FEATURE_DATABASE *)v10;
  }
  else
  {
    v10 = 0LL;
    WdLogSingleEntry0(6LL);
    v13 = 1392LL;
    v15 = L"Failed to allocate feature database";
    WdLogGlobalForLineNumber = 1392;
LABEL_15:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v15, v13, 0LL, 0LL, 0LL, 0LL);
    if ( v10 )
    {
      DxgkDestroyFeatureDatabase((struct DXGK_FEATURE_DATABASE *)v10);
    }
    return 3221225495LL;
  }
  return result;
}
