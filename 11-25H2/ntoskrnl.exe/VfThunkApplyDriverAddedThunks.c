/*
 * XREFs of VfThunkApplyDriverAddedThunks
 * Callers:
 *     ViDriverReApplyVerifierForAll
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     MmApplyVerifierToRunningImage
 *     RtlImageDirectoryEntryToData
 *     ViThunkFindAllSpecialTables
 *     ViThunkFindDriverImportEntry
 */

__int64 __fastcall VfThunkApplyDriverAddedThunks(ULONG_PTR a1)
{
  __int64 v2; // rbp
  unsigned int v3; // r12d
  struct _MDL *Pool2; // rdi
  __int64 result; // rax
  __int64 *v6; // rsi
  ULONG v7; // r14d
  __int64 *AllSpecialTables; // rbx
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // r13
  __int64 DriverImportEntry; // rdx
  int v13; // r11d
  __int64 v14; // rcx
  ULONG Size; // [rsp+68h] [rbp+10h] BYREF

  Size = 0;
  v2 = 0LL;
  v3 = 0;
  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * (unsigned int)VfNumberOfClassDriverThunks, 'mMvD');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  memset_0(Pool2, 0, 24LL * (unsigned int)VfNumberOfClassDriverThunks);
  result = (__int64)RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xCu, &Size);
  v6 = (__int64 *)result;
  if ( result )
  {
    v7 = Size >> 3;
    AllSpecialTables = ViThunkFindAllSpecialTables(result, Size >> 3);
    if ( !v7 )
    {
      goto LABEL_15;
    }
    while ( 1 )
    {
      if ( AllSpecialTables )
      {
        v9 = *AllSpecialTables;
        LODWORD(v10) = 0;
        if ( *AllSpecialTables )
        {
          break;
        }
      }
LABEL_10:
      DriverImportEntry = ViThunkFindDriverImportEntry((__int64 **)&ViVerifierDriverAddedThunkListHead, *v6);
      if ( DriverImportEntry )
      {
        goto LABEL_11;
      }
LABEL_12:
      ++v6;
      if ( v13 + 1 >= v7 )
      {
        if ( (_DWORD)v2 )
        {
          v3 = MmApplyVerifierToRunningImage(a1, Pool2, v2);
        }
LABEL_15:
        if ( AllSpecialTables )
        {
          ExFreePoolWithTag(AllSpecialTables, 0);
        }
        ExFreePoolWithTag(Pool2, 0);
        return v3;
      }
    }
    v11 = *v6;
    while ( 1 )
    {
      DriverImportEntry = ViThunkFindDriverImportEntry((__int64 **)(v9 + 24), v11);
      if ( DriverImportEntry )
      {
        break;
      }
      v10 = (unsigned int)(v10 + 1);
      v9 = AllSpecialTables[v10];
      if ( !v9 )
      {
        goto LABEL_10;
      }
    }
LABEL_11:
    v14 = 3 * v2;
    v2 = (unsigned int)(v2 + 1);
    *((_DWORD *)&Pool2->Next + 2 * v14) = v13;
    *((_QWORD *)&Pool2->Size + v14) = DriverImportEntry;
    goto LABEL_12;
  }
  return result;
}
