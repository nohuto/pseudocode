/*
 * XREFs of CmpSecurityMethod
 * Callers:
 *     NtQuerySecurityObject
 *     ObCheckObjectAccess
 *     ObGetObjectSecurity
 *     ObpGetObjectSecurity
 *     ObpGrantAccess
 *     SepAppendAceToTokenObjectAcl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmEqualTrans
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpAssignKeySecurity
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpSetKeySecurity
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpTransUowIsEqual
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     EtwpTraceRegistry
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     SeQuerySecurityDescriptorInfo
 */

__int64 __fastcall CmpSecurityMethod(
        ULONG_PTR *a1,
        int a2,
        ULONG *a3,
        void *a4,
        ULONG *a5,
        ULONG_PTR a6,
        int a7,
        _DWORD *a8)
{
  ULONG_PTR v9; // r14
  ULONG_PTR *v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char v14; // r12
  struct _KTHREAD *CurrentThread; // rax
  char v16; // r15
  char v17; // bl
  ULONG_PTR v18; // rdi
  struct _PRIVILEGE_SET *v19; // r8
  int v20; // ebx
  __int64 v21; // r14
  __int64 v22; // rdi
  __int16 v23; // bx
  __int64 *v24; // rdi
  __int64 v25; // rsi
  __int64 *v26; // rcx
  int v27; // esi
  __int64 v28; // r15
  unsigned __int16 v29; // ax
  char *v30; // r14
  unsigned __int16 v31; // di
  __int64 v32; // rbx
  __int64 v33; // rdx
  char *v34; // r8
  __int64 v35; // rbx
  __int16 v36; // bx
  ULONG_PTR *v37; // rdi
  ULONG_PTR *v38; // rcx
  struct _PRIVILEGE_SET *v39; // rcx
  int v40; // ecx
  __int64 v41; // rcx
  int v43; // r9d
  int v44; // ecx
  int v45; // eax
  int v46; // eax
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r15
  __int64 v50; // rsi
  __int64 v51; // rcx
  __int64 v52; // rdx
  bool IsEqual; // al
  __int64 v54; // rax
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  __int64 v56; // [rsp+28h] [rbp-D8h]
  char v57; // [rsp+41h] [rbp-BFh]
  __int16 v58; // [rsp+42h] [rbp-BEh]
  PPRIVILEGE_SET Privileges; // [rsp+48h] [rbp-B8h]
  char *v61; // [rsp+58h] [rbp-A8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+60h] [rbp-A0h]
  _QWORD v63[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v64; // [rsp+78h] [rbp-88h] BYREF
  __int128 v65; // [rsp+88h] [rbp-78h]
  __int64 v66; // [rsp+98h] [rbp-68h]
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR *v68; // [rsp+A8h] [rbp-58h] BYREF
  int v69; // [rsp+B0h] [rbp-50h]
  int v70; // [rsp+B4h] [rbp-4Ch]
  __int128 *v71; // [rsp+B8h] [rbp-48h]
  int v72; // [rsp+C0h] [rbp-40h]
  __int128 v73; // [rsp+C4h] [rbp-3Ch]
  __int64 v74; // [rsp+D4h] [rbp-2Ch]
  int v75; // [rsp+DCh] [rbp-24h]
  PULONG Length; // [rsp+E0h] [rbp-20h]
  PSECURITY_INFORMATION SecurityInformation; // [rsp+E8h] [rbp-18h]
  __int128 v78; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v79; // [rsp+100h] [rbp+0h]
  __int128 v80; // [rsp+110h] [rbp+10h]
  __int64 v81; // [rsp+120h] [rbp+20h]
  __int128 v82; // [rsp+128h] [rbp+28h] BYREF
  __int64 v83; // [rsp+138h] [rbp+38h]
  _OWORD v84[2]; // [rsp+140h] [rbp+40h] BYREF

  v9 = a2;
  v10 = a1;
  SecurityDescriptor = a4;
  SecurityInformation = a3;
  ObjectsSecurityDescriptor = a1;
  Length = a5;
  v82 = 0LL;
  v83 = 0LL;
  memset(v84, 0, sizeof(v84));
  v66 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v84, 0x20000u);
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v82);
  v63[1] = v63;
  v14 = 0;
  v63[0] = v63;
  v78 = 0LL;
  v81 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  if ( CmpTraceRoutine && v10 )
  {
    v66 = v10[1];
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
  {
    if ( (_DWORD)v9 == 1 )
    {
      v44 = 36;
      *(_QWORD *)&v79 = SecurityDescriptor;
      v45 = 37;
      *((_QWORD *)&v79 + 1) = a5;
    }
    else
    {
      if ( (_DWORD)v9 )
      {
        goto LABEL_64;
      }
      v44 = 38;
      *(_QWORD *)&v79 = SecurityDescriptor;
      v45 = 39;
    }
    *((_QWORD *)&v78 + 1) = a3;
    LOBYTE(v43) = 1;
    *(_QWORD *)&v78 = v10;
    v46 = CmpCallCallBacksEx(v44, (unsigned int)&v78, 0, v43, v45, (__int64)v10, (__int64)v63);
    if ( v46 < 0 )
    {
      v27 = 0;
      if ( v46 != -1073740541 )
      {
        v27 = v46;
      }
      goto LABEL_57;
    }
    v14 = 1;
  }
  if ( (_DWORD)v9 == 1 )
  {
    v64 = 0LL;
    WORD1(v64) = -1;
    v61 = 0LL;
    v16 = 0;
    v65 = 0LL;
    v57 = CmpAcquireShutdownRundown(v12, v11, v13);
    v17 = v57;
    if ( !v57 )
    {
      v39 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v65 + 1);
      v27 = -1073741431;
LABEL_43:
      if ( v39 )
      {
        CmSiFreeMemory(v39);
      }
      if ( v16 )
      {
        CmpUnlockRegistry();
      }
      if ( v17 )
      {
        CmpReleaseShutdownRundown();
      }
      if ( v27 < 0 )
      {
        goto LABEL_50;
      }
LABEL_87:
      v27 = 0;
      goto LABEL_50;
    }
    CmpLockRegistry();
    v18 = v10[1];
    v19 = 0LL;
    v16 = 1;
    Privileges = 0LL;
    v20 = *(__int16 *)(v18 + 66);
    if ( v20 >= 2 )
    {
      Privileges = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v20 - 1), 0x35364D43u);
      v19 = Privileges;
      if ( !Privileges )
      {
        v39 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v65 + 1);
        v27 = -1073741670;
LABEL_42:
        v17 = v57;
        goto LABEL_43;
      }
    }
    v21 = *(__int16 *)(v18 + 66);
    LOWORD(v64) = v20;
    *((_QWORD *)&v65 + 1) = v19;
    v58 = v21;
    WORD1(v64) = v21;
    if ( (_WORD)v21 )
    {
      v47 = *(_QWORD *)(v18 + 192);
      if ( !v47 )
      {
        goto LABEL_11;
      }
      do
      {
        v48 = *(_QWORD *)(v47 + 16);
        if ( (__int16)v21 >= 2 )
        {
          *((_QWORD *)v19 + (__int16)v21 - 2) = v48;
        }
        else
        {
          *((_QWORD *)&v64 + (__int16)v21 + 1) = v48;
          v19 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v65 + 1);
        }
        v47 = *(_QWORD *)(v47 + 24);
        LOWORD(v21) = v21 - 1;
      }
      while ( v47 );
    }
    else
    {
      *((_QWORD *)&v64 + v21 + 1) = v18;
      v19 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v65 + 1);
    }
    LOWORD(v21) = WORD1(v64);
    v58 = WORD1(v64);
    Privileges = v19;
LABEL_11:
    v22 = 0LL;
    v23 = 0;
    if ( (v21 & 0x8000u) == 0LL )
    {
      v24 = (__int64 *)&v64 + 1;
      v25 = (char *)v19 - ((char *)&v64 + 8) - 16;
      do
      {
        if ( v23 >= 2 )
        {
          v26 = (__int64 *)((char *)v24 + v25);
        }
        else
        {
          v26 = v24;
        }
        CmpLockKcbShared(*v26);
        ++v23;
        ++v24;
      }
      while ( v23 <= (__int16)v21 );
      v22 = 0LL;
    }
    v27 = CmpPerformKeyBodyDeletionCheck((__int64)v10, 0LL);
    if ( v27 >= 0 )
    {
      if ( !v10[7] && !v10[8]
        || (v27 = CmpTransSearchAddTransFromKeyBody((__int64)v10, &v61), v27 >= 0)
        && (v27 = CmpPerformKeyBodyDeletionCheck((__int64)v10, (__int64)v61), v27 >= 0) )
      {
        v28 = 0LL;
        v29 = v21;
        if ( (v21 & 0x8000u) == 0LL )
        {
          v30 = v61;
          do
          {
            v31 = v29;
            if ( v29 >= 2u )
            {
              v32 = *((_QWORD *)Privileges + v29 - 2);
            }
            else
            {
              v32 = *((_QWORD *)&v64 + v29 + 1);
            }
            if ( *(_WORD *)(v32 + 66) && *(_BYTE *)(v32 + 65) == 1 )
            {
              break;
            }
            if ( *(_DWORD *)(v32 + 40) != -1 )
            {
              v33 = *(_QWORD *)(v32 + 240);
              if ( !v33 || CmEqualTrans((__int64)v30, v33) )
              {
                v28 = v32;
                if ( *(_WORD *)(v32 + 66) )
                {
                  if ( *(_BYTE *)(v32 + 65) )
                  {
                    break;
                  }
                }
              }
            }
            v29 = v31 - 1;
          }
          while ( (__int16)(v31 - 1) >= 0 );
          LOWORD(v21) = v58;
          v22 = 0LL;
          v10 = (ULONG_PTR *)ObjectsSecurityDescriptor;
        }
        v34 = v61;
        v35 = *(_QWORD *)(v28 + 88);
        if ( v61 )
        {
          v49 = v28 + 208;
          v50 = *(_QWORD *)(v49 + 8);
          if ( v49 != v50 )
          {
            goto LABEL_106;
          }
          while ( v22 )
          {
            v51 = *(_QWORD *)(v22 + 56);
            if ( v51 )
            {
              if ( (char *)v51 == v34
                || ((v52 = *(_QWORD *)(v51 + 56)) == 0 || (v54 = *((_QWORD *)v34 + 7)) == 0
                  ? (IsEqual = CmpTransUowIsEqual((const void *)(v51 + 88), v34 + 88), v34 = v61)
                  : (char *)(IsEqual = v52 == v54),
                    IsEqual) )
              {
                if ( *(_DWORD *)(v22 + 68) == 9 )
                {
                  v35 = *(_QWORD *)(v22 + 88);
                  break;
                }
              }
            }
            if ( !v50 )
            {
              v50 = *(_QWORD *)(v49 + 8);
            }
            if ( v49 == v50 )
            {
              v22 = 0LL;
            }
            else
            {
LABEL_106:
              v22 = v50 - 32;
              v50 = *(_QWORD *)(v50 + 8);
            }
          }
        }
        ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v35 + 32);
        v16 = 1;
        v27 = SeQuerySecurityDescriptorInfo(SecurityInformation, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
        if ( v27 >= 0 )
        {
          v27 = 0;
        }
      }
    }
    v36 = 0;
    if ( (v21 & 0x8000u) == 0LL )
    {
      v37 = (ULONG_PTR *)&v64 + 1;
      do
      {
        if ( v36 >= 2 )
        {
          v38 = (ULONG_PTR *)((char *)v37 + (char *)Privileges - ((char *)&v64 + 8) - 16);
        }
        else
        {
          v38 = v37;
        }
        CmpUnlockKcb(*v38);
        ++v36;
        ++v37;
      }
      while ( v36 <= (__int16)v21 );
      v16 = 1;
    }
    LODWORD(v9) = a2;
    v39 = Privileges;
    goto LABEL_42;
  }
LABEL_64:
  if ( !(_DWORD)v9 )
  {
    v27 = CmpSetKeySecurity((__int64)v10, a3, (size_t)SecurityDescriptor, a6, a7, a8);
    if ( v27 < 0 )
    {
      goto LABEL_50;
    }
    goto LABEL_87;
  }
  if ( (_DWORD)v9 == 2 )
  {
    v27 = 0;
    goto LABEL_50;
  }
  if ( (_DWORD)v9 != 3 )
  {
    KeBugCheckEx(0x51u, 5uLL, 1uLL, v10[1], v9);
  }
  v27 = CmpAssignKeySecurity((__int64)v10, SecurityDescriptor);
  if ( v27 >= 0 )
  {
    ExFreePoolWithTag(SecurityDescriptor, 0);
    goto LABEL_87;
  }
LABEL_50:
  if ( !v14 )
  {
    goto LABEL_57;
  }
  if ( (_DWORD)v9 == 1 )
  {
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v63[0] != v63 )
    {
      v71 = &v78;
      v40 = 37;
      v56 = (__int64)v10;
      BugCheckParameter4 = 37;
LABEL_56:
      v70 = 0;
      v74 = 0LL;
      v75 = 0;
      v68 = v10;
      v73 = 0LL;
      v69 = v27;
      v72 = v27;
      CmpCallCallBacksEx(v40, (unsigned int)&v68, 0, 0, BugCheckParameter4, v56, (__int64)v63);
      v27 = v72;
    }
  }
  else if ( !(_DWORD)v9 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v63[0] != v63 )
  {
    v71 = &v78;
    v40 = 39;
    v56 = (__int64)v10;
    BugCheckParameter4 = 39;
    goto LABEL_56;
  }
LABEL_57:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v82);
  if ( CmpTraceRoutine )
  {
    LOBYTE(v41) = ((_DWORD)v9 != 0) + 28;
    if ( (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine == EtwpTraceRegistry )
    {
      EtwpTraceRegistry(v41, (__int64)v84, v27, 0, v66, 0LL);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v41, v84, (unsigned int)v27, 0LL, v66, 0LL);
    }
  }
  return (unsigned int)v27;
}
