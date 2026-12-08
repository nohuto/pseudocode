/*
 * XREFs of LdrpIsReparsePoint
 * Callers:
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     __security_check_cookie
 *     LdrFindEntryForAddress
 *     LdrpGetLoadAsEntry
 *     RtlFreeHeap
 *     RtlpDosPathNameToRelativeNtPathName
 *     wcslen
 *     ZwQueryAttributesFile
 */

__int64 __fastcall LdrpIsReparsePoint(__int64 a1)
{
  unsigned int v1; // ebx
  wchar_t *Buffer; // rcx
  size_t v3; // rax
  wchar_t *v4; // rdi
  unsigned __int64 ContainingDirectory; // rdx
  PLDR_DATA_TABLE_ENTRY Entry[2]; // [rsp+48h] [rbp-C0h] BYREF
  UNICODE_STRING RelativeName; // [rsp+58h] [rbp-B0h] BYREF
  _RTL_RELATIVE_NAME_U BaseAddress_8; // [rsp+68h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-80h] BYREF
  wchar_t *String[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v12; // [rsp+C8h] [rbp-40h]
  __int128 v13; // [rsp+D8h] [rbp-30h]
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+E8h] [rbp-20h] BYREF

  Entry[0] = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v1 = -1073741823;
  RelativeName = 0LL;
  memset(&BaseAddress_8, 0, sizeof(BaseAddress_8));
  memset(&FileInformation, 0, sizeof(FileInformation));
  *(_OWORD *)String = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( (a1 & 3) != 0 )
  {
    if ( (int)LdrpGetLoadAsEntry(a1, String) < 0 )
    {
      return v1;
    }
    Buffer = String[1];
  }
  else
  {
    if ( LdrFindEntryForAddress((PVOID)a1, Entry) < 0 )
    {
      return v1;
    }
    Buffer = Entry[0]->FullDllName.Buffer;
  }
  Entry[0] = 0LL;
  Entry[1] = (PLDR_DATA_TABLE_ENTRY)Buffer;
  if ( Buffer )
  {
    v3 = wcslen(Buffer);
    if ( v3 > 0x7FFE )
    {
      return v1;
    }
    LOWORD(Entry[0]) = 2 * v3;
    WORD1(Entry[0]) = 2 * v3 + 2;
  }
  if ( (int)RtlpDosPathNameToRelativeNtPathName(
              2,
              (unsigned __int16 *)Entry,
              0LL,
              &RelativeName.Length,
              0LL,
              0LL,
              &BaseAddress_8) >= 0 )
  {
    v4 = RelativeName.Buffer;
    if ( BaseAddress_8.RelativeName.Length )
    {
      ContainingDirectory = (unsigned __int64)BaseAddress_8.ContainingDirectory;
      RelativeName = BaseAddress_8.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = &RelativeName;
    ObjectAttributes.RootDirectory = (HANDLE)(ContainingDirectory & -(__int64)(v4 != 0LL));
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwQueryAttributesFile(&ObjectAttributes, &FileInformation) >= 0
      && (FileInformation.FileAttributes & 0x400) != 0 )
    {
      v1 = 0;
    }
    if ( v4 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    }
  }
  return v1;
}
