/*
 * XREFs of Wow64NtCreateKey @ 0x18004CA20
 * Callers:
 *     BaseRegCreateMultipartKey @ 0x180048040 (BaseRegCreateMultipartKey.c)
 *     BaseRegCreateKeyInternal @ 0x180049590 (BaseRegCreateKeyInternal.c)
 *     LocalOpenClassesRoot @ 0x1800CDD40 (LocalOpenClassesRoot.c)
 *     OpenClassesRootInternal @ 0x1800CDE74 (OpenClassesRootInternal.c)
 *     CreateMultipartUserClassKey @ 0x180193C20 (CreateMultipartUserClassKey.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x18004BE90 (ConstructKernelKeyPath.c)
 *     Wow64pNtOpenKeyInternal @ 0x1800BC880 (Wow64pNtOpenKeyInternal.c)
 */

__int64 __fastcall Wow64NtCreateKey(
        HANDLE *a1,
        ACCESS_MASK a2,
        __int128 *a3,
        int a4,
        PUNICODE_STRING Class,
        ULONG CreateOptions,
        HANDLE TransactionHandle,
        PULONG Disposition)
{
  __int128 v8; // xmm0
  HANDLE *v9; // r13
  __int128 v10; // xmm1
  __int128 v12; // xmm0
  __int64 result; // rax
  ULONG v14; // esi
  HANDLE v15; // rdi
  ULONG *v16; // r14
  _UNICODE_STRING *v17; // r15
  NTSTATUS v18; // eax
  int v19; // ebx
  PUNICODE_STRING ObjectName; // rax
  unsigned __int64 v21; // r13
  __int16 v22; // cx
  WCHAR *v23; // r13
  __int16 v24; // cx
  NTSTATUS v25; // eax
  USHORT v26; // dx
  NTSTATUS v27; // eax
  NTSTATUS v28; // edi
  WCHAR *v29; // rax
  __int16 v30; // ax
  USHORT Length; // [rsp+40h] [rbp-59h]
  int KeySetInformation; // [rsp+44h] [rbp-55h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-51h] BYREF
  PVOID P; // [rsp+50h] [rbp-49h] BYREF
  __int64 v35; // [rsp+58h] [rbp-41h] BYREF
  __int16 v36; // [rsp+60h] [rbp-39h]
  char v37; // [rsp+62h] [rbp-37h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-31h] BYREF
  __int16 v40; // [rsp+F0h] [rbp+57h]
  int v41; // [rsp+F8h] [rbp+5Fh] BYREF

  v41 = a4;
  v8 = *a3;
  v9 = a1;
  v10 = a3[1];
  v35 = 0LL;
  v36 = 0;
  v37 = 0;
  LOBYTE(v41) = 0;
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
             (__int64)&v35,
             (bool *)&v41,
             (_UNICODE_STRING **)&P);
  if ( (int)result < 0 )
    return result;
  v14 = CreateOptions;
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
            CreateOptions,
            TransactionHandle,
            Disposition);
  else
    v18 = NtCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, Class, CreateOptions, Disposition);
  v19 = v18;
  if ( v18 == -1073741772 && (_BYTE)v35 && WORD2(v35) )
  {
    ObjectName = ObjectAttributes.ObjectName;
    v19 = 0;
    v21 = WORD1(v35);
    Length = ObjectAttributes.ObjectName->Length;
    if ( WORD1(v35) )
    {
      ObjectAttributes.ObjectName->Length = WORD1(v35);
      v19 = Wow64pNtOpenKeyInternal((unsigned int)&KeyHandle, a2, (unsigned int)&ObjectAttributes, v14, (__int64)v15);
      if ( v19 < 0 )
      {
LABEL_30:
        v9 = a1;
        goto LABEL_5;
      }
      Length -= v21;
      ObjectAttributes.ObjectName->Buffer += v21 >> 1;
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectName = ObjectAttributes.ObjectName;
    }
    v22 = WORD2(v35);
    v23 = ObjectName->Buffer + 1;
    ObjectName->Buffer = v23;
    v24 = v22 - 2;
    ObjectAttributes.ObjectName->MaximumLength -= 2;
    while ( v24 )
    {
      do
      {
        if ( *v23 == 92 )
          break;
        ++v23;
        v24 -= 2;
      }
      while ( v24 );
      v40 = v24;
      ObjectAttributes.ObjectName->Length = 2
                                          * ((__int64)(unsigned int)((_DWORD)v23
                                                                   - LODWORD(ObjectAttributes.ObjectName->Buffer)) >> 1);
      if ( v15 )
        v25 = NtCreateKeyTransacted(&KeyHandle, a2, &ObjectAttributes, 0, v17, v14, v15, v16);
      else
        v25 = NtCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, v17, v14, v16);
      v19 = v25;
      if ( ObjectAttributes.RootDirectory )
      {
        NtClose(ObjectAttributes.RootDirectory);
        ObjectAttributes.RootDirectory = 0LL;
      }
      if ( v19 < 0 )
        break;
      v29 = v23 + 1;
      if ( !v40 )
        v29 = v23;
      v23 = v29;
      ObjectAttributes.ObjectName->Buffer = v29;
      ObjectAttributes.RootDirectory = KeyHandle;
      v30 = v40 - 2;
      if ( !v40 )
        v30 = 0;
      v24 = v30;
    }
    v26 = Length - WORD2(v35);
    if ( v19 >= 0 && v26 )
    {
      ObjectAttributes.ObjectName->Length = v26;
      v27 = v15
          ? NtCreateKeyTransacted(&KeyHandle, a2, &ObjectAttributes, 0, v17, v14, v15, v16)
          : NtCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, v17, v14, v16);
      v19 = v27;
      if ( ObjectAttributes.RootDirectory )
      {
        NtClose(ObjectAttributes.RootDirectory);
        ObjectAttributes.RootDirectory = 0LL;
      }
    }
    goto LABEL_30;
  }
LABEL_5:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v19 >= 0 )
  {
    if ( (_BYTE)v41 )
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
