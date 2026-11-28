/*
 * XREFs of CreatePrivateNamespaceW @ 0x1800F1400
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180079870 (BaseFormatObjectAttributes.c)
 *     BasepAddPrefixAlias @ 0x1800F159C (BasepAddPrefixAlias.c)
 */

HANDLE __stdcall CreatePrivateNamespaceW(
        LPSECURITY_ATTRIBUTES lpPrivateNamespaceAttributes,
        LPVOID lpBoundaryDescriptor,
        LPCWSTR lpAliasPrefix)
{
  int inited; // eax
  __int64 v6; // r8
  NTSTATUS v8; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  _OWORD v11[3]; // [rsp+38h] [rbp-38h] BYREF
  HANDLE NamespaceHandle; // [rsp+98h] [rbp+28h] BYREF

  ObjectAttributes = 0LL;
  NamespaceHandle = 0LL;
  memset(v11, 0, 44);
  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpAliasPrefix);
  if ( inited < 0 )
    goto LABEL_11;
  if ( lpPrivateNamespaceAttributes && lpPrivateNamespaceAttributes->bInheritHandle )
  {
    v8 = -1073741811;
    goto LABEL_10;
  }
  inited = BaseFormatObjectAttributes((__int64)v11, (__int64)lpPrivateNamespaceAttributes, 0LL, &ObjectAttributes);
  if ( inited < 0
    || (inited = NtCreatePrivateNamespace(
                   &NamespaceHandle,
                   0x2000000u,
                   ObjectAttributes,
                   (POBJECT_BOUNDARY_DESCRIPTOR)lpBoundaryDescriptor),
        inited < 0) )
  {
LABEL_11:
    v8 = inited;
    goto LABEL_10;
  }
  LOBYTE(v6) = 1;
  if ( (unsigned __int8)BasepAddPrefixAlias(&DestinationString, NamespaceHandle, v6) )
    return NamespaceHandle;
  NtDeletePrivateNamespace(NamespaceHandle);
  NtClose(NamespaceHandle);
  v8 = -1073741635;
LABEL_10:
  BaseSetLastNTError(v8);
  return 0LL;
}
