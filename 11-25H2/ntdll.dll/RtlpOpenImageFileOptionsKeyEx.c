/*
 * XREFs of RtlpOpenImageFileOptionsKeyEx
 * Callers:
 *     LdrpInitializeExecutionOptions
 *     LdrpQueryAndUpdateVerifierLaunchCounter
 *     RtlOpenImageFileOptionsKey
 *     RtlpDeleteEmptyImageFileOptionsKey
 *     RtlpHpQueryGCTimerInterval
 *     RtlQueryImageFileExecutionOptions
 *     RtlQueryImageMitigationPolicy
 *     RtlSetImageMitigationPolicy
 * Callees:
 *     NtClose
 *     NtDeleteKey
 *     NtOpenKey
 *     RtlpCreateIFEOKeyFilterKey
 *     RtlpOpenBaseImageFileOptionsKey
 *     RtlpOpenBaseImageFileOptionsKeyEx
 *     RtlpProcessIFEOKeyFilter
 *     wcslen
 *     ZwCreateKey
 *     ZwSetValueKey
 */

NTSTATUS __fastcall RtlpOpenImageFileOptionsKeyEx(UNICODE_STRING *a1, ACCESS_MASK a2, char a3, _QWORD *a4)
{
  __int64 Length; // r9
  char v8; // r12
  _WORD *v9; // r8
  int v10; // edx
  int v11; // r9d
  char v12; // r15
  NTSTATUS result; // eax
  void *v14; // rdi
  NTSTATUS v15; // eax
  NTSTATUS v16; // ebx
  int IFEOKeyFilterKey; // eax
  void *v18; // rdi
  size_t v19; // rax
  size_t v20; // rax
  NTSTATUS v21; // eax
  UNICODE_STRING Handle; // [rsp+40h] [rbp-29h] BYREF
  __int128 v23; // [rsp+50h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+67h] BYREF
  int Data; // [rsp+E0h] [rbp+77h] BYREF
  _QWORD *v27; // [rsp+E8h] [rbp+7Fh]

  v27 = a4;
  *a4 = 0LL;
  *(_QWORD *)&Handle.Length = 0LL;
  KeyHandle = 0LL;
  Length = a1->Length;
  v8 = 0;
  v9 = (wchar_t *)((char *)a1->Buffer + Length);
  v10 = a1->Length;
  v23 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( a3 && (Length + 2 > (unsigned __int64)a1->MaximumLength || *v9) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  while ( v10 )
  {
    if ( *(v9 - 1) == 92 )
    {
      v8 = 1;
      break;
    }
    --v9;
    v10 -= 2;
  }
  v11 = Length - v10;
  *((_QWORD *)&v23 + 1) = v9;
  LOWORD(v23) = v11;
  if ( (unsigned __int16)v11 != v11 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( a3 )
  {
    v12 = 1;
    result = RtlpOpenBaseImageFileOptionsKeyEx((HANDLE *)&Handle, a2, a3);
  }
  else
  {
    v12 = 0;
    result = RtlpOpenBaseImageFileOptionsKey(&Handle);
  }
  if ( result >= 0 )
  {
    v14 = *(void **)&Handle.Length;
    ObjectAttributes.RootDirectory = *(HANDLE *)&Handle.Length;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v23;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( a3 )
    {
      v15 = ZwCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, 0LL, 0, 0LL);
    }
    else
    {
      v15 = NtOpenKey(&KeyHandle, a2, &ObjectAttributes);
    }
    v16 = v15;
    if ( v12 )
    {
      NtClose(v14);
    }
    if ( v16 < 0 )
    {
      return v16;
    }
    *(_QWORD *)&Handle.Length = KeyHandle;
    v21 = RtlpProcessIFEOKeyFilter((void **)&Handle, a2, a1);
    v18 = *(void **)&Handle.Length;
    v16 = v21;
    if ( v21 < 0 )
    {
      goto LABEL_37;
    }
    if ( *(HANDLE *)&Handle.Length != KeyHandle || !v8 || !a3 )
    {
      goto LABEL_31;
    }
    *(_QWORD *)&Handle.Length = 0LL;
    IFEOKeyFilterKey = RtlpCreateIFEOKeyFilterKey((HANDLE *)&Handle, KeyHandle, a2 | 0x10000);
    v18 = *(void **)&Handle.Length;
    v16 = IFEOKeyFilterKey;
    if ( IFEOKeyFilterKey < 0 )
    {
LABEL_30:
      NtClose(KeyHandle);
      if ( v16 >= 0 )
      {
LABEL_31:
        *v27 = v18;
        return v16;
      }
LABEL_37:
      if ( v18 )
      {
        NtClose(v18);
      }
      return v16;
    }
    *(_DWORD *)(&Handle.MaximumLength + 1) = 0;
    Handle.Buffer = (wchar_t *)L"FilterFullPath";
    v19 = wcslen(L"FilterFullPath");
    if ( v19 <= 0x7FFE )
    {
      Handle.Length = 2 * v19;
      Handle.MaximumLength = 2 * v19 + 2;
      v16 = ZwSetValueKey(v18, &Handle, 0, 1u, a1->Buffer, a1->MaximumLength);
      if ( v16 < 0 )
      {
LABEL_29:
        NtDeleteKey(v18);
        goto LABEL_30;
      }
      Data = 1;
      Handle.Buffer = (wchar_t *)L"UseFilter";
      *(_DWORD *)(&Handle.MaximumLength + 1) = 0;
      v20 = wcslen(L"UseFilter");
      if ( v20 <= 0x7FFE )
      {
        Handle.Length = 2 * v20;
        Handle.MaximumLength = 2 * v20 + 2;
        v16 = ZwSetValueKey(KeyHandle, &Handle, 0, 4u, &Data, 4u);
        if ( v16 >= 0 )
        {
          goto LABEL_30;
        }
        goto LABEL_29;
      }
    }
    v16 = STATUS_NAME_TOO_LONG;
    goto LABEL_29;
  }
  return result;
}
