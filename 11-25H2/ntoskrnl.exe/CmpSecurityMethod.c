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
  char v11; // r12
  struct _KTHREAD *CurrentThread; // rax
  char v13; // r15
  BOOLEAN v14; // bl
  ULONG_PTR v15; // rdi
  struct _PRIVILEGE_SET *v16; // r8
  int v17; // ebx
  __int64 v18; // r14
  __int64 v19; // rdi
  __int16 v20; // bx
  __int64 *v21; // rdi
  __int64 v22; // rsi
  __int64 *v23; // rcx
  int v24; // esi
  __int64 v25; // r15
  unsigned __int16 v26; // ax
  char *v27; // r14
  unsigned __int16 v28; // di
  __int64 v29; // rbx
  __int64 v30; // rdx
  char *v31; // r8
  __int64 v32; // rbx
  __int16 v33; // bx
  ULONG_PTR *v34; // rdi
  ULONG_PTR *v35; // rcx
  struct _PRIVILEGE_SET *v36; // rcx
  int v37; // ecx
  __int64 v38; // rcx
  int v40; // r9d
  int v41; // ecx
  int v42; // eax
  int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r15
  __int64 v47; // rsi
  __int64 v48; // rcx
  __int64 v49; // rdx
  bool IsEqual; // al
  __int64 v51; // rax
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  __int64 v53; // [rsp+28h] [rbp-D8h]
  BOOLEAN v54; // [rsp+41h] [rbp-BFh]
  __int16 v55; // [rsp+42h] [rbp-BEh]
  PPRIVILEGE_SET Privileges; // [rsp+48h] [rbp-B8h]
  char *v58; // [rsp+58h] [rbp-A8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+60h] [rbp-A0h]
  _QWORD v60[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v61; // [rsp+78h] [rbp-88h] BYREF
  __int128 v62; // [rsp+88h] [rbp-78h]
  __int64 v63; // [rsp+98h] [rbp-68h]
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR *v65; // [rsp+A8h] [rbp-58h] BYREF
  int v66; // [rsp+B0h] [rbp-50h]
  int v67; // [rsp+B4h] [rbp-4Ch]
  __int128 *v68; // [rsp+B8h] [rbp-48h]
  int v69; // [rsp+C0h] [rbp-40h]
  __int128 v70; // [rsp+C4h] [rbp-3Ch]
  __int64 v71; // [rsp+D4h] [rbp-2Ch]
  int v72; // [rsp+DCh] [rbp-24h]
  PULONG Length; // [rsp+E0h] [rbp-20h]
  PSECURITY_INFORMATION SecurityInformation; // [rsp+E8h] [rbp-18h]
  __int128 v75; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v76; // [rsp+100h] [rbp+0h]
  __int128 v77; // [rsp+110h] [rbp+10h]
  __int64 v78; // [rsp+120h] [rbp+20h]
  __int128 v79; // [rsp+128h] [rbp+28h] BYREF
  __int64 v80; // [rsp+138h] [rbp+38h]
  _OWORD v81[2]; // [rsp+140h] [rbp+40h] BYREF

  v9 = a2;
  v10 = a1;
  SecurityDescriptor = a4;
  SecurityInformation = a3;
  ObjectsSecurityDescriptor = a1;
  Length = a5;
  v79 = 0LL;
  v80 = 0LL;
  memset(v81, 0, sizeof(v81));
  v63 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v81, 0x20000u);
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v79);
  v60[1] = v60;
  v11 = 0;
  v60[0] = v60;
  v75 = 0LL;
  v78 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  if ( CmpTraceRoutine && v10 )
  {
    v63 = v10[1];
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
  {
    if ( (_DWORD)v9 == 1 )
    {
      v41 = 36;
      *(_QWORD *)&v76 = SecurityDescriptor;
      v42 = 37;
      *((_QWORD *)&v76 + 1) = a5;
    }
    else
    {
      if ( (_DWORD)v9 )
      {
        goto LABEL_64;
      }
      v41 = 38;
      *(_QWORD *)&v76 = SecurityDescriptor;
      v42 = 39;
    }
    *((_QWORD *)&v75 + 1) = a3;
    LOBYTE(v40) = 1;
    *(_QWORD *)&v75 = v10;
    v43 = CmpCallCallBacksEx(v41, (unsigned int)&v75, 0, v40, v42, (__int64)v10, (__int64)v60);
    if ( v43 < 0 )
    {
      v24 = 0;
      if ( v43 != -1073740541 )
      {
        v24 = v43;
      }
      goto LABEL_57;
    }
    v11 = 1;
  }
  if ( (_DWORD)v9 == 1 )
  {
    v61 = 0LL;
    WORD1(v61) = -1;
    v58 = 0LL;
    v13 = 0;
    v62 = 0LL;
    v54 = CmpAcquireShutdownRundown();
    v14 = v54;
    if ( !v54 )
    {
      v36 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v62 + 1);
      v24 = -1073741431;
LABEL_43:
      if ( v36 )
      {
        CmSiFreeMemory(v36);
      }
      if ( v13 )
      {
        CmpUnlockRegistry();
      }
      if ( v14 )
      {
        CmpReleaseShutdownRundown();
      }
      if ( v24 < 0 )
      {
        goto LABEL_50;
      }
LABEL_87:
      v24 = 0;
      goto LABEL_50;
    }
    CmpLockRegistry();
    v15 = v10[1];
    v16 = 0LL;
    v13 = 1;
    Privileges = 0LL;
    v17 = *(__int16 *)(v15 + 66);
    if ( v17 >= 2 )
    {
      Privileges = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v17 - 1), 0x35364D43u);
      v16 = Privileges;
      if ( !Privileges )
      {
        v36 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v62 + 1);
        v24 = -1073741670;
LABEL_42:
        v14 = v54;
        goto LABEL_43;
      }
    }
    v18 = *(__int16 *)(v15 + 66);
    LOWORD(v61) = v17;
    *((_QWORD *)&v62 + 1) = v16;
    v55 = v18;
    WORD1(v61) = v18;
    if ( (_WORD)v18 )
    {
      v44 = *(_QWORD *)(v15 + 192);
      if ( !v44 )
      {
        goto LABEL_11;
      }
      do
      {
        v45 = *(_QWORD *)(v44 + 16);
        if ( (__int16)v18 >= 2 )
        {
          *((_QWORD *)v16 + (__int16)v18 - 2) = v45;
        }
        else
        {
          *((_QWORD *)&v61 + (__int16)v18 + 1) = v45;
          v16 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v62 + 1);
        }
        v44 = *(_QWORD *)(v44 + 24);
        LOWORD(v18) = v18 - 1;
      }
      while ( v44 );
    }
    else
    {
      *((_QWORD *)&v61 + v18 + 1) = v15;
      v16 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v62 + 1);
    }
    LOWORD(v18) = WORD1(v61);
    v55 = WORD1(v61);
    Privileges = v16;
LABEL_11:
    v19 = 0LL;
    v20 = 0;
    if ( (v18 & 0x8000u) == 0LL )
    {
      v21 = (__int64 *)&v61 + 1;
      v22 = (char *)v16 - ((char *)&v61 + 8) - 16;
      do
      {
        if ( v20 >= 2 )
        {
          v23 = (__int64 *)((char *)v21 + v22);
        }
        else
        {
          v23 = v21;
        }
        CmpLockKcbShared(*v23);
        ++v20;
        ++v21;
      }
      while ( v20 <= (__int16)v18 );
      v19 = 0LL;
    }
    v24 = CmpPerformKeyBodyDeletionCheck((__int64)v10, 0LL);
    if ( v24 >= 0 )
    {
      if ( !v10[7] && !v10[8]
        || (v24 = CmpTransSearchAddTransFromKeyBody((__int64)v10, &v58), v24 >= 0)
        && (v24 = CmpPerformKeyBodyDeletionCheck((__int64)v10, (__int64)v58), v24 >= 0) )
      {
        v25 = 0LL;
        v26 = v18;
        if ( (v18 & 0x8000u) == 0LL )
        {
          v27 = v58;
          do
          {
            v28 = v26;
            if ( v26 >= 2u )
            {
              v29 = *((_QWORD *)Privileges + v26 - 2);
            }
            else
            {
              v29 = *((_QWORD *)&v61 + v26 + 1);
            }
            if ( *(_WORD *)(v29 + 66) && *(_BYTE *)(v29 + 65) == 1 )
            {
              break;
            }
            if ( *(_DWORD *)(v29 + 40) != -1 )
            {
              v30 = *(_QWORD *)(v29 + 240);
              if ( !v30 || CmEqualTrans((__int64)v27, v30) )
              {
                v25 = v29;
                if ( *(_WORD *)(v29 + 66) )
                {
                  if ( *(_BYTE *)(v29 + 65) )
                  {
                    break;
                  }
                }
              }
            }
            v26 = v28 - 1;
          }
          while ( (__int16)(v28 - 1) >= 0 );
          LOWORD(v18) = v55;
          v19 = 0LL;
          v10 = (ULONG_PTR *)ObjectsSecurityDescriptor;
        }
        v31 = v58;
        v32 = *(_QWORD *)(v25 + 88);
        if ( v58 )
        {
          v46 = v25 + 208;
          v47 = *(_QWORD *)(v46 + 8);
          if ( v46 != v47 )
          {
            goto LABEL_106;
          }
          while ( v19 )
          {
            v48 = *(_QWORD *)(v19 + 56);
            if ( v48 )
            {
              if ( (char *)v48 == v31
                || ((v49 = *(_QWORD *)(v48 + 56)) == 0 || (v51 = *((_QWORD *)v31 + 7)) == 0
                  ? (IsEqual = CmpTransUowIsEqual((const void *)(v48 + 88), v31 + 88), v31 = v58)
                  : (char *)(IsEqual = v49 == v51),
                    IsEqual) )
              {
                if ( *(_DWORD *)(v19 + 68) == 9 )
                {
                  v32 = *(_QWORD *)(v19 + 88);
                  break;
                }
              }
            }
            if ( !v47 )
            {
              v47 = *(_QWORD *)(v46 + 8);
            }
            if ( v46 == v47 )
            {
              v19 = 0LL;
            }
            else
            {
LABEL_106:
              v19 = v47 - 32;
              v47 = *(_QWORD *)(v47 + 8);
            }
          }
        }
        ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v32 + 32);
        v13 = 1;
        v24 = SeQuerySecurityDescriptorInfo(SecurityInformation, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
        if ( v24 >= 0 )
        {
          v24 = 0;
        }
      }
    }
    v33 = 0;
    if ( (v18 & 0x8000u) == 0LL )
    {
      v34 = (ULONG_PTR *)&v61 + 1;
      do
      {
        if ( v33 >= 2 )
        {
          v35 = (ULONG_PTR *)((char *)v34 + (char *)Privileges - ((char *)&v61 + 8) - 16);
        }
        else
        {
          v35 = v34;
        }
        CmpUnlockKcb(*v35);
        ++v33;
        ++v34;
      }
      while ( v33 <= (__int16)v18 );
      v13 = 1;
    }
    LODWORD(v9) = a2;
    v36 = Privileges;
    goto LABEL_42;
  }
LABEL_64:
  if ( !(_DWORD)v9 )
  {
    v24 = CmpSetKeySecurity((__int64)v10, a3, (size_t)SecurityDescriptor, a6, a7, a8);
    if ( v24 < 0 )
    {
      goto LABEL_50;
    }
    goto LABEL_87;
  }
  if ( (_DWORD)v9 == 2 )
  {
    v24 = 0;
    goto LABEL_50;
  }
  if ( (_DWORD)v9 != 3 )
  {
    KeBugCheckEx(0x51u, 5uLL, 1uLL, v10[1], v9);
  }
  v24 = CmpAssignKeySecurity((__int64)v10, SecurityDescriptor);
  if ( v24 >= 0 )
  {
    ExFreePoolWithTag(SecurityDescriptor, 0);
    goto LABEL_87;
  }
LABEL_50:
  if ( !v11 )
  {
    goto LABEL_57;
  }
  if ( (_DWORD)v9 == 1 )
  {
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v60[0] != v60 )
    {
      v68 = &v75;
      v37 = 37;
      v53 = (__int64)v10;
      BugCheckParameter4 = 37;
LABEL_56:
      v67 = 0;
      v71 = 0LL;
      v72 = 0;
      v65 = v10;
      v70 = 0LL;
      v66 = v24;
      v69 = v24;
      CmpCallCallBacksEx(v37, (unsigned int)&v65, 0, 0, BugCheckParameter4, v53, (__int64)v60);
      v24 = v69;
    }
  }
  else if ( !(_DWORD)v9 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v60[0] != v60 )
  {
    v68 = &v75;
    v37 = 39;
    v53 = (__int64)v10;
    BugCheckParameter4 = 39;
    goto LABEL_56;
  }
LABEL_57:
  KeLeaveCriticalRegionThread();
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v79);
  if ( CmpTraceRoutine )
  {
    LOBYTE(v38) = ((_DWORD)v9 != 0) + 28;
    if ( (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine == EtwpTraceRegistry )
    {
      EtwpTraceRegistry(v38, (__int64)v81, v24, 0, v63, 0LL);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v38, v81, (unsigned int)v24, 0LL, v63, 0LL);
    }
  }
  return (unsigned int)v24;
}
