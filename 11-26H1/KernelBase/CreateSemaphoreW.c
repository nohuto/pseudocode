/*
 * XREFs of CreateSemaphoreW @ 0x180079320
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180079870 (BaseFormatObjectAttributes.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateSemaphoreW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName)
{
  _OBJECT_ATTRIBUTES *v7; // r8
  int v8; // eax
  ULONG v9; // ecx
  bool bInheritHandle; // cf
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-19h] BYREF
  HANDLE SemaphoreHandle; // [rsp+38h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-9h] BYREF
  _BYTE v15[48]; // [rsp+50h] [rbp+7h] BYREF

  ObjectAttributes = 0LL;
  SemaphoreHandle = 0LL;
  memset(v15, 0, 44);
  DestinationString = 0LL;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v8 = BaseFormatObjectAttributes(v15, lpSemaphoreAttributes, &DestinationString, &ObjectAttributes);
    if ( v8 < 0 )
    {
LABEL_10:
      BaseSetLastNTError(v8);
      return 0LL;
    }
    v7 = ObjectAttributes;
  }
  else if ( lpSemaphoreAttributes )
  {
    *(_QWORD *)&v15[8] = 0LL;
    bInheritHandle = lpSemaphoreAttributes->bInheritHandle;
    *(_DWORD *)v15 = 48;
    *(_OWORD *)&v15[32] = (unsigned __int64)lpSemaphoreAttributes->lpSecurityDescriptor;
    *(_DWORD *)&v15[24] = bInheritHandle ? 2 : 0;
    *(_QWORD *)&v15[16] = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(v15);
    v7 = (_OBJECT_ATTRIBUTES *)v15;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = NtCreateSemaphore(&SemaphoreHandle, 0x1F0003u, v7, lInitialCount, lMaximumCount);
  if ( v8 < 0 )
    goto LABEL_10;
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return SemaphoreHandle;
}
