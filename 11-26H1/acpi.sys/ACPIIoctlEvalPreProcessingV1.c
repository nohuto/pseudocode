/*
 * XREFs of ACPIIoctlEvalPreProcessingV1
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEvalControlMethod
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalGetDeviceExtension
 *     AcpiIoctlArgumentToPackageObjV1
 *     AMLIDebugger
 *     AMLIDereferenceHandleEx
 *     ConPrintf
 *     CreateObjectHandle
 *     DereferenceObjectEx
 *     GetNameSpaceObjectNoLock
 *     memmove
 */

__int64 __fastcall ACPIIoctlEvalPreProcessingV1(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        volatile signed __int32 **a5,
        __int64 a6,
        _QWORD *a7,
        unsigned int *a8)
{
  unsigned int v8; // r15d
  int v10; // ecx
  unsigned int v11; // eax
  int *v12; // rsi
  __int64 *v13; // r14
  size_t v14; // rbx
  _BYTE *Pool2; // rdi
  volatile signed __int32 *ObjectHandle; // r12
  KIRQL v17; // bp
  int NameSpaceObjectNoLock; // ebx
  __int64 v19; // rcx
  _WORD *v20; // rdi
  PVOID v21; // r14
  int v22; // eax
  unsigned int v23; // ebp
  _QWORD *v24; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  _DWORD *v28; // rsi
  __int16 v29; // cx
  __int64 v30; // rax
  __int64 v31; // rcx
  int Src; // [rsp+30h] [rbp-F8h] BYREF
  char v33; // [rsp+34h] [rbp-F4h]
  __int64 v34; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v35; // [rsp+40h] [rbp-E8h]
  _QWORD *v36; // [rsp+48h] [rbp-E0h]
  unsigned int *v37; // [rsp+50h] [rbp-D8h]
  _BYTE P[128]; // [rsp+60h] [rbp-C8h] BYREF

  v8 = 0;
  v10 = *(_DWORD *)(a3 + 8);
  v35 = a6;
  v36 = a7;
  v37 = a8;
  v11 = *(_DWORD *)(a3 + 16);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v11 < 8 )
  {
    return 3221225476LL;
  }
  if ( (unsigned int)(v10 - 1) <= 0x12 )
  {
    return 3221225507LL;
  }
  v12 = *(int **)(a2 + 24);
  v33 = 0;
  Src = v12[1];
  v13 = *(__int64 **)(ACPIInternalGetDeviceExtension(BugCheckParameter3) + 760);
  if ( !v13 )
  {
    return 3221225486LL;
  }
  v14 = -1LL;
  do
  {
    ++v14;
  }
  while ( *((_BYTE *)&Src + v14) );
  if ( v14 + 1 >= 0x80 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14 + 1, 'ipcA');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    Pool2 = P;
  }
  ObjectHandle = 0LL;
  memmove(Pool2, &Src, v14);
  Pool2[v14] = 0;
  v17 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v34 = 0LL;
  dword_14008BD48 = 0;
  pszDest = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v31);
  }
  if ( *Pool2 )
  {
    if ( (*(_BYTE *)(*v13 + 64) & 4) != 0 )
    {
      NameSpaceObjectNoLock = -1073741738;
    }
    else
    {
      NameSpaceObjectNoLock = GetNameSpaceObjectNoLock(Pool2, *v13, &v34, 1);
      if ( NameSpaceObjectNoLock >= 0 && v34 )
      {
        ObjectHandle = (volatile signed __int32 *)CreateObjectHandle(v34);
        DereferenceObjectEx(v19);
      }
      if ( NameSpaceObjectNoLock == 32772 )
      {
        NameSpaceObjectNoLock = 259;
      }
    }
  }
  else
  {
    NameSpaceObjectNoLock = -1073741810;
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v17);
  if ( P != Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( NameSpaceObjectNoLock < 0 )
  {
    return (unsigned int)NameSpaceObjectNoLock;
  }
  v20 = 0LL;
  v21 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
  if ( !v21 )
  {
    goto LABEL_60;
  }
  v22 = *v12;
  v23 = 0;
  if ( *v12 == 1114203457 )
  {
LABEL_27:
    v24 = (_QWORD *)v35;
    *a5 = ObjectHandle;
    *v24 = v21;
    *v36 = v20;
    *v37 = v23;
    return 0LL;
  }
  if ( v22 == 1130980673 )
  {
    v26 = (unsigned int)v12[3];
    if ( (_DWORD)v26 )
    {
      v23 = v12[3];
      v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 40 * v26, 'ApcA');
      if ( v20 )
      {
        v28 = v12 + 4;
        while ( 1 )
        {
          if ( v8 >= v23 )
          {
            goto LABEL_27;
          }
          if ( *(_WORD *)v28 == 4 )
          {
            v29 = 4;
          }
          else
          {
            v29 = *(_WORD *)v28 + 1;
          }
          v20[20 * v8 + 1] = v29;
          if ( *(_WORD *)v28 )
          {
            if ( *(_WORD *)v28 == 1 || *(_WORD *)v28 == 2 )
            {
              goto LABEL_39;
            }
            if ( *(_WORD *)v28 != 4 )
            {
              v20[20 * v8 + 1] = 3;
LABEL_39:
              v27 = (__int64)(v28 + 1);
              *(_DWORD *)&v20[20 * v8 + 12] = *((unsigned __int16 *)v28 + 1);
              *(_QWORD *)&v20[20 * v8 + 16] = (unsigned __int64)(v28 + 1) & -(__int64)(*((_WORD *)v28 + 1) != 0);
              goto LABEL_40;
            }
            NameSpaceObjectNoLock = AcpiIoctlArgumentToPackageObjV1(
                                      v28,
                                      v27,
                                      0,
                                      (unsigned int *)&v20[20 * v8 + 12],
                                      (PVOID *)&v20[20 * v8 + 16]);
            if ( NameSpaceObjectNoLock < 0 )
            {
              goto LABEL_49;
            }
          }
          else
          {
            *(_QWORD *)&v20[20 * v8 + 8] = (unsigned int)v28[1];
          }
LABEL_40:
          v30 = *((unsigned __int16 *)v28 + 1);
          if ( (unsigned __int16)v30 < 4u )
          {
            v30 = 4LL;
          }
          v28 = (_DWORD *)((char *)v28 + v30 + 4);
          ++v8;
        }
      }
LABEL_60:
      NameSpaceObjectNoLock = -1073741670;
LABEL_49:
      if ( ObjectHandle )
      {
        AMLIDereferenceHandleEx(ObjectHandle);
      }
      if ( v21 )
      {
        ExFreePoolWithTag(v21, 'RpcA');
      }
      if ( v20 )
      {
        ExFreePoolWithTag(v20, 'RpcA');
      }
      return (unsigned int)NameSpaceObjectNoLock;
    }
    goto LABEL_27;
  }
  if ( v22 == 1399416129 || v22 == 1231643969 )
  {
    v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'ApcA');
    if ( v20 )
    {
      v23 = 1;
      if ( *v12 == 1231643969 )
      {
        v20[1] = 1;
        *((_QWORD *)v20 + 2) = (unsigned int)v12[2];
      }
      else
      {
        v20[1] = 2;
        *((_DWORD *)v20 + 6) = v12[2];
        *((_QWORD *)v20 + 4) = (unsigned __int64)(v12 + 3) & -(__int64)(v12[2] != 0);
      }
      goto LABEL_27;
    }
    goto LABEL_60;
  }
  return 3221225711LL;
}
