/*
 * XREFs of ACPIIoctlEvalPreProcessingV2Ex
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEvalControlMethod
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     AcpiIoctlArgumentToPackageObjV2
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     AMLIIsObjectInGivenScope
 *     memmove
 */

__int64 ACPIIoctlEvalPreProcessingV2Ex(ULONG_PTR a1, __int64 a2, __int64 a3, ...)
{
  int v3; // r9d
  unsigned int v4; // eax
  int *v6; // rsi
  __int64 *v7; // rbp
  _WORD *v8; // rdi
  PVOID Pool2; // r14
  int v10; // eax
  volatile signed __int32 *v11; // r12
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebp
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 i; // r15
  __int16 v18; // cx
  __int64 v19; // r9
  __int64 v20; // rax
  _QWORD *v21; // rcx
  HANDLE hHeap; // [rsp+78h] [rbp+20h] BYREF
  va_list hHeapa; // [rsp+78h] [rbp+20h]
  volatile signed __int32 **v24; // [rsp+80h] [rbp+28h]
  _QWORD *v25; // [rsp+88h] [rbp+30h]
  _QWORD *v26; // [rsp+90h] [rbp+38h]
  unsigned int *v27; // [rsp+98h] [rbp+40h]
  va_list va1; // [rsp+A0h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(hHeapa, a3);
  hHeap = va_arg(va1, HANDLE);
  v24 = va_arg(va1, volatile signed __int32 **);
  v25 = va_arg(va1, _QWORD *);
  v26 = va_arg(va1, _QWORD *);
  v27 = va_arg(va1, unsigned int *);
  v3 = *(_DWORD *)(a3 + 8);
  hHeap = 0LL;
  v4 = *(_DWORD *)(a3 + 16);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v4 < 0x104 )
  {
    return 3221225476LL;
  }
  if ( (unsigned int)(v3 - 1) <= 0x16 )
  {
    return 3221225507LL;
  }
  v6 = *(int **)(a2 + 24);
  v7 = *(__int64 **)(ACPIInternalGetDeviceExtension(a1) + 760);
  if ( !v7 )
  {
    return 3221225486LL;
  }
  v8 = 0LL;
  Pool2 = 0LL;
  _strupr((char *)v6 + 4);
  v10 = AMLIGetNameSpaceObject((_BYTE *)v6 + 4, v7, (HANDLE *)hHeapa, 1);
  v11 = (volatile signed __int32 *)hHeap;
  v12 = v10;
  if ( v10 < 0 )
  {
    goto LABEL_11;
  }
  v12 = AMLIIsObjectInGivenScope((__int64)hHeap, v7);
  if ( v12 < 0 )
  {
    goto LABEL_11;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
  if ( !Pool2 )
  {
    goto LABEL_10;
  }
  v13 = *v6;
  v14 = 0;
  if ( *v6 == 1332307265 )
  {
    goto LABEL_46;
  }
  if ( v13 == 1349084481 || v13 == 1365861697 )
  {
    v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'ApcA');
    if ( !v8 )
    {
      goto LABEL_10;
    }
    v21 = v6 + 66;
    v14 = 1;
    if ( *v6 == 1349084481 )
    {
      v8[1] = 1;
      *((_QWORD *)v8 + 2) = *v21;
    }
    else
    {
      v8[1] = 2;
      *((_DWORD *)v8 + 6) = v6[65];
      *((_QWORD *)v8 + 4) = v21;
    }
LABEL_46:
    *v24 = v11;
    *v25 = Pool2;
    *v26 = v8;
    *v27 = v14;
    return 0LL;
  }
  if ( v13 != 1382638913 )
  {
    v12 = -1073741585;
    goto LABEL_11;
  }
  v15 = (unsigned int)v6[66];
  if ( !(_DWORD)v15 )
  {
    goto LABEL_46;
  }
  v14 = v6[66];
  v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 40 * v15, 'ApcA');
  if ( v8 )
  {
    v16 = (__int64)(v6 + 67);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= v14 )
      {
        goto LABEL_46;
      }
      if ( *(_WORD *)v16 == 4 )
      {
        v18 = 4;
      }
      else
      {
        v18 = *(_WORD *)v16 + 1;
      }
      v19 = 5 * i;
      v8[20 * i + 1] = v18;
      if ( *(_WORD *)v16 )
      {
        if ( *(_WORD *)v16 == 1 || *(_WORD *)v16 == 2 )
        {
          goto LABEL_37;
        }
        if ( *(_WORD *)v16 != 4 )
        {
          v8[20 * i + 1] = 3;
LABEL_37:
          *(_DWORD *)&v8[20 * i + 12] = *(_DWORD *)(v16 + 4);
          *(_QWORD *)&v8[20 * i + 16] = (v16 + 8) & -(__int64)(*(_DWORD *)(v16 + 4) != 0);
          goto LABEL_39;
        }
        v12 = AcpiIoctlArgumentToPackageObjV2(v16, 1LL, 1, (unsigned int *)&v8[4 * v19 + 12], (PVOID *)&v8[20 * i + 16]);
        if ( v12 < 0 )
        {
          goto LABEL_11;
        }
      }
      else
      {
        *(_QWORD *)&v8[20 * i + 8] = 0LL;
        memmove(&v8[4 * v19 + 8], (const void *)(v16 + 8), *(unsigned int *)(v16 + 4));
      }
LABEL_39:
      v20 = *(unsigned int *)(v16 + 4);
      if ( (unsigned int)v20 < 4 )
      {
        v20 = 4LL;
      }
      v16 += v20 + 8;
    }
  }
LABEL_10:
  v12 = -1073741670;
LABEL_11:
  if ( v11 )
  {
    AMLIDereferenceHandleEx(v11);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'RpcA');
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'RpcA');
  }
  return (unsigned int)v12;
}
