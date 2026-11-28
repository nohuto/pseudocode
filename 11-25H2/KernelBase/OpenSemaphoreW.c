/*
 * XREFs of OpenSemaphoreW @ 0x180068720
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180068244 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180068820 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall OpenSemaphoreW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  int NamedObjectDirectory; // eax
  _UNICODE_STRING v7; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+80h] [rbp+18h] BYREF
  HANDLE SemaphoreHandle; // [rsp+88h] [rbp+20h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  SemaphoreHandle = 0LL;
  v9 = 0LL;
  v7 = 0LL;
  if ( lpName )
  {
    RtlInitUnicodeString(&v7, lpName);
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v9);
    if ( NamedObjectDirectory < 0 )
      goto LABEL_6;
    ObjectAttributes.RootDirectory = v9;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = bInheritHandle ? 2 : 0;
    ObjectAttributes.ObjectName = &v7;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
    NamedObjectDirectory = NtOpenSemaphore(&SemaphoreHandle, dwDesiredAccess, &ObjectAttributes);
    if ( NamedObjectDirectory >= 0 )
    {
      return SemaphoreHandle;
    }
    else
    {
LABEL_6:
      BaseSetLastNTError(NamedObjectDirectory);
      return 0LL;
    }
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
}
