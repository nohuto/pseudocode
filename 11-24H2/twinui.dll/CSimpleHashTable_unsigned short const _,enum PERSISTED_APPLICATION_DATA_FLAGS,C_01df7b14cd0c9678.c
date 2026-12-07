/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z
 * Callers:
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        int a2,
        LPCWCH *a3,
        _DWORD *a4)
{
  _QWORD *v4; // r10
  unsigned __int64 v9; // rcx
  int v10; // eax
  void **v11; // r10
  int v12; // ecx
  unsigned int v13; // edx
  __int64 v14; // rax
  unsigned __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
  {
    goto LABEL_5;
  }
  v9 = *(unsigned int *)(a1 + 4);
  *v4 = 0LL;
  v16 = 0LL;
  v10 = ULongLongMult(v9, 0x18uLL, &v16);
  v12 = v10;
  if ( v10 >= 0 )
  {
    v12 = CTLocalAllocPolicy::Alloc((void *)(unsigned int)v10, 64, v16, v11);
  }
  if ( v12 >= 0 )
  {
LABEL_5:
    v13 = *(_DWORD *)(a1 + 4);
    if ( *(_DWORD *)a1 <= v13 >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= v13 >> 2 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      v13 = 2 * v13 - 1;
    }
    v12 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
            a1,
            v13);
    if ( v12 >= 0 )
    {
LABEL_9:
      v14 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *(_QWORD *)(a1 + 16),
              *(_DWORD *)(a1 + 4),
              a3);
      if ( *(_DWORD *)v14 == 1 )
      {
        if ( a2 )
        {
          return (unsigned int)-2147024809;
        }
        *(_DWORD *)(v14 + 16) = *a4;
      }
      else
      {
        if ( *(_DWORD *)v14 == 2 )
        {
          --*(_DWORD *)(a1 + 8);
        }
        *(_QWORD *)(v14 + 8) = *a3;
        *(_DWORD *)(v14 + 16) = *a4;
        *(_DWORD *)v14 = 1;
        ++*(_DWORD *)a1;
      }
      return 0;
    }
  }
  return (unsigned int)v12;
}
