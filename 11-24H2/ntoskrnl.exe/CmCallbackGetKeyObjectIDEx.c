/*
 * XREFs of CmCallbackGetKeyObjectIDEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameFromKeyNodes
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpReleaseShutdownRundown
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 */

NTSTATUS CmCallbackGetKeyObjectIDEx(
        PLARGE_INTEGER Cookie,
        PVOID Object,
        PULONG_PTR ObjectID,
        PCUNICODE_STRING *ObjectName,
        ULONG Flags)
{
  __int64 v6; // r9
  __int64 *v7; // r10
  __int64 v8; // r11
  __int16 v9; // bx
  __int64 v10; // rdi
  int v11; // esi
  struct _PRIVILEGE_SET *Pool; // rcx
  __int64 v13; // rsi
  __int16 v14; // r14
  __int64 *v15; // r15
  signed __int64 v16; // r12
  __int64 *v17; // rcx
  BOOLEAN v18; // al
  int v19; // r15d
  BOOLEAN v20; // r12
  struct _PRIVILEGE_SET *v21; // r14
  NTSTATUS v22; // r13d
  __int64 v23; // rax
  __int16 j; // cx
  PPRIVILEGE_SET v25; // rax
  int v26; // eax
  int v27; // edi
  const UNICODE_STRING *v28; // r15
  ULONG_PTR *v29; // rdi
  signed __int64 v30; // r14
  ULONG_PTR *v31; // rcx
  __int64 v33; // rcx
  struct _PRIVILEGE_SET *v34; // rdx
  __int64 i; // rcx
  struct _PRIVILEGE_SET *v36; // rdx
  __int128 v37; // [rsp+28h] [rbp-81h] BYREF
  PPRIVILEGE_SET v38[2]; // [rsp+38h] [rbp-71h]
  const UNICODE_STRING *v39; // [rsp+48h] [rbp-61h] BYREF
  __int128 v40; // [rsp+50h] [rbp-59h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+60h] [rbp-49h]
  PCUNICODE_STRING *v42; // [rsp+70h] [rbp-39h]
  __int128 v43; // [rsp+78h] [rbp-31h] BYREF
  __int64 v44; // [rsp+88h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+90h] [rbp-19h] BYREF

  v42 = ObjectName;
  v44 = 0LL;
  v43 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v43);
  v9 = 0;
  v37 = 0LL;
  *(_OWORD *)v38 = 0LL;
  if ( !Object || *(_DWORD *)Object != 1803104306 || !v8 || Flags )
  {
LABEL_52:
    v22 = STATUS_INVALID_PARAMETER;
    goto LABEL_46;
  }
  v10 = *((_QWORD *)Object + 1);
  if ( v7 )
  {
    *v7 = v10;
  }
  if ( v6 )
  {
    if ( (v10 & 1) == 0 )
    {
      CmpAttachToRegistryProcess(&ApcState);
      CmpLockRegistry();
      v11 = *(__int16 *)(v10 + 66);
      Pool = 0LL;
      if ( v11 >= 2 )
      {
        Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v11 - 1), 0x35364D43u);
        if ( !Pool )
        {
          v22 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_45:
          CmpUnlockRegistry();
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          goto LABEL_46;
        }
      }
      v13 = *(__int16 *)(v10 + 66);
      v38[1] = Pool;
      WORD1(v37) = v13;
      if ( (_WORD)v13 )
      {
        v33 = *(_QWORD *)(v10 + 192);
        if ( !v33 )
        {
LABEL_13:
          v14 = 0;
          if ( (v13 & 0x8000u) == 0LL )
          {
            v15 = (__int64 *)&v37 + 1;
            v16 = (char *)v38[1] - ((char *)&v37 + 8) - 16;
            do
            {
              if ( v14 >= 2 )
              {
                v17 = (__int64 *)((char *)v15 + v16);
              }
              else
              {
                v17 = v15;
              }
              CmpLockKcbShared(*v17);
              ++v14;
              ++v15;
            }
            while ( v14 <= (__int16)v13 );
          }
          if ( !*(_QWORD *)(v10 + 80) )
          {
            v22 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_40:
            if ( (v13 & 0x8000u) == 0LL )
            {
              v29 = (ULONG_PTR *)&v37 + 1;
              v30 = (char *)v38[1] - ((char *)&v37 + 8) - 16;
              do
              {
                if ( v9 >= 2 )
                {
                  v31 = (ULONG_PTR *)((char *)v29 + v30);
                }
                else
                {
                  v31 = v29;
                }
                CmpUnlockKcb(*v31);
                ++v9;
                ++v29;
              }
              while ( v9 <= (__int16)v13 );
            }
            goto LABEL_45;
          }
          v39 = 0LL;
          v40 = 0LL;
          WORD1(v40) = -1;
          *(_OWORD *)Privileges = 0LL;
          v18 = CmpAcquireShutdownRundown();
          v19 = *(__int16 *)(v10 + 66);
          v20 = v18;
          v21 = 0LL;
          v22 = STATUS_INSUFFICIENT_RESOURCES;
          if ( v19 < 2
            || (v21 = (struct _PRIVILEGE_SET *)CmpAllocatePool(
                                                 POOL_FLAG_PAGED,
                                                 8LL * (unsigned int)(v19 - 1),
                                                 0x35364D43u)) != 0LL )
          {
            v23 = *(__int16 *)(v10 + 66);
            LOWORD(v40) = v19;
            Privileges[1] = v21;
            WORD1(v40) = v23;
            if ( (_WORD)v23 )
            {
              for ( i = *(_QWORD *)(v10 + 192); i; LOWORD(v23) = v23 - 1 )
              {
                v36 = *(struct _PRIVILEGE_SET **)(i + 16);
                if ( (__int16)v23 >= 2 )
                {
                  *((_QWORD *)v21 + (__int16)v23 - 2) = v36;
                }
                else
                {
                  Privileges[(__int16)v23 - 1] = v36;
                  v21 = Privileges[1];
                }
                i = *(_QWORD *)(i + 24);
              }
            }
            else
            {
              Privileges[v23 - 1] = (PPRIVILEGE_SET)v10;
              v21 = Privileges[1];
            }
            if ( v20 && (*(_DWORD *)(v10 + 8) & 0x20000) == 0 )
            {
              for ( j = WORD1(v40); j >= 0; --j )
              {
                v25 = j >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)v21 + j - 2) : Privileges[j - 1];
                if ( HIWORD(v25[3].Control) && BYTE1(v25[3].Control) == 1 )
                {
                  break;
                }
                if ( v25[2].PrivilegeCount != -1 )
                {
                  if ( *(_DWORD *)(v10 + 40) == -1 && (*(_DWORD *)(v10 + 184) & 0x40000) != 0 )
                  {
                    break;
                  }
                  v26 = CmpConstructNameFromKeyNodes((__int64)&v40, &v39);
                  v21 = Privileges[1];
                  v27 = v26;
                  if ( v26 < 0 )
                  {
                    goto LABEL_50;
                  }
                  goto LABEL_33;
                }
              }
            }
            v27 = CmpConstructNameFromKcbNameBlocks(v10, &v39);
            if ( v27 >= 0 )
            {
LABEL_33:
              v28 = v39;
              v27 = 0;
LABEL_34:
              if ( v21 )
              {
                CmSiFreeMemory(v21);
              }
              if ( v20 )
              {
                CmpReleaseShutdownRundown();
              }
              if ( v27 >= 0 )
              {
                v22 = 0;
                *v42 = v28;
              }
              goto LABEL_40;
            }
          }
          else
          {
            v21 = Privileges[1];
            v27 = -1073741670;
          }
LABEL_50:
          v28 = 0LL;
          goto LABEL_34;
        }
        do
        {
          v34 = *(struct _PRIVILEGE_SET **)(v33 + 16);
          if ( (__int16)v13 >= 2 )
          {
            *((_QWORD *)v38[1] + (__int16)v13 - 2) = v34;
          }
          else
          {
            v38[(__int16)v13 - 1] = v34;
          }
          v33 = *(_QWORD *)(v33 + 24);
          LOWORD(v13) = v13 - 1;
        }
        while ( v33 );
      }
      else
      {
        v38[v13 - 1] = (PPRIVILEGE_SET)v10;
      }
      LOWORD(v13) = WORD1(v37);
      goto LABEL_13;
    }
    goto LABEL_52;
  }
  v22 = 0;
LABEL_46:
  if ( v38[1] )
  {
    CmSiFreeMemory(v38[1]);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v43);
  return v22;
}
