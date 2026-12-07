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
  __int64 v11; // r8
  int v12; // edi
  struct _PRIVILEGE_SET *Pool; // rcx
  __int64 v14; // rsi
  __int16 v15; // di
  __int64 *v16; // r14
  signed __int64 v17; // r15
  __int64 *v18; // rcx
  unsigned __int64 v19; // rax
  int v20; // edi
  NTSTATUS v21; // r14d
  ULONG_PTR *v22; // rdi
  signed __int64 v23; // r15
  ULONG_PTR *v24; // rcx
  bool v26; // zf
  void *v27; // rcx
  __int64 v28; // rcx
  struct _PRIVILEGE_SET *v29; // rdx
  void *v30; // [rsp+28h] [rbp-59h] BYREF
  __int128 v31; // [rsp+30h] [rbp-51h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+40h] [rbp-41h]
  __int128 v33; // [rsp+50h] [rbp-31h] BYREF
  __int64 v34; // [rsp+60h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-19h] BYREF

  v4 = 0;
  v34 = 0LL;
  v33 = 0LL;
  v7 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v33);
  v31 = 0LL;
  WORD1(v31) = -1;
  *(_OWORD *)Privileges = 0LL;
  if ( !Object || *(_DWORD *)Object != 1803104306 || !v9 )
  {
LABEL_36:
    v21 = STATUS_INVALID_PARAMETER;
    goto LABEL_33;
  }
  v10 = *((_QWORD *)Object + 1);
  v30 = (void *)v10;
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
      v12 = *(__int16 *)(v10 + 66);
      Pool = 0LL;
      if ( v12 >= 2 )
      {
        Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v12 - 1), 0x35364D43u);
        if ( !Pool )
        {
          v21 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_32:
          CmpUnlockRegistry();
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          goto LABEL_33;
        }
      }
      v14 = *(__int16 *)(v10 + 66);
      LOWORD(v31) = v12;
      Privileges[1] = Pool;
      WORD1(v31) = v14;
      if ( (_WORD)v14 )
      {
        v28 = *(_QWORD *)(v10 + 192);
        if ( !v28 )
        {
LABEL_12:
          v15 = 0;
          if ( (v14 & 0x8000u) == 0LL )
          {
            v16 = (__int64 *)&v31 + 1;
            v17 = (char *)Privileges[1] - ((char *)&v31 + 8) - 16;
            do
            {
              if ( v15 >= 2 )
              {
                v18 = (__int64 *)((char *)v16 + v17);
              }
              else
              {
                v18 = v16;
              }
              CmpLockKcbShared(*v18);
              ++v15;
              ++v16;
            }
            while ( v15 <= (__int16)v14 );
            v10 = (__int64)v30;
          }
          if ( !*(_QWORD *)(v10 + 80) )
          {
            v21 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_27:
            if ( (v14 & 0x8000u) == 0LL )
            {
              v22 = (ULONG_PTR *)&v31 + 1;
              v23 = (char *)Privileges[1] - ((char *)&v31 + 8) - 16;
              do
              {
                if ( v4 >= 2 )
                {
                  v24 = (ULONG_PTR *)((char *)v22 + v23);
                }
                else
                {
                  v24 = v22;
                }
                CmpUnlockKcb(*v24);
                ++v4;
                ++v22;
              }
              while ( v4 <= (__int16)v14 );
            }
            goto LABEL_32;
          }
          v19 = *(_QWORD *)(v10 + 296);
          v30 = 0LL;
          if ( (v19 & 1) != 0 )
          {
            v19 &= ~1uLL;
          }
          if ( !v19 )
          {
            v20 = CmpConstructNameWithStatus(v10, &v30, v11);
            if ( v20 < 0 )
            {
              goto LABEL_23;
            }
            v26 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 296), (signed __int64)v30, 0LL) == 0;
            v27 = v30;
            v19 = *(_QWORD *)(v10 + 296);
            if ( v26 )
            {
              v27 = 0LL;
            }
            v30 = v27;
            if ( (v19 & 1) != 0 )
            {
              v19 &= ~1uLL;
            }
          }
          v7 = (const UNICODE_STRING *)v19;
          v20 = 0;
LABEL_23:
          if ( v30 )
          {
            CmpFreeTransientPoolWithTag(v30, 0x624E4D43u);
          }
          LOWORD(v14) = WORD1(v31);
          if ( v20 < 0 )
          {
            v21 = STATUS_INSUFFICIENT_RESOURCES;
          }
          else
          {
            *ObjectName = v7;
            v21 = 0;
          }
          goto LABEL_27;
        }
        do
        {
          v29 = *(struct _PRIVILEGE_SET **)(v28 + 16);
          v11 = (__int16)v14;
          if ( (__int16)v14 >= 2 )
          {
            *((_QWORD *)Privileges[1] + (__int16)v14 - 2) = v29;
          }
          else
          {
            Privileges[(__int16)v14 - 1] = v29;
          }
          v28 = *(_QWORD *)(v28 + 24);
          LOWORD(v14) = v14 - 1;
        }
        while ( v28 );
      }
      else
      {
        Privileges[v14 - 1] = (PPRIVILEGE_SET)v10;
      }
      LOWORD(v14) = WORD1(v31);
      goto LABEL_12;
    }
    goto LABEL_36;
  }
  v21 = 0;
LABEL_33:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v33);
  return v21;
}
