/*
 * XREFs of ACPIIoctlEvalPreProcessingV2
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEvalControlMethod
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalGetDeviceExtension
 *     AcpiIoctlArgumentToPackageObjV2
 *     AMLIDebugger
 *     AMLIDereferenceHandleEx
 *     ConPrintf
 *     CreateObjectHandle
 *     DereferenceObjectEx
 *     GetNameSpaceObjectNoLock
 *     memmove
 */

__int64 __fastcall ACPIIoctlEvalPreProcessingV2(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        volatile signed __int32 **a5,
        _QWORD *a6,
        _QWORD *a7,
        unsigned int *a8)
{
  volatile signed __int32 *ObjectHandle; // r12
  int v10; // ecx
  PVOID v11; // rdi
  unsigned int v12; // r13d
  unsigned int v13; // eax
  int *v14; // r14
  __int64 *v15; // r15
  size_t v16; // rbx
  _BYTE *Pool2; // rsi
  KIRQL v18; // bp
  int NameSpaceObjectNoLock; // ebx
  __int64 v20; // rdx
  PVOID v21; // r15
  int v22; // eax
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rdx
  __int64 i; // rbp
  __int16 v28; // cx
  __int64 v29; // rax
  __int64 v30; // rcx
  PVOID v31; // rax
  __int64 v32; // [rsp+30h] [rbp-F8h] BYREF
  volatile signed __int32 **v33; // [rsp+38h] [rbp-F0h]
  _QWORD *v34; // [rsp+40h] [rbp-E8h]
  _QWORD *v35; // [rsp+48h] [rbp-E0h]
  unsigned int *v36; // [rsp+50h] [rbp-D8h]
  int Src; // [rsp+58h] [rbp-D0h] BYREF
  char v38; // [rsp+5Ch] [rbp-CCh]
  _BYTE P[128]; // [rsp+60h] [rbp-C8h] BYREF

  v33 = a5;
  ObjectHandle = 0LL;
  v10 = *(_DWORD *)(a3 + 8);
  v11 = 0LL;
  v34 = a6;
  v12 = 0;
  v35 = a7;
  v36 = a8;
  v13 = *(_DWORD *)(a3 + 16);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v13 < 8 )
  {
    return 3221225476LL;
  }
  if ( (unsigned int)(v10 - 1) <= 0x16 )
  {
    return 3221225507LL;
  }
  v14 = *(int **)(a2 + 24);
  v38 = 0;
  Src = v14[1];
  v15 = *(__int64 **)(ACPIInternalGetDeviceExtension(BugCheckParameter3) + 760);
  if ( !v15 )
  {
    return 3221225486LL;
  }
  v16 = -1LL;
  do
  {
    ++v16;
  }
  while ( *((_BYTE *)&Src + v16) );
  if ( v16 + 1 >= 0x80 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v16 + 1, 'ipcA');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    Pool2 = P;
  }
  memmove(Pool2, &Src, v16);
  Pool2[v16] = 0;
  v18 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v32 = 0LL;
  dword_140089668 = 0;
  pszDest = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v30);
  }
  if ( *Pool2 )
  {
    if ( (*(_BYTE *)(*v15 + 64) & 4) != 0 )
    {
      NameSpaceObjectNoLock = -1073741738;
    }
    else
    {
      NameSpaceObjectNoLock = GetNameSpaceObjectNoLock(Pool2, *v15, &v32, 1);
      if ( NameSpaceObjectNoLock >= 0 && v32 )
      {
        ObjectHandle = (volatile signed __int32 *)CreateObjectHandle(v32);
        DereferenceObjectEx(v20);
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
  ExReleaseSpinLockShared(&ACPINamespaceLock, v18);
  if ( P != Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( NameSpaceObjectNoLock < 0 )
  {
    return (unsigned int)NameSpaceObjectNoLock;
  }
  v21 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
  if ( !v21 )
  {
LABEL_57:
    NameSpaceObjectNoLock = -1073741670;
LABEL_58:
    if ( ObjectHandle )
    {
      AMLIDereferenceHandleEx(ObjectHandle);
    }
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 'RpcA');
    }
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 'RpcA');
    }
    return (unsigned int)NameSpaceObjectNoLock;
  }
  v22 = *v14;
  if ( *v14 == 1265198401 )
  {
LABEL_22:
    *v33 = ObjectHandle;
    *v34 = v21;
    *v35 = v11;
    *v36 = v12;
    return 0LL;
  }
  switch ( v22 )
  {
    case 1281975617:
      goto LABEL_54;
    case 1315530049:
      v24 = (unsigned int)v14[3];
      if ( !(_DWORD)v24 )
      {
        goto LABEL_22;
      }
      v25 = (__int64)(v14 + 4);
      v12 = v14[3];
      v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 40 * v24, 'ApcA');
      if ( v11 )
      {
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          if ( (unsigned int)i >= v12 )
          {
            goto LABEL_22;
          }
          if ( *(_WORD *)v25 == 4 )
          {
            v28 = 4;
          }
          else
          {
            v28 = *(_WORD *)v25 + 1;
          }
          *((_WORD *)v11 + 20 * i + 1) = v28;
          if ( !*(_WORD *)v25 )
          {
            *((_QWORD *)v11 + 5 * i + 2) = *(unsigned int *)(v25 + 8);
            goto LABEL_37;
          }
          if ( *(_WORD *)v25 == 1 || *(_WORD *)v25 == 2 )
          {
            goto LABEL_42;
          }
          if ( *(_WORD *)v25 != 4 )
          {
            break;
          }
          NameSpaceObjectNoLock = AcpiIoctlArgumentToPackageObjV2(
                                    v25,
                                    v26,
                                    0,
                                    (unsigned int *)v11 + 10 * i + 6,
                                    (PVOID *)v11 + 5 * i + 4);
          if ( NameSpaceObjectNoLock < 0 )
          {
            goto LABEL_58;
          }
LABEL_37:
          v29 = *(unsigned int *)(v25 + 4);
          if ( (unsigned int)v29 < 4 )
          {
            v29 = 4LL;
          }
          v25 += v29 + 8;
        }
        *((_WORD *)v11 + 20 * i + 1) = 3;
LABEL_42:
        v26 = v25 + 8;
        *((_DWORD *)v11 + 10 * i + 6) = *(_DWORD *)(v25 + 4);
        *((_QWORD *)v11 + 5 * i + 4) = (v25 + 8) & -(__int64)(*(_DWORD *)(v25 + 4) != 0);
        goto LABEL_37;
      }
      goto LABEL_57;
    case 1298752833:
LABEL_54:
      v12 = 1;
      v31 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'ApcA');
      v11 = v31;
      if ( v31 )
      {
        if ( *v14 == 1281975617 )
        {
          *((_WORD *)v31 + 1) = 1;
          *((_QWORD *)v31 + 2) = (unsigned int)v14[2];
        }
        else
        {
          *((_WORD *)v31 + 1) = 2;
          *((_DWORD *)v31 + 6) = v14[2];
          *((_QWORD *)v31 + 4) = (unsigned __int64)(v14 + 3) & -(__int64)(v14[2] != 0);
        }
        goto LABEL_22;
      }
      goto LABEL_57;
  }
  return 3221225711LL;
}
