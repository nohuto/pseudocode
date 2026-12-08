/*
 * XREFs of CmCallbackGetKeyObjectID
 * Callers:
 *     EtwpRegTraceCallback
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpConstructNameWithStatus
 *     CmpDetachFromRegistryProcess
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeThreadInfo
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 */

NTSTATUS __stdcall CmCallbackGetKeyObjectID(
        PLARGE_INTEGER Cookie,
        PVOID Object,
        PULONG_PTR ObjectID,
        PCUNICODE_STRING *ObjectName)
{
  __int16 v4; // bx
  const UNICODE_STRING *v7; // r13
  __int64 *v8; // r10
  __int64 v9; // r11
  __int64 v10; // r15
  int v11; // edi
  struct _PRIVILEGE_SET *Pool; // rcx
  __int64 v13; // rsi
  __int16 v14; // di
  __int64 *v15; // r14
  signed __int64 v16; // r15
  __int64 *v17; // rcx
  unsigned __int64 v18; // rax
  int v19; // edi
  NTSTATUS v20; // r14d
  ULONG_PTR *v21; // rdi
  signed __int64 v22; // r15
  ULONG_PTR *v23; // rcx
  bool v25; // zf
  void *v26; // rcx
  __int64 v27; // rcx
  struct _PRIVILEGE_SET *v28; // rdx
  void *v29; // [rsp+28h] [rbp-59h] BYREF
  __int128 v30; // [rsp+30h] [rbp-51h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+40h] [rbp-41h]
  __int128 v32; // [rsp+50h] [rbp-31h] BYREF
  __int64 v33; // [rsp+60h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-19h] BYREF

  v4 = 0;
  v33 = 0LL;
  v32 = 0LL;
  v7 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v32);
  v30 = 0LL;
  WORD1(v30) = -1;
  *(_OWORD *)Privileges = 0LL;
  if ( !Object || *(_DWORD *)Object != 1803104306 || !v9 )
  {
LABEL_36:
    v20 = STATUS_INVALID_PARAMETER;
    goto LABEL_33;
  }
  v10 = *((_QWORD *)Object + 1);
  v29 = (void *)v10;
  if ( v8 )
  {
    *v8 = v10;
  }
  if ( ObjectName )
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
          v20 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_32:
          CmpUnlockRegistry();
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          goto LABEL_33;
        }
      }
      v13 = *(__int16 *)(v10 + 66);
      LOWORD(v30) = v11;
      Privileges[1] = Pool;
      WORD1(v30) = v13;
      if ( (_WORD)v13 )
      {
        v27 = *(_QWORD *)(v10 + 192);
        if ( !v27 )
        {
LABEL_12:
          v14 = 0;
          if ( (v13 & 0x8000u) == 0LL )
          {
            v15 = (__int64 *)&v30 + 1;
            v16 = (char *)Privileges[1] - ((char *)&v30 + 8) - 16;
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
            v10 = (__int64)v29;
          }
          if ( !*(_QWORD *)(v10 + 80) )
          {
            v20 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_27:
            if ( (v13 & 0x8000u) == 0LL )
            {
              v21 = (ULONG_PTR *)&v30 + 1;
              v22 = (char *)Privileges[1] - ((char *)&v30 + 8) - 16;
              do
              {
                if ( v4 >= 2 )
                {
                  v23 = (ULONG_PTR *)((char *)v21 + v22);
                }
                else
                {
                  v23 = v21;
                }
                CmpUnlockKcb(*v23);
                ++v4;
                ++v21;
              }
              while ( v4 <= (__int16)v13 );
            }
            goto LABEL_32;
          }
          v18 = *(_QWORD *)(v10 + 296);
          v29 = 0LL;
          if ( (v18 & 1) != 0 )
          {
            v18 &= ~1uLL;
          }
          if ( !v18 )
          {
            v19 = CmpConstructNameWithStatus(v10, &v29);
            if ( v19 < 0 )
            {
              goto LABEL_23;
            }
            v25 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 296), (signed __int64)v29, 0LL) == 0;
            v26 = v29;
            v18 = *(_QWORD *)(v10 + 296);
            if ( v25 )
            {
              v26 = 0LL;
            }
            v29 = v26;
            if ( (v18 & 1) != 0 )
            {
              v18 &= ~1uLL;
            }
          }
          v7 = (const UNICODE_STRING *)v18;
          v19 = 0;
LABEL_23:
          if ( v29 )
          {
            CmpFreeTransientPoolWithTag(v29, 0x624E4D43u);
          }
          LOWORD(v13) = WORD1(v30);
          if ( v19 < 0 )
          {
            v20 = STATUS_INSUFFICIENT_RESOURCES;
          }
          else
          {
            *ObjectName = v7;
            v20 = 0;
          }
          goto LABEL_27;
        }
        do
        {
          v28 = *(struct _PRIVILEGE_SET **)(v27 + 16);
          if ( (__int16)v13 >= 2 )
          {
            *((_QWORD *)Privileges[1] + (__int16)v13 - 2) = v28;
          }
          else
          {
            Privileges[(__int16)v13 - 1] = v28;
          }
          v27 = *(_QWORD *)(v27 + 24);
          LOWORD(v13) = v13 - 1;
        }
        while ( v27 );
      }
      else
      {
        Privileges[v13 - 1] = (PPRIVILEGE_SET)v10;
      }
      LOWORD(v13) = WORD1(v30);
      goto LABEL_12;
    }
    goto LABEL_36;
  }
  v20 = 0;
LABEL_33:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v32);
  return v20;
}
