/*
 * XREFs of EmpParseEntryTypes
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     __security_check_cookie
 *     CmpGetSectionLineIndex
 *     EmpInfParseGetSectionLineCount
 *     EmpSearchEntryDatabase
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAnsiStringToUnicodeString
 *     RtlGUIDFromString
 *     RtlInitAnsiString
 */

__int64 __fastcall EmpParseEntryTypes(__int64 ***a1)
{
  NTSTATUS v1; // ebx
  unsigned int v3; // edi
  unsigned int SectionLineCount; // ebp
  const char *SectionLineIndex; // rax
  GUID *Pool2; // rax
  GUID *v7; // rsi
  GUID *v8; // rcx
  UNICODE_STRING GuidString; // [rsp+20h] [rbp-98h] BYREF
  STRING DestinationString; // [rsp+30h] [rbp-88h] BYREF
  char v12; // [rsp+40h] [rbp-78h] BYREF

  *(_QWORD *)&GuidString.Length = 5111808LL;
  GuidString.Buffer = (wchar_t *)&v12;
  v1 = 0;
  v3 = 0;
  DestinationString = 0LL;
  SectionLineCount = EmpInfParseGetSectionLineCount(a1, "EntryTypeGuidDef");
  if ( SectionLineCount )
  {
    while ( 1 )
    {
      if ( v3 >= SectionLineCount )
      {
        return (unsigned int)v1;
      }
      SectionLineIndex = CmpGetSectionLineIndex(a1, "EntryTypeGuidDef", v3, 0);
      if ( !SectionLineIndex )
      {
        return 0;
      }
      RtlInitAnsiString(&DestinationString, SectionLineIndex);
      if ( RtlAnsiStringToUnicodeString(&GuidString, &DestinationString, 0) < 0 )
      {
        break;
      }
      Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, 'tiME');
      v7 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      ++v3;
      v1 = RtlGUIDFromString(&GuidString, Pool2);
      v8 = v7;
      if ( v1 < 0 || EmpSearchEntryDatabase(v7) )
      {
        ExFreePoolWithTag(v8, 'tiME');
LABEL_6:
        v1 = 0;
      }
      else
      {
        *(_QWORD *)&v7[3].Data1 = (char *)v7 + 40;
        *(_QWORD *)v7[2].Data4 = (char *)v7 + 40;
        *(_QWORD *)v7[4].Data4 = 0LL;
        *(_QWORD *)&v7[4].Data1 = (char *)v7 + 56;
        *(_QWORD *)v7[3].Data4 = (char *)v7 + 56;
        v7[1].Data1 = 0;
        ++EmpNumberOfEntryTypes;
        *(_QWORD *)&v7[2].Data1 = (char *)v7 + 40;
        *(_QWORD *)v7[1].Data4 = EmpEntryListHead;
        EmpEntryListHead = (__int64)v7[1].Data4;
      }
    }
    ++v3;
    goto LABEL_6;
  }
  return (unsigned int)v1;
}
