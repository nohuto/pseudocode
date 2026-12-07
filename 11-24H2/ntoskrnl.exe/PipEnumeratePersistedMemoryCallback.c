/*
 * XREFs of PipEnumeratePersistedMemoryCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PipMatchPersistentMemory
 *     PipMatchPersistentMemoryV1
 */

__int64 __fastcall PipEnumeratePersistedMemoryCallback(__int64 a1, __int64 a2, __int64 *a3)
{
  int Metadata; // ebx
  ULONG_PTR v6; // r12
  const void **v7; // r13
  _DWORD *Pool2; // rax
  _WORD *v9; // rdi
  __int16 v10; // ax
  char v11; // cl
  SIZE_T NumberOfBytes[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  char v15; // [rsp+B0h] [rbp+50h] BYREF
  __int16 v16; // [rsp+B8h] [rbp+58h]

  v16 = 0;
  NumberOfBytes[0] = 0LL;
  if ( a3[3] )
  {
    v6 = a3[1];
    v7 = (const void **)a3[2];
    v14 = *a3;
    NumberOfBytes[1] = a3[4];
    KsrQueryMetadata(a1, a2, 0LL, 0LL, (__int64)NumberOfBytes);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, LODWORD(NumberOfBytes[0]), 'apnP');
    v9 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *Pool2 = 0;
    Metadata = KsrQueryMetadata(a1, a2, (__int64)Pool2, LODWORD(NumberOfBytes[0]), (__int64)NumberOfBytes);
    if ( Metadata < 0 )
    {
      goto LABEL_17;
    }
    if ( LODWORD(NumberOfBytes[0]) >= 2 )
    {
      v10 = *v9;
      v15 = 0;
      if ( v10 == 2 )
      {
        Metadata = PipMatchPersistentMemory(v6, v7, 0LL, (__int64)v9, 1, &v15);
        if ( Metadata >= 0 )
        {
          v11 = v15;
          if ( v15 )
          {
            v16 = v9[8];
            HIDWORD(NumberOfBytes[0]) = *((_DWORD *)v9 + 5);
            goto LABEL_14;
          }
        }
        goto LABEL_17;
      }
      if ( v10 == 1 )
      {
        Metadata = PipMatchPersistentMemoryV1(v6, (__int64)v9, 1, &v15);
        if ( Metadata >= 0 )
        {
          v11 = v15;
LABEL_14:
          if ( v11 )
          {
            Metadata = guard_dispatch_icall_no_overrides(v14);
          }
        }
LABEL_17:
        ExFreePoolWithTag(v9, 'apnP');
        return (unsigned int)Metadata;
      }
    }
    Metadata = -1073741637;
    goto LABEL_17;
  }
  return (unsigned int)-1073741811;
}
