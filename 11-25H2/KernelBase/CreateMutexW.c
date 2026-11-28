/*
 * XREFs of CreateMutexW @ 0x1800685C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180068820 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateMutexW(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCWSTR lpName)
{
  void *lpSecurityDescriptor; // rsi
  int v6; // ebx
  int NamedObjectDirectory; // eax
  _OBJECT_ATTRIBUTES *p_ObjectAttributes; // r8
  ULONG v9; // ecx
  void *v11; // rdx
  bool bInheritHandle; // cf
  HANDLE MutantHandle; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  void *v16; // [rsp+A8h] [rbp+38h] BYREF

  MutantHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v16 = 0LL;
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
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v16);
    if ( NamedObjectDirectory < 0 )
      goto LABEL_16;
    ObjectAttributes.RootDirectory = v16;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = v6 | 0x80;
    ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  }
  else
  {
    if ( !lpMutexAttributes )
    {
      p_ObjectAttributes = 0LL;
      goto LABEL_9;
    }
    v11 = lpMutexAttributes->lpSecurityDescriptor;
    bInheritHandle = lpMutexAttributes->bInheritHandle;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    ObjectAttributes.SecurityDescriptor = v11;
    ObjectAttributes.Attributes = bInheritHandle ? 2 : 0;
  }
  ObjectAttributes.SecurityQualityOfService = 0LL;
  ObjectAttributes.Length = 48;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
  p_ObjectAttributes = &ObjectAttributes;
LABEL_9:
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
