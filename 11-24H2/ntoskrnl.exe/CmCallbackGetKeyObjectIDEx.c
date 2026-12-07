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
  struct _PRIVILEGE_SET *v11; // rdx
  __int64 v12; // r8
  int v13; // esi
  PVOID Pool; // rcx
  __int64 v15; // rsi
  __int16 v16; // r14
  __int64 *v17; // r15
  signed __int64 v18; // r12
  __int64 *v19; // rcx
  char v20; // al
  int v21; // r15d
  char v22; // r12
  struct _PRIVILEGE_SET *v23; // r14
  NTSTATUS v24; // r13d
  __int64 v25; // rax
  __int16 j; // cx
  PPRIVILEGE_SET v27; // rax
  int v28; // eax
  int v29; // edi
  const UNICODE_STRING *v30; // r15
  ULONG_PTR *v31; // rdi
  signed __int64 v32; // r14
  ULONG_PTR *v33; // rcx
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
    v24 = STATUS_INVALID_PARAMETER;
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
      v13 = *(__int16 *)(v10 + 66);
      Pool = 0LL;
      if ( v13 >= 2 )
      {
        Pool = CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v13 - 1), 0x35364D43u);
        if ( !Pool )
        {
          v24 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_45:
          CmpUnlockRegistry();
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          goto LABEL_46;
        }
      }
      v15 = *(__int16 *)(v10 + 66);
      v38[1] = (PPRIVILEGE_SET)Pool;
      WORD1(v37) = v15;
      if ( (_WORD)v15 )
      {
        Pool = *(PVOID *)(v10 + 192);
        if ( !Pool )
        {
LABEL_13:
          v16 = 0;
          if ( (v15 & 0x8000u) == 0LL )
          {
            v17 = (__int64 *)&v37 + 1;
            v18 = (char *)v38[1] - ((char *)&v37 + 8) - 16;
            do
            {
              if ( v16 >= 2 )
              {
                v19 = (__int64 *)((char *)v17 + v18);
              }
              else
              {
                v19 = v17;
              }
              CmpLockKcbShared(*v19);
              ++v16;
              ++v17;
            }
            while ( v16 <= (__int16)v15 );
          }
          if ( !*(_QWORD *)(v10 + 80) )
          {
            v24 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_40:
            if ( (v15 & 0x8000u) == 0LL )
            {
              v31 = (ULONG_PTR *)&v37 + 1;
              v32 = (char *)v38[1] - ((char *)&v37 + 8) - 16;
              do
              {
                if ( v9 >= 2 )
                {
                  v33 = (ULONG_PTR *)((char *)v31 + v32);
                }
                else
                {
                  v33 = v31;
                }
                CmpUnlockKcb(*v33);
                ++v9;
                ++v31;
              }
              while ( v9 <= (__int16)v15 );
            }
            goto LABEL_45;
          }
          v39 = 0LL;
          v40 = 0LL;
          WORD1(v40) = -1;
          *(_OWORD *)Privileges = 0LL;
          v20 = CmpAcquireShutdownRundown(Pool, v11, v12);
          v21 = *(__int16 *)(v10 + 66);
          v22 = v20;
          v23 = 0LL;
          v24 = STATUS_INSUFFICIENT_RESOURCES;
          if ( v21 < 2
            || (v23 = (struct _PRIVILEGE_SET *)CmpAllocatePool(
                                                 POOL_FLAG_PAGED,
                                                 8LL * (unsigned int)(v21 - 1),
                                                 0x35364D43u)) != 0LL )
          {
            v25 = *(__int16 *)(v10 + 66);
            LOWORD(v40) = v21;
            Privileges[1] = v23;
            WORD1(v40) = v25;
            if ( (_WORD)v25 )
            {
              for ( i = *(_QWORD *)(v10 + 192); i; LOWORD(v25) = v25 - 1 )
              {
                v36 = *(struct _PRIVILEGE_SET **)(i + 16);
                if ( (__int16)v25 >= 2 )
                {
                  *((_QWORD *)v23 + (__int16)v25 - 2) = v36;
                }
                else
                {
                  Privileges[(__int16)v25 - 1] = v36;
                  v23 = Privileges[1];
                }
                i = *(_QWORD *)(i + 24);
              }
            }
            else
            {
              Privileges[v25 - 1] = (PPRIVILEGE_SET)v10;
              v23 = Privileges[1];
            }
            if ( v22 && (*(_DWORD *)(v10 + 8) & 0x20000) == 0 )
            {
              for ( j = WORD1(v40); j >= 0; --j )
              {
                v27 = j >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)v23 + j - 2) : Privileges[j - 1];
                if ( HIWORD(v27[3].Control) && BYTE1(v27[3].Control) == 1 )
                {
                  break;
                }
                if ( v27[2].PrivilegeCount != -1 )
                {
                  if ( *(_DWORD *)(v10 + 40) == -1 && (*(_DWORD *)(v10 + 184) & 0x40000) != 0 )
                  {
                    break;
                  }
                  v28 = CmpConstructNameFromKeyNodes((__int64)&v40, &v39);
                  v23 = Privileges[1];
                  v29 = v28;
                  if ( v28 < 0 )
                  {
                    goto LABEL_50;
                  }
                  goto LABEL_33;
                }
              }
            }
            v29 = CmpConstructNameFromKcbNameBlocks(v10, &v39);
            if ( v29 >= 0 )
            {
LABEL_33:
              v30 = v39;
              v29 = 0;
LABEL_34:
              if ( v23 )
              {
                CmSiFreeMemory(v23);
              }
              if ( v22 )
              {
                CmpReleaseShutdownRundown();
              }
              if ( v29 >= 0 )
              {
                v24 = 0;
                *v42 = v30;
              }
              goto LABEL_40;
            }
          }
          else
          {
            v23 = Privileges[1];
            v29 = -1073741670;
          }
LABEL_50:
          v30 = 0LL;
          goto LABEL_34;
        }
        do
        {
          v11 = (struct _PRIVILEGE_SET *)*((_QWORD *)Pool + 2);
          v12 = (__int16)v15;
          if ( (__int16)v15 >= 2 )
          {
            *((_QWORD *)v38[1] + (__int16)v15 - 2) = v11;
          }
          else
          {
            v38[(__int16)v15 - 1] = v11;
          }
          Pool = (PVOID)*((_QWORD *)Pool + 3);
          LOWORD(v15) = v15 - 1;
        }
        while ( Pool );
      }
      else
      {
        v38[v15 - 1] = (PPRIVILEGE_SET)v10;
      }
      LOWORD(v15) = WORD1(v37);
      goto LABEL_13;
    }
    goto LABEL_52;
  }
  v24 = 0;
LABEL_46:
  if ( v38[1] )
  {
    CmSiFreeMemory(v38[1]);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v43);
  return v24;
}
