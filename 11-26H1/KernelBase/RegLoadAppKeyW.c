/*
 * XREFs of RegLoadAppKeyW @ 0x180070BC0
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180071788 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegLoadAppKeyA @ 0x18012BDE0 (RegLoadAppKeyA.c)
 * Callees:
 *     BuildRootKeyName @ 0x180070E04 (BuildRootKeyName.c)
 */

LSTATUS __stdcall RegLoadAppKeyW(LPCWSTR lpFile, PHKEY phkResult, REGSAM samDesired, DWORD dwOptions, DWORD Reserved)
{
  char v5; // si
  PWCH Buffer; // rdi
  NTSTATUS inited; // eax
  ULONG v8; // ebx
  HANDLE ContainingDirectory; // rax
  NTSTATUS v10; // esi
  NTSTATUS v12; // ecx
  _UNICODE_STRING NtName; // [rsp+40h] [rbp-A1h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-91h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+60h] [rbp-81h] BYREF
  _OBJECT_ATTRIBUTES SourceFile; // [rsp+80h] [rbp-61h] BYREF
  _OBJECT_ATTRIBUTES TargetKey; // [rsp+B0h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-1h] BYREF
  __int128 v19; // [rsp+F0h] [rbp+Fh]

  v5 = dwOptions;
  DestinationString = 0LL;
  memset(&TargetKey, 0, 44);
  memset(&SourceFile, 0, 44);
  *(_OWORD *)P = 0LL;
  NtName = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  v19 = 0LL;
  if ( Reserved || (dwOptions & 0xFFFFFFFC) != 0 )
    return 87;
  Buffer = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpFile);
  if ( inited < 0 || (inited = BuildRootKeyName((PUNICODE_STRING)P), inited < 0) )
  {
    v12 = inited;
LABEL_16:
    v8 = RtlNtStatusToDosError(v12);
    goto LABEL_9;
  }
  TargetKey.ObjectName = (PUNICODE_STRING)P;
  TargetKey.Length = 48;
  TargetKey.RootDirectory = 0LL;
  TargetKey.Attributes = 64;
  *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
  if ( RtlDosPathNameToRelativeNtPathName_U(DestinationString.Buffer, &NtName, 0LL, &RelativeName) )
  {
    v8 = 0;
    Buffer = NtName.Buffer;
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
    SourceFile.RootDirectory = ContainingDirectory;
    SourceFile.Length = 48;
    SourceFile.Attributes = 64;
    SourceFile.ObjectName = &NtName;
    *(_OWORD *)&SourceFile.SecurityDescriptor = 0LL;
    v10 = NtLoadKeyEx(&TargetKey, &SourceFile, ((v5 & 2) != 0 ? 32784 : 16) | (32 * (v5 & 1)), 0LL);
    RtlReleaseRelativeName(&RelativeName);
    if ( v10 >= 0 )
      goto LABEL_9;
    v12 = v10;
    goto LABEL_16;
  }
  v8 = 87;
LABEL_9:
  if ( P[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
  if ( Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  return v8;
}
