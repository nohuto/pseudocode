/*
 * XREFs of CreateMutexW @ 0x18007AE90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x18007B140 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateMutexW(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCWSTR lpName)
{
  void *lpSecurityDescriptor; // rsi
  int v6; // ebx
  int NamedObjectDirectory; // eax
  _OBJECT_ATTRIBUTES *p_ObjectAttributes; // r8
  ULONG v9; // ecx
  bool bInheritHandle; // cf
  HANDLE MutantHandle; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  void *v15; // [rsp+A8h] [rbp+38h] BYREF

  MutantHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v15 = 0LL;
    if ( lpMutexAttributes )
    {
      lpSecurityDescriptor = lpMutexAttributes->lpSecurityDescriptor;
      v6 = lpMutexAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v6 = 0;
      lpSecurityDescriptor = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v15);
    if ( NamedObjectDirectory < 0 )
    {
      p_ObjectAttributes = 0LL;
    }
    else
    {
      ObjectAttributes.RootDirectory = v15;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = v6 | 0x80;
      ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
      p_ObjectAttributes = &ObjectAttributes;
      NamedObjectDirectory = 0;
    }
    if ( NamedObjectDirectory < 0 )
      goto LABEL_16;
  }
  else if ( lpMutexAttributes )
  {
    bInheritHandle = lpMutexAttributes->bInheritHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.SecurityDescriptor = lpMutexAttributes->lpSecurityDescriptor;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = bInheritHandle ? 2 : 0;
    ObjectAttributes.ObjectName = 0LL;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
    p_ObjectAttributes = &ObjectAttributes;
  }
  else
  {
    p_ObjectAttributes = 0LL;
  }
  NamedObjectDirectory = NtCreateMutant(&MutantHandle, 0x1F0001u, p_ObjectAttributes, bInitialOwner);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_16:
    BaseSetLastNTError(NamedObjectDirectory);
    return 0LL;
  }
  if ( NamedObjectDirectory == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return MutantHandle;
}
