/*
 * XREFs of CarAddUniqueViolation
 * Callers:
 *     CarHandleEtwEvent
 * Callees:
 *     CarAcquireDbLockAtDpcLevelSafe
 *     CarCleanDbLockContext
 *     CarReleaseDbLockFromDpcLevel
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInsertElementGenericTableAvl
 *     ViPtRaiseIrqlSafe
 */

__int64 __fastcall CarAddUniqueViolation(
        int a1,
        int a2,
        char a3,
        __int64 a4,
        _BYTE *Src,
        __int64 a6,
        int a7,
        _DWORD *a8)
{
  unsigned int v9; // edi
  _BYTE *v10; // r15
  _DWORD *v12; // r14
  __int64 v13; // r13
  _DWORD *inserted; // rax
  BOOLEAN v15; // cl
  _DWORD *v16; // rbx
  bool v17; // zf
  char *Pool2; // rax
  __int64 v19; // r14
  PVOID v20; // rax
  PVOID v21; // r12
  void *v22; // rcx
  __int64 v23; // rdx
  __int128 v24; // [rsp+20h] [rbp-30h] BYREF
  _DWORD Buffer[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+38h] [rbp-18h]
  int v27; // [rsp+40h] [rbp-10h]
  __int64 v28; // [rsp+44h] [rbp-Ch]
  int v29; // [rsp+4Ch] [rbp-4h]
  BOOLEAN NewElement; // [rsp+A8h] [rbp+58h] BYREF

  NewElement = 0;
  v9 = 0;
  if ( !a4 || a4 == -4 )
  {
    return 3221225485LL;
  }
  v10 = Src;
  if ( !Src )
  {
    return 3221225711LL;
  }
  v12 = a8;
  if ( !a8 )
  {
    return 3221225712LL;
  }
  v13 = a6;
  v26 = a6;
  v28 = 0LL;
  v29 = 0;
  Buffer[0] = a1;
  Buffer[1] = a2;
  v27 = a7;
  if ( !CarDb )
  {
    return 3221225659LL;
  }
  v24 = 0LL;
  BYTE9(v24) = 4;
  ViPtRaiseIrqlSafe((__int64)&v24);
  CarAcquireDbLockAtDpcLevelSafe((__int64)&v24);
  if ( CarDbInitialized )
  {
    if ( CarDb->NumberGenericTableElements < 0xF4240 )
    {
      inserted = RtlInsertElementGenericTableAvl(CarDb, Buffer, 0x20u, &NewElement);
      v15 = NewElement;
      v16 = inserted;
      if ( inserted )
      {
        ++inserted[5];
      }
      v17 = CarLogInitialized == 0;
      *v12 = inserted[5];
      if ( v17 && v15 )
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'NraC');
        *((_QWORD *)v16 + 3) = Pool2;
        if ( Pool2 )
        {
          v19 = -1LL;
          *(_OWORD *)(Pool2 + 2) = *(_OWORD *)(a4 + 4);
          *(_OWORD *)(Pool2 + 18) = *(_OWORD *)(a4 + 20);
          *(_OWORD *)(Pool2 + 34) = *(_OWORD *)(a4 + 36);
          *(_OWORD *)(Pool2 + 50) = *(_OWORD *)(a4 + 52);
          do
          {
            ++v19;
          }
          while ( v10[v19] );
          v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v19 + 1), 'NraC');
          v21 = v20;
          if ( v20 )
          {
            memmove(v20, v10, (unsigned int)v19);
            *(_QWORD *)(*((_QWORD *)v16 + 3) + 72LL) = v21;
            **((_BYTE **)v16 + 3) = a3;
            *(_DWORD *)(*((_QWORD *)v16 + 3) + 80LL) = a2;
            *(_QWORD *)(*((_QWORD *)v16 + 3) + 88LL) = v13;
            *(_DWORD *)(*((_QWORD *)v16 + 3) + 96LL) = *(_DWORD *)(a4 + 1124);
            ++CarDb[1].WhichOrderedElement;
          }
          else
          {
            v22 = (void *)*((_QWORD *)v16 + 3);
            v9 = -1073741801;
            if ( v22 )
            {
              ExFreePoolWithTag(v22, 0);
              *((_QWORD *)v16 + 3) = 0LL;
            }
          }
        }
        else
        {
          v9 = -1073741801;
        }
      }
    }
    else
    {
      v9 = -1073741298;
    }
  }
  CarReleaseDbLockFromDpcLevel((__int64)&v24);
  CarCleanDbLockContext((__int64)&v24, v23);
  return v9;
}
