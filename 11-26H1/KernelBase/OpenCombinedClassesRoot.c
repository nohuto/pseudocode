/*
 * XREFs of OpenCombinedClassesRoot @ 0x1800D01C8
 * Callers:
 *     LocalOpenClassesRoot @ 0x1800CFD10 (LocalOpenClassesRoot.c)
 *     OpenClassesRootInternal @ 0x1800CFE60 (OpenClassesRootInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18005CCB0 (Wow64NtOpenKey.c)
 *     ConstructKernelKeyPath @ 0x18005CE10 (ConstructKernelKeyPath.c)
 */

NTSTATUS __fastcall OpenCombinedClassesRoot(ACCESS_MASK DesiredAccess, HANDLE *a2, void *a3)
{
  NTSTATUS result; // eax
  int v7; // ebx
  NTSTATUS v8; // esi
  int KeySetInformation; // [rsp+30h] [rbp-79h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-71h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-69h] BYREF
  __int64 v12; // [rsp+50h] [rbp-59h] BYREF
  __int16 v13; // [rsp+58h] [rbp-51h]
  char v14; // [rsp+5Ah] [rbp-4Fh]
  PVOID P; // [rsp+60h] [rbp-49h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+68h] [rbp-41h] BYREF
  __int128 v17; // [rsp+78h] [rbp-31h] BYREF
  __int128 v18; // [rsp+88h] [rbp-21h]
  __int128 v19; // [rsp+98h] [rbp-11h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-1h] BYREF
  bool v21; // [rsp+128h] [rbp+7Fh] BYREF

  DWORD1(v17) = 0;
  HIDWORD(v18) = 0;
  KeyPath = 0LL;
  DestinationString = 0LL;
  result = RtlFormatCurrentUserKeyPath(&KeyPath);
  if ( result < 0 )
    return result;
  DestinationString.MaximumLength = KeyPath.MaximumLength + 18;
  DestinationString.Buffer = (PWCH)RtlAllocateHeap(
                                     NtCurrentPeb()->ProcessHeap,
                                     0,
                                     (unsigned __int16)(KeyPath.MaximumLength + 18));
  if ( !DestinationString.Buffer )
  {
    RtlFreeUnicodeString(&KeyPath);
    return -1073741670;
  }
  RtlCopyUnicodeString(&DestinationString, &KeyPath);
  RtlAppendUnicodeToString(&DestinationString, L"_Classes");
  LODWORD(v17) = 48;
  *(_QWORD *)&v18 = &DestinationString;
  *((_QWORD *)&v17 + 1) = 0LL;
  DWORD2(v18) = 64;
  v19 = 0LL;
  if ( a3 )
  {
    v7 = Wow64NtOpenKey(a2, DesiredAccess, &v17, 0, a3);
  }
  else
  {
    v12 = 0LL;
    v13 = 0;
    v14 = 0;
    KeyHandle = 0LL;
    v21 = 0;
    P = 0LL;
    *(_OWORD *)&ObjectAttributes.Length = v17;
    KeySetInformation = 0;
    *(_OWORD *)&ObjectAttributes.ObjectName = v18;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ConstructKernelKeyPath(
           DesiredAccess,
           (__int64)&ObjectAttributes,
           &KeySetInformation,
           (__int64)&v12,
           &v21,
           (_UNICODE_STRING **)&P);
    if ( v7 >= 0 )
    {
      v8 = NtOpenKeyEx(&KeyHandle, DesiredAccess, &ObjectAttributes, 0);
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v8 >= 0 )
      {
        if ( v21 )
        {
          if ( KeySetInformation )
          {
            KeySetInformation &= 0xF01u;
            v7 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
            if ( v7 < 0 )
            {
              NtClose(KeyHandle);
              goto LABEL_11;
            }
          }
        }
        *a2 = KeyHandle;
      }
      v7 = v8;
    }
  }
LABEL_11:
  RtlFreeUnicodeString(&DestinationString);
  RtlFreeUnicodeString(&KeyPath);
  if ( v7 >= 0 )
    *a2 = (HANDLE)((unsigned __int64)*a2 | 2);
  return v7;
}
