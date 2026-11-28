/*
 * XREFs of LocalOpenUsers @ 0x1800E2470
 * Callers:
 *     <none>
 * Callees:
 *     ConstructKernelKeyPath @ 0x18005CE10 (ConstructKernelKeyPath.c)
 */

ULONG __fastcall LocalOpenUsers(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  NTSTATUS v5; // ebx
  NTSTATUS v6; // edi
  int KeySetInformation; // [rsp+30h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-51h] BYREF
  __int64 v10; // [rsp+40h] [rbp-49h] BYREF
  __int16 v11; // [rsp+48h] [rbp-41h]
  char v12; // [rsp+4Ah] [rbp-3Fh]
  PVOID P; // [rsp+50h] [rbp-39h] BYREF
  __int128 v14; // [rsp+58h] [rbp-31h]
  __int128 v15; // [rsp+68h] [rbp-21h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-1h] BYREF
  bool v17; // [rsp+108h] [rbp+7Fh] BYREF

  v14 = 0x30uLL;
  *((_QWORD *)&v15 + 1) = 64LL;
  P = 0LL;
  *(_QWORD *)&v15 = &UserStringKey;
  KeySetInformation = 0;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  KeyHandle = 0LL;
  v17 = 0;
  *(_OWORD *)&ObjectAttributes.Length = 0x30uLL;
  *(_OWORD *)&ObjectAttributes.ObjectName = v15;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ConstructKernelKeyPath(
         a2,
         (__int64)&ObjectAttributes,
         &KeySetInformation,
         (__int64)&v10,
         &v17,
         (_UNICODE_STRING **)&P);
  if ( v5 >= 0 )
  {
    v6 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, 0);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v6 >= 0 )
    {
      if ( v17 )
      {
        if ( KeySetInformation )
        {
          KeySetInformation &= 0xF01u;
          v5 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( v5 < 0 )
          {
            NtClose(KeyHandle);
            return RtlNtStatusToDosError(v5);
          }
        }
      }
      *a3 = KeyHandle;
    }
    v5 = v6;
  }
  return RtlNtStatusToDosError(v5);
}
