/*
 * XREFs of CmpConstructNameWithStatus
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmpConstructAndCacheName
 *     CmpDoWritethroughReparse
 *     CmpLoadHiveVolatile
 *     CmpTraceSecurityChanging
 *     CmQueryLayeredKey
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameFromKeyNodes
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 */

__int64 __fastcall CmpConstructNameWithStatus(__int64 a1, _QWORD *a2)
{
  BOOLEAN v4; // al
  int v5; // edi
  struct _PRIVILEGE_SET *Pool; // rbx
  BOOLEAN v7; // bp
  __int64 v8; // rax
  __int16 j; // ax
  PPRIVILEGE_SET v10; // rcx
  int v11; // eax
  int v12; // edi
  __int64 i; // rcx
  struct _PRIVILEGE_SET *v15; // rdx
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  v18 = 0LL;
  v16 = 0LL;
  WORD1(v16) = -1;
  *(_OWORD *)Privileges = 0LL;
  v4 = CmpAcquireShutdownRundown();
  v5 = *(__int16 *)(a1 + 66);
  Pool = 0LL;
  v7 = v4;
  if ( v5 < 2
    || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v5 - 1), 0x35364D43u)) != 0LL )
  {
    v8 = *(__int16 *)(a1 + 66);
    LOWORD(v16) = v5;
    Privileges[1] = Pool;
    WORD1(v16) = v8;
    if ( (_WORD)v8 )
    {
      for ( i = *(_QWORD *)(a1 + 192); i; LOWORD(v8) = v8 - 1 )
      {
        v15 = *(struct _PRIVILEGE_SET **)(i + 16);
        if ( (__int16)v8 >= 2 )
        {
          *((_QWORD *)Pool + (__int16)v8 - 2) = v15;
        }
        else
        {
          Privileges[(__int16)v8 - 1] = v15;
          Pool = Privileges[1];
        }
        i = *(_QWORD *)(i + 24);
      }
    }
    else
    {
      Privileges[v8 - 1] = (PPRIVILEGE_SET)a1;
      Pool = Privileges[1];
    }
    if ( v7 && (*(_DWORD *)(a1 + 8) & 0x20000) == 0 )
    {
      for ( j = WORD1(v16); j >= 0; --j )
      {
        v10 = j >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)Pool + j - 2) : Privileges[j - 1];
        if ( HIWORD(v10[3].Control) && BYTE1(v10[3].Control) == 1 )
        {
          break;
        }
        if ( v10[2].PrivilegeCount != -1 )
        {
          if ( *(_DWORD *)(a1 + 40) == -1 && (*(_DWORD *)(a1 + 184) & 0x40000) != 0 )
          {
            break;
          }
          v11 = CmpConstructNameFromKeyNodes((__int64)&v16, &v18);
          Pool = Privileges[1];
          v12 = v11;
          if ( v11 < 0 )
          {
            goto LABEL_16;
          }
          goto LABEL_15;
        }
      }
    }
    v12 = CmpConstructNameFromKcbNameBlocks(a1, &v18);
    if ( v12 >= 0 )
    {
LABEL_15:
      v12 = 0;
      *a2 = v18;
    }
  }
  else
  {
    Pool = Privileges[1];
    v12 = -1073741670;
  }
LABEL_16:
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  if ( v7 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)v12;
}
