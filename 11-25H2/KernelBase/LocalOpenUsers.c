/*
 * XREFs of LocalOpenUsers @ 0x1800E0FF0
 * Callers:
 *     <none>
 * Callees:
 *     ConstructKernelKeyPath @ 0x18004BE90 (ConstructKernelKeyPath.c)
 */

ULONG __fastcall LocalOpenUsers(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  NTSTATUS v5; // ebx
  NTSTATUS v6; // edi
  int KeySetInformation; // [rsp+38h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-31h] BYREF
  PVOID P; // [rsp+48h] [rbp-29h] BYREF
  __int64 v11; // [rsp+50h] [rbp-21h] BYREF
  __int16 v12; // [rsp+58h] [rbp-19h]
  char v13; // [rsp+5Ah] [rbp-17h]
  __int128 v14; // [rsp+60h] [rbp-11h]
  __int128 v15; // [rsp+70h] [rbp-1h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+1Fh] BYREF
  bool v17; // [rsp+F0h] [rbp+7Fh] BYREF

  P = 0LL;
  KeySetInformation = 0;
  *(_QWORD *)&v15 = &UserStringKey;
  v14 = 0x30uLL;
  KeyHandle = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  v17 = 0;
  *((_QWORD *)&v15 + 1) = 64LL;
  *(_OWORD *)&ObjectAttributes.Length = 0x30uLL;
  *(_OWORD *)&ObjectAttributes.ObjectName = v15;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ConstructKernelKeyPath(
         a2,
         (__int64)&ObjectAttributes,
         &KeySetInformation,
         (__int64)&v11,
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
