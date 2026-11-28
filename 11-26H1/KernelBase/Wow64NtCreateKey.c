/*
 * XREFs of Wow64NtCreateKey @ 0x18005D6F0
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x18005A090 (BaseRegCreateKeyInternal.c)
 *     BaseRegCreateMultipartKey @ 0x18005EE40 (BaseRegCreateMultipartKey.c)
 *     LocalOpenClassesRoot @ 0x1800CFD10 (LocalOpenClassesRoot.c)
 *     OpenClassesRootInternal @ 0x1800CFE60 (OpenClassesRootInternal.c)
 *     CreateMultipartUserClassKey @ 0x18019287C (CreateMultipartUserClassKey.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x18005CE10 (ConstructKernelKeyPath.c)
 */

__int64 __fastcall Wow64NtCreateKey(
        HANDLE *a1,
        ACCESS_MASK a2,
        __int128 *a3,
        int a4,
        PUNICODE_STRING Class,
        ULONG OpenOptions,
        HANDLE TransactionHandle,
        PULONG Disposition)
{
  __int128 v8; // xmm0
  HANDLE *v9; // r13
  __int128 v10; // xmm1
  __int128 v12; // xmm0
  __int64 result; // rax
  ULONG CreateOptions; // esi
  HANDLE v15; // rdi
  ULONG *v16; // r14
  _UNICODE_STRING *v17; // r15
  NTSTATUS v18; // eax
  int v19; // ebx
  __int16 v20; // r8
  PUNICODE_STRING ObjectName; // rax
  USHORT Length; // r13
  __int16 v23; // dx
  WCHAR *v24; // rcx
  NTSTATUS v25; // eax
  WCHAR *v26; // rax
  __int16 v27; // ax
  NTSTATUS v28; // edi
  USHORT v29; // r13
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  int KeySetInformation; // [rsp+40h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-51h] BYREF
  WCHAR *v34; // [rsp+50h] [rbp-49h]
  PVOID P; // [rsp+58h] [rbp-41h] BYREF
  __int64 v36; // [rsp+60h] [rbp-39h] BYREF
  __int16 v37; // [rsp+68h] [rbp-31h]
  char v38; // [rsp+6Ah] [rbp-2Fh]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-29h] BYREF
  __int16 v41; // [rsp+F0h] [rbp+57h]
  int v42; // [rsp+F8h] [rbp+5Fh] BYREF

  v42 = a4;
  v8 = *a3;
  v9 = a1;
  v10 = a3[1];
  v36 = 0LL;
  v37 = 0;
  v38 = 0;
  LOBYTE(v42) = 0;
  *(_OWORD *)&ObjectAttributes.Length = v8;
  P = 0LL;
  v12 = a3[2];
  KeySetInformation = 0;
  KeyHandle = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = v12;
  *(_OWORD *)&ObjectAttributes.ObjectName = v10;
  result = ConstructKernelKeyPath(
             a2,
             (__int64)&ObjectAttributes,
             &KeySetInformation,
             (__int64)&v36,
             (bool *)&v42,
             (_UNICODE_STRING **)&P);
  if ( (int)result < 0 )
    return result;
  CreateOptions = OpenOptions;
  v15 = TransactionHandle;
  v16 = Disposition;
  v17 = Class;
  if ( TransactionHandle )
    v18 = NtCreateKeyTransacted(
            &KeyHandle,
            a2,
            &ObjectAttributes,
            0,
            Class,
            OpenOptions,
            TransactionHandle,
            Disposition);
  else
    v18 = NtCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, Class, OpenOptions, Disposition);
  v19 = v18;
  if ( v18 == -1073741772 )
  {
    if ( (_BYTE)v36 )
    {
      v20 = WORD2(v36);
      if ( WORD2(v36) )
      {
        ObjectName = ObjectAttributes.ObjectName;
        Length = ObjectAttributes.ObjectName->Length;
        if ( WORD1(v36) )
        {
          ObjectAttributes.ObjectName->Length = WORD1(v36);
          if ( v15 )
            v31 = NtOpenKeyTransactedEx(&KeyHandle, a2, &ObjectAttributes, CreateOptions, v15);
          else
            v31 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, CreateOptions);
          v19 = v31;
          if ( v31 < 0 )
          {
LABEL_41:
            v9 = a1;
            goto LABEL_5;
          }
          Length -= WORD1(v36);
          v20 = WORD2(v36);
          ObjectAttributes.ObjectName->Buffer += (unsigned __int64)WORD1(v36) >> 1;
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectName = ObjectAttributes.ObjectName;
        }
        else
        {
          v19 = 0;
        }
        v23 = v20 - 2;
        v24 = ObjectName->Buffer + 1;
        ObjectName->Buffer = v24;
        ObjectAttributes.ObjectName->MaximumLength -= 2;
        while ( 1 )
        {
          v34 = v24;
          if ( !v23 )
            break;
          do
          {
            if ( *v24 == 92 )
              break;
            ++v24;
            v23 -= 2;
          }
          while ( v23 );
          v34 = v24;
          v41 = v23;
          ObjectAttributes.ObjectName->Length = 2
                                              * ((__int64)(unsigned int)((_DWORD)v24
                                                                       - LODWORD(ObjectAttributes.ObjectName->Buffer)) >> 1);
          if ( v15 )
            v25 = NtCreateKeyTransacted(&KeyHandle, a2, &ObjectAttributes, 0, v17, CreateOptions, v15, v16);
          else
            v25 = NtCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, v17, CreateOptions, v16);
          v19 = v25;
          if ( ObjectAttributes.RootDirectory )
          {
            NtClose(ObjectAttributes.RootDirectory);
            ObjectAttributes.RootDirectory = 0LL;
          }
          if ( v19 < 0 )
            goto LABEL_41;
          v26 = v34 + 1;
          if ( !v41 )
            v26 = v34;
          v24 = v26;
          ObjectAttributes.ObjectName->Buffer = v26;
          ObjectAttributes.RootDirectory = KeyHandle;
          v27 = v41 - 2;
          if ( !v41 )
            v27 = 0;
          v23 = v27;
        }
        if ( v19 >= 0 )
        {
          v29 = Length - WORD2(v36);
          if ( v29 )
          {
            ObjectAttributes.ObjectName->Length = v29;
            v30 = v15
                ? NtCreateKeyTransacted(&KeyHandle, a2, &ObjectAttributes, 0, v17, CreateOptions, v15, v16)
                : NtCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, v17, CreateOptions, v16);
            v19 = v30;
            if ( ObjectAttributes.RootDirectory )
            {
              NtClose(ObjectAttributes.RootDirectory);
              ObjectAttributes.RootDirectory = 0LL;
            }
          }
        }
        goto LABEL_41;
      }
    }
  }
LABEL_5:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v19 >= 0 )
  {
    if ( (_BYTE)v42 )
    {
      if ( KeySetInformation )
      {
        KeySetInformation &= 0xF01u;
        v28 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
        if ( v28 < 0 )
        {
          NtClose(KeyHandle);
          return (unsigned int)v28;
        }
      }
    }
    *v9 = KeyHandle;
  }
  return (unsigned int)v19;
}
