/*
 * XREFs of MiLookupIoPageNode
 * Callers:
 *     MiInsertPhysicalPteMapping
 *     MiMapMdlCommon
 *     MiMapMdlWithLargePages
 *     MmGetCacheAttributeEx
 *     MmProtectMdlSystemAddress
 * Callees:
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIoSpaceGetBounds
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 */

__int64 __fastcall MiLookupIoPageNode(ULONG_PTR BugCheckParameter2, int a2)
{
  int v2; // ebp
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v5; // di
  char v6; // r14
  __int64 v7; // rdx
  char v8; // r10
  char v9; // r11
  _QWORD *v10; // rbx
  int v11; // ebx
  ULONG_PTR v13; // rax
  _BYTE v14[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]

  v2 = a2;
  v15 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  v5 = CurrentIrql;
  if ( CurrentIrql == 2 )
  {
    v5 = 17;
  }
  v6 = 5;
  if ( CurrentIrql != 2 )
  {
    v6 = 1;
  }
  MiIoSpaceGetBounds((__int64)v14, BugCheckParameter2);
  if ( HIDWORD(v15) == 3 )
  {
    MiLockIoPfnTree(v9);
    v10 = (_QWORD *)qword_140E37340;
    while ( v10 )
    {
      v13 = v10[3];
      if ( BugCheckParameter2 < v13 )
      {
        v10 = (_QWORD *)*v10;
      }
      else
      {
        if ( BugCheckParameter2 < v13 + 512 )
        {
          break;
        }
        v10 = (_QWORD *)v10[1];
      }
    }
    if ( v10 )
    {
      v11 = *((_DWORD *)v10
            + ((unsigned __int64)(2
                                * (((unsigned int)BugCheckParameter2 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DCB8
                                                                                             - 12))
                                                                      - 1))
                                 - *((_DWORD *)v10 + 6))) >> 5)
            + 11) >> ((2
                     * ((BugCheckParameter2 & ((1LL << ((unsigned __int8)dword_140E2DCB8 - 12)) - 1))
                      - *((_BYTE *)v10 + 24))) & 0x1F);
      MiUnlockIoPfnTree(v5, v6);
      return v11 & 3;
    }
    else
    {
      if ( v2 )
      {
        KeBugCheckEx(0x1Au, 0x61949uLL, BugCheckParameter2, 1uLL, 0LL);
      }
      return 3LL;
    }
  }
  else
  {
    if ( v5 != v8 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v7) = v5;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
      }
      __writecr8(v5);
    }
    return (unsigned int)v15;
  }
}
