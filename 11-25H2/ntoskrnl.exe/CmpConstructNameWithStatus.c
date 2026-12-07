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

__int64 __fastcall CmpConstructNameWithStatus(__int64 a1, _QWORD *a2, __int64 a3)
{
  char v5; // al
  int v6; // edi
  struct _PRIVILEGE_SET *Pool; // rbx
  char v8; // bp
  __int64 v9; // rax
  __int16 j; // ax
  PPRIVILEGE_SET v11; // rcx
  int v12; // eax
  int v13; // edi
  __int64 i; // rcx
  struct _PRIVILEGE_SET *v16; // rdx
  __int128 v17; // [rsp+20h] [rbp-38h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+30h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v19 = 0LL;
  v17 = 0LL;
  WORD1(v17) = -1;
  *(_OWORD *)Privileges = 0LL;
  v5 = CmpAcquireShutdownRundown(a1, a2, a3);
  v6 = *(__int16 *)(a1 + 66);
  Pool = 0LL;
  v8 = v5;
  if ( v6 < 2
    || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v6 - 1), 0x35364D43u)) != 0LL )
  {
    v9 = *(__int16 *)(a1 + 66);
    LOWORD(v17) = v6;
    Privileges[1] = Pool;
    WORD1(v17) = v9;
    if ( (_WORD)v9 )
    {
      for ( i = *(_QWORD *)(a1 + 192); i; LOWORD(v9) = v9 - 1 )
      {
        v16 = *(struct _PRIVILEGE_SET **)(i + 16);
        if ( (__int16)v9 >= 2 )
        {
          *((_QWORD *)Pool + (__int16)v9 - 2) = v16;
        }
        else
        {
          Privileges[(__int16)v9 - 1] = v16;
          Pool = Privileges[1];
        }
        i = *(_QWORD *)(i + 24);
      }
    }
    else
    {
      Privileges[v9 - 1] = (PPRIVILEGE_SET)a1;
      Pool = Privileges[1];
    }
    if ( v8 && (*(_DWORD *)(a1 + 8) & 0x20000) == 0 )
    {
      for ( j = WORD1(v17); j >= 0; --j )
      {
        v11 = j >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)Pool + j - 2) : Privileges[j - 1];
        if ( HIWORD(v11[3].Control) && BYTE1(v11[3].Control) == 1 )
        {
          break;
        }
        if ( v11[2].PrivilegeCount != -1 )
        {
          if ( *(_DWORD *)(a1 + 40) == -1 && (*(_DWORD *)(a1 + 184) & 0x40000) != 0 )
          {
            break;
          }
          v12 = CmpConstructNameFromKeyNodes((__int64)&v17, &v19);
          Pool = Privileges[1];
          v13 = v12;
          if ( v12 < 0 )
          {
            goto LABEL_16;
          }
          goto LABEL_15;
        }
      }
    }
    v13 = CmpConstructNameFromKcbNameBlocks(a1, &v19);
    if ( v13 >= 0 )
    {
LABEL_15:
      v13 = 0;
      *a2 = v19;
    }
  }
  else
  {
    Pool = Privileges[1];
    v13 = -1073741670;
  }
LABEL_16:
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  if ( v8 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)v13;
}
