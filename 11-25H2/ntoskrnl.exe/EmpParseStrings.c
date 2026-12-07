/*
 * XREFs of EmpParseStrings
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     CmpGetSectionLineIndex
 *     EmpInfParseGetSectionLineCount
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchCopyA
 */

__int64 __fastcall EmpParseStrings(__int64 ***a1)
{
  NTSTATUS v2; // ebx
  unsigned int SectionLineCount; // eax
  unsigned int v4; // r14d
  _BYTE *v5; // rdi
  _QWORD *v7; // rcx
  __int64 v8; // r8
  signed __int64 v9; // rdx
  unsigned int v10; // edi
  const char *SectionLineIndex; // rax
  const char *v12; // rbp
  __int64 v13; // rdx
  char *Pool2; // rax
  __int64 v15; // rdx
  __int64 v16; // r10
  __int64 v17; // r11

  v2 = 0;
  SectionLineCount = EmpInfParseGetSectionLineCount(a1, "Strings");
  v4 = SectionLineCount;
  if ( SectionLineCount )
  {
    v5 = EmpStringTable;
    if ( EmpStringTable )
    {
      EmpStringTable = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (SectionLineCount + EmpNumberOfStrings), 'tiME');
      v7 = EmpStringTable;
      if ( !EmpStringTable )
      {
        return (unsigned int)-1073741670;
      }
      if ( EmpNumberOfStrings )
      {
        v8 = (unsigned int)EmpNumberOfStrings;
        v9 = v5 - (_BYTE *)EmpStringTable;
        do
        {
          *v7 = *(_QWORD *)((char *)v7 + v9);
          ++v7;
          --v8;
        }
        while ( v8 );
      }
      ExFreePoolWithTag(v5, 'tiME');
    }
    else
    {
      EmpStringTable = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * SectionLineCount, 'tiME');
      if ( !EmpStringTable )
      {
        return (unsigned int)-1073741670;
      }
    }
    v10 = 0;
    while ( v10 < v4 )
    {
      SectionLineIndex = CmpGetSectionLineIndex(a1, "Strings", v10, 0);
      v12 = SectionLineIndex;
      if ( SectionLineIndex )
      {
        v13 = -1LL;
        do
        {
          ++v13;
        }
        while ( SectionLineIndex[v13] );
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v13 + 1, 'tiME');
        *((_QWORD *)EmpStringTable + (unsigned int)EmpNumberOfStrings) = Pool2;
        if ( !Pool2 )
        {
          return (unsigned int)-1073741670;
        }
        v15 = -1LL;
        do
        {
          ++v15;
        }
        while ( v12[v15] );
        v2 = RtlStringCchCopyA(Pool2, v15 + 1, v12);
        if ( v2 < 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(v17 + 8 * v16), 'tiME');
          v2 = 0;
        }
        else
        {
          ++EmpNumberOfStrings;
        }
        ++v10;
      }
    }
  }
  return (unsigned int)v2;
}
