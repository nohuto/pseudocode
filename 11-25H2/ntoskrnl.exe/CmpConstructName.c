/*
 * XREFs of CmpConstructName
 * Callers:
 *     CmAddLogForAction
 *     CmEtwRunDown
 *     CmLoadAppKey
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCreateKeyControlBlock
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDumpKeyBodyList
 *     CmpEtwDumpKcb
 *     CmpIsHiveAlreadyLoaded
 *     CmpLinkHiveToMaster
 *     CmpReportAuditVirtualizationEvent
 *     CmpTraceHiveSaveStart
 *     CmQueryKey
 *     CmRealKCBToVirtualPath
 *     CmVirtualKCBToRealPath
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameFromKeyNodes
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 */

__int64 __fastcall CmpConstructName(__int64 a1)
{
  __int64 v1; // rbp
  BOOLEAN v3; // al
  int v4; // edi
  BOOLEAN v5; // r14
  struct _PRIVILEGE_SET *Pool; // rbx
  __int64 v7; // rax
  __int16 j; // ax
  PPRIVILEGE_SET v9; // rcx
  int v10; // eax
  __int64 i; // rcx
  struct _PRIVILEGE_SET *v13; // rdx
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0LL;
  v1 = 0LL;
  WORD1(v14) = -1;
  v16 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v3 = CmpAcquireShutdownRundown();
  v4 = *(__int16 *)(a1 + 66);
  v5 = v3;
  Pool = 0LL;
  if ( v4 < 2
    || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v4 - 1), 0x35364D43u)) != 0LL )
  {
    v7 = *(__int16 *)(a1 + 66);
    LOWORD(v14) = v4;
    Privileges[1] = Pool;
    WORD1(v14) = v7;
    if ( (_WORD)v7 )
    {
      for ( i = *(_QWORD *)(a1 + 192); i; LOWORD(v7) = v7 - 1 )
      {
        v13 = *(struct _PRIVILEGE_SET **)(i + 16);
        if ( (__int16)v7 >= 2 )
        {
          *((_QWORD *)Pool + (__int16)v7 - 2) = v13;
        }
        else
        {
          Privileges[(__int16)v7 - 1] = v13;
          Pool = Privileges[1];
        }
        i = *(_QWORD *)(i + 24);
      }
    }
    else
    {
      Privileges[v7 - 1] = (PPRIVILEGE_SET)a1;
      Pool = Privileges[1];
    }
    if ( v5 && (*(_DWORD *)(a1 + 8) & 0x20000) == 0 )
    {
      for ( j = WORD1(v14); j >= 0; --j )
      {
        v9 = j >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)Pool + j - 2) : Privileges[j - 1];
        if ( HIWORD(v9[3].Control) && BYTE1(v9[3].Control) == 1 )
        {
          break;
        }
        if ( v9[2].PrivilegeCount != -1 )
        {
          if ( *(_DWORD *)(a1 + 40) == -1 && (*(_DWORD *)(a1 + 184) & 0x40000) != 0 )
          {
            break;
          }
          v10 = CmpConstructNameFromKeyNodes((__int64)&v14, &v16);
          Pool = Privileges[1];
          if ( v10 < 0 )
          {
            goto LABEL_16;
          }
          goto LABEL_15;
        }
      }
    }
    if ( (int)CmpConstructNameFromKcbNameBlocks(a1, &v16) >= 0 )
    {
LABEL_15:
      v1 = v16;
    }
  }
  else
  {
    Pool = Privileges[1];
  }
LABEL_16:
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  if ( v5 )
  {
    CmpReleaseShutdownRundown();
  }
  return v1;
}
