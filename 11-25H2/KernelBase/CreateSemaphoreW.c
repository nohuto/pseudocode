/*
 * XREFs of CreateSemaphoreW @ 0x180066A10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180066B60 (BaseFormatObjectAttributes.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateSemaphoreW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName)
{
  void *v4; // rbx
  _OBJECT_ATTRIBUTES *v8; // r8
  int v9; // eax
  ULONG v10; // ecx
  LPVOID lpSecurityDescriptor; // rdx
  int v13; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-50h] BYREF
  HANDLE SemaphoreHandle; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h]
  LPVOID v19; // [rsp+70h] [rbp-10h]
  __int64 v20; // [rsp+78h] [rbp-8h]

  v4 = 0LL;
  v19 = 0LL;
  LODWORD(v20) = 0;
  ObjectAttributes = 0LL;
  SemaphoreHandle = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  DestinationString = 0LL;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v9 = BaseFormatObjectAttributes(&v17, lpSemaphoreAttributes, &DestinationString, &ObjectAttributes);
    if ( v9 < 0 )
    {
LABEL_11:
      BaseSetLastNTError(v9);
      return v4;
    }
    v8 = ObjectAttributes;
  }
  else if ( lpSemaphoreAttributes )
  {
    lpSecurityDescriptor = lpSemaphoreAttributes->lpSecurityDescriptor;
    v13 = -lpSemaphoreAttributes->bInheritHandle;
    LODWORD(v17) = 48;
    *((_QWORD *)&v17 + 1) = 0LL;
    DWORD2(v18) = v13 & 2;
    *(_QWORD *)&v18 = 0LL;
    v19 = lpSecurityDescriptor;
    v20 = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(&v17);
    v8 = (_OBJECT_ATTRIBUTES *)&v17;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = NtCreateSemaphore(&SemaphoreHandle, 0x1F0003u, v8, lInitialCount, lMaximumCount);
  if ( v9 < 0 )
    goto LABEL_11;
  if ( v9 == 0x40000000 )
    v10 = 183;
  else
    v10 = 0;
  RtlSetLastWin32Error(v10);
  return SemaphoreHandle;
}
