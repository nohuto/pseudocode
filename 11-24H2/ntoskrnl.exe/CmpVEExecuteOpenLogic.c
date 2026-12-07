/*
 * XREFs of CmpVEExecuteOpenLogic
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpAttachToRegistryProcess
 *     CmpBlockHiveWrites
 *     CmpFindPathByNameEx
 *     CmpIsKeyDeleted
 *     CmpIsSystemEntity
 *     CmpLockKcbExclusive
 *     CmpUnblockHiveWrites
 *     CmpUnlockKcb
 *     CmVirtualKCBToRealPath
 *     ExFreePoolWithTag
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpVEExecuteOpenLogic(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        char a3,
        __m128i *a4,
        char a5,
        struct _SECURITY_SUBJECT_CONTEXT *a6)
{
  int v10; // ebx
  __int64 v12; // r8
  char PathByName; // bl
  void *v14; // rcx
  ULONG_PTR v15; // rbp
  ULONG_PTR v16; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v18; // r14
  __int64 v19; // rcx
  unsigned int v20; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+38h] [rbp-30h] BYREF
  __int64 *v22; // [rsp+40h] [rbp-28h] BYREF
  ULONG_PTR v23; // [rsp+48h] [rbp-20h] BYREF
  __m128i P; // [rsp+50h] [rbp-18h] BYREF

  v20 = 0;
  v23 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  P = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)&P, 0LL);
  HvpGetCellContextInitialize((__int64)&v21);
  if ( CmpVEEnabled )
  {
    if ( (*(_DWORD *)(a2 + 24) & 0x10) != 0 )
    {
      v10 = -1073741199;
    }
    else if ( *(_WORD *)(BugCheckParameter2 + 66) )
    {
      v10 = -1073741199;
    }
    else if ( (*(_DWORD *)(BugCheckParameter2 + 184) & 0x2000000) != 0 )
    {
      if ( (*(_DWORD *)(BugCheckParameter2 + 8) & 0x7FE00000u) > 0xA00000 )
      {
        if ( CmpIsSystemEntity(a5, a6, (int *)(a2 + 16)) )
        {
          v10 = -1073741199;
        }
        else if ( CmpVEEnabled && (*(_DWORD *)(BugCheckParameter2 + 184) & 0x1000000) != 0 )
        {
          v10 = -1073741199;
        }
        else
        {
          if ( (*(_DWORD *)(a2 + 160) & 1) == 0 )
          {
            CmpAttachToRegistryProcess((PRKAPC_STATE)(a2 + 168));
            *(_DWORD *)(a2 + 160) |= 1u;
          }
          v10 = CmVirtualKCBToRealPath(BugCheckParameter2, (UNICODE_STRING *)&P, v12);
          if ( v10 >= 0 )
          {
            v10 = CmpBlockHiveWrites(0LL, 16, &v22);
            if ( v10 < 0 )
            {
              if ( v22 )
              {
                CmpUnblockHiveWrites(0LL, 16, (__int64)v22);
              }
            }
            else
            {
              PathByName = CmpFindPathByNameEx(0LL, &P, 0LL, 16, &v20, &v23);
              CmpUnblockHiveWrites(0LL, 16, (__int64)v22);
              if ( PathByName )
              {
                v14 = (void *)a4->m128i_i64[1];
                if ( v14 )
                {
                  ExFreePoolWithTag(v14, 0);
                }
                *a4 = P;
                RtlInitUnicodeString((PUNICODE_STRING)&P, 0LL);
                *(_DWORD *)a2 |= 8u;
                v10 = 260;
              }
              else if ( a3
                     || (CmpUnlockKcb(BugCheckParameter2),
                         CmpLockKcbExclusive(BugCheckParameter2),
                         !CmpIsKeyDeleted(BugCheckParameter2, 0LL)) )
              {
                HvLockHiveFlusherShared(*(_QWORD *)(BugCheckParameter2 + 32));
                v15 = *(_QWORD *)(BugCheckParameter2 + 32);
                v16 = *(unsigned int *)(BugCheckParameter2 + 40);
                if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
                {
                  CellFlat = HvpGetCellFlat(v15, v16, &v21);
                }
                else
                {
                  CellFlat = HvpGetCellPaged(v15, v16, (__int64)&v21);
                }
                v18 = CellFlat;
                if ( CellFlat )
                {
                  v10 = HvpMarkCellDirty(
                          *(_QWORD *)(BugCheckParameter2 + 32),
                          *(unsigned int *)(BugCheckParameter2 + 40),
                          1,
                          0);
                  if ( v10 >= 0 )
                  {
                    *(_WORD *)(v18 + 2) |= 0x100u;
                    *(_WORD *)(BugCheckParameter2 + 186) |= 0x100u;
                    *(_DWORD *)a2 |= 8u;
                    v10 = 260;
                  }
                  v19 = *(_QWORD *)(BugCheckParameter2 + 32);
                  if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v19, (__int64)&v21);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v19, (unsigned int *)&v21);
                  }
                }
                else
                {
                  v10 = -1073741670;
                }
                if ( v15 )
                {
                  HvUnlockHiveFlusherShared(v15);
                }
              }
              else
              {
                v10 = -1073741772;
              }
            }
          }
        }
      }
      else
      {
        v10 = -1073741199;
      }
    }
    else
    {
      v10 = -1073741199;
    }
  }
  else
  {
    v10 = -1073741199;
  }
  if ( P.m128i_i64[1] )
  {
    ExFreePoolWithTag((PVOID)P.m128i_i64[1], 0);
  }
  return (unsigned int)v10;
}
