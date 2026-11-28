/*
 * XREFs of BaseRegLoadKeyInternal @ 0x180104EA8
 * Callers:
 *     RegLoadKeyA @ 0x180104B80 (RegLoadKeyA.c)
 *     RegLoadKeyW @ 0x180104D60 (RegLoadKeyW.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall BaseRegLoadKeyInternal(void *a1, _UNICODE_STRING *a2, unsigned __int16 *a3)
{
  __int64 v5; // rcx
  const WCHAR *v6; // rcx
  PWCH v7; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v9; // ebx
  USHORT Length; // cx
  PWCH Buffer; // r8
  _UNICODE_STRING NtName; // [rsp+20h] [rbp-39h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+30h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES FileObjectAttributes; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES KeyObjectAttributes; // [rsp+80h] [rbp+27h] BYREF

  memset(&KeyObjectAttributes, 0, 44);
  memset(&FileObjectAttributes, 0, 44);
  NtName = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( !a1 )
    return 87;
  if ( !a3 )
    return 87;
  v5 = *((_QWORD *)a3 + 1);
  if ( !v5 || !*a3 || (*(_BYTE *)a3 & 1) != 0 || *(_WORD *)(v5 + 2 * ((unsigned __int64)*a3 >> 1) - 2) )
    return 87;
  if ( !a2 )
  {
    a2 = 0LL;
    goto LABEL_9;
  }
  Length = a2->Length;
  if ( !a2->Length )
    return 87;
  if ( (Length & 1) != 0 )
    return 87;
  Buffer = a2->Buffer;
  if ( Buffer )
  {
    if ( Buffer[((unsigned __int64)a2->Length >> 1) - 1] )
      return 87;
  }
  a2->Length = Length - 2;
LABEL_9:
  if ( *a3 )
    *a3 -= 2;
  v6 = (const WCHAR *)*((_QWORD *)a3 + 1);
  KeyObjectAttributes.RootDirectory = a1;
  KeyObjectAttributes.ObjectName = a2;
  KeyObjectAttributes.Length = 48;
  KeyObjectAttributes.Attributes = 64;
  *(_OWORD *)&KeyObjectAttributes.SecurityDescriptor = 0LL;
  if ( !RtlDosPathNameToRelativeNtPathName_U(v6, &NtName, 0LL, &RelativeName) )
    return 87;
  v7 = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    NtName = RelativeName.RelativeName;
    ContainingDirectory = RelativeName.ContainingDirectory;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  FileObjectAttributes.RootDirectory = ContainingDirectory;
  FileObjectAttributes.Length = 48;
  FileObjectAttributes.ObjectName = &NtName;
  FileObjectAttributes.Attributes = 64;
  *(_OWORD *)&FileObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtLoadKey(&KeyObjectAttributes, &FileObjectAttributes);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return RtlNtStatusToDosError(v9);
}
