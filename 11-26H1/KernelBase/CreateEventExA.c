/*
 * XREFs of CreateEventExA @ 0x180079BB0
 * Callers:
 *     ClearCommError @ 0x180078B00 (ClearCommError.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x18007B140 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateEventExA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        LPCSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  _OBJECT_ATTRIBUTES *v8; // r8
  NTSTATUS NamedObjectDirectory; // eax
  ULONG v10; // ecx
  HANDLE v11; // rdi
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // r15
  int v14; // edi
  NTSTATUS v15; // ecx
  __int64 v17; // r8
  NTSTATUS v18; // eax
  HANDLE EventHandle; // [rsp+30h] [rbp-39h] BYREF
  PCWSTR SourceString[2]; // [rsp+38h] [rbp-31h] BYREF
  _STRING v21; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v23[48]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+6Fh] BYREF

  *(_OWORD *)SourceString = 0LL;
  if ( lpName )
  {
    v21 = 0LL;
    if ( RtlInitAnsiStringEx(&v21, lpName) < 0 )
      goto LABEL_32;
    LOBYTE(v17) = 1;
    v18 = ((__int64 (__fastcall *)(PCWSTR *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
            SourceString,
            &v21,
            v17);
    if ( v18 >= 0 )
      goto LABEL_2;
    if ( v18 == -2147483643 )
LABEL_32:
      RtlSetLastWin32Error(0xCEu);
    else
      BaseSetLastNTError(v18);
    return 0LL;
  }
LABEL_2:
  EventHandle = 0LL;
  memset(v23, 0, 44);
  DestinationString = 0LL;
  if ( (dwFlags & 0xFFFFFFFC) != 0 )
  {
    v15 = -1073741583;
    goto LABEL_21;
  }
  if ( !SourceString[1] )
  {
    if ( lpEventAttributes )
    {
      bInheritHandle = lpEventAttributes->bInheritHandle;
      *(_DWORD *)v23 = 48;
      *(_OWORD *)&v23[32] = (unsigned __int64)lpEventAttributes->lpSecurityDescriptor;
      *(_QWORD *)&v23[8] = 0LL;
      *(_DWORD *)&v23[24] = bInheritHandle ? 2 : 0;
      *(_QWORD *)&v23[16] = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(v23);
      v8 = (_OBJECT_ATTRIBUTES *)v23;
    }
    else
    {
      v8 = 0LL;
    }
    goto LABEL_6;
  }
  RtlInitUnicodeString(&DestinationString, SourceString[1]);
  v24 = 0LL;
  if ( lpEventAttributes )
  {
    lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
    v14 = lpEventAttributes->bInheritHandle ? 2 : 0;
  }
  else
  {
    v14 = 0;
    lpSecurityDescriptor = 0LL;
  }
  NamedObjectDirectory = BaseGetNamedObjectDirectory(&v24);
  if ( NamedObjectDirectory < 0 )
  {
    v8 = 0LL;
  }
  else
  {
    *(_QWORD *)&v23[8] = v24;
    *(_QWORD *)&v23[16] = &DestinationString;
    *(_DWORD *)v23 = 48;
    *(_DWORD *)&v23[24] = v14 | 0x80;
    *(_OWORD *)&v23[32] = (unsigned __int64)lpSecurityDescriptor;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(v23);
    v8 = (_OBJECT_ATTRIBUTES *)v23;
    NamedObjectDirectory = 0;
  }
  if ( NamedObjectDirectory >= 0 )
  {
LABEL_6:
    NamedObjectDirectory = NtCreateEvent(
                             &EventHandle,
                             dwDesiredAccess,
                             v8,
                             (EVENT_TYPE)!(dwFlags & 1),
                             (dwFlags & 2) != 0);
    if ( NamedObjectDirectory >= 0 )
    {
      if ( NamedObjectDirectory == 0x40000000 )
        v10 = 183;
      else
        v10 = 0;
      RtlSetLastWin32Error(v10);
      v11 = EventHandle;
      goto LABEL_22;
    }
  }
  v15 = NamedObjectDirectory;
LABEL_21:
  BaseSetLastNTError(v15);
  v11 = 0LL;
LABEL_22:
  if ( lpName )
    RtlFreeUnicodeString((PUNICODE_STRING)SourceString);
  return v11;
}
