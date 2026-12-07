/*
 * XREFs of RegisterOperationRegionHandler
 * Callers:
 *     ACPIEcInitOpRegionHandler
 *     ACPIEcInstallOpRegionHandler
 *     ACPIIrpDispatchDeviceControl
 *     OSInitializeCallbacks
 *     RegisterOpRegionHandler
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     AMLIRegEventHandler
 *     EnableDisableDeviceTreeRegionSpace
 *     memset
 */

__int64 __fastcall RegisterOperationRegionHandler(
        __int64 *a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned int **a6)
{
  __int64 v7; // rbx
  int v9; // edx
  int v11; // r14d
  bool v12; // zf
  unsigned int *Pool2; // rax
  unsigned int *v14; // rdi
  unsigned int v15; // ecx
  __int64 v16; // rsi
  __int64 i; // rax
  unsigned int **v18; // rcx
  unsigned int *v19; // rax
  int v20; // edx
  unsigned int v21; // edx
  __int64 v22; // [rsp+30h] [rbp-49h] BYREF
  HANDLE hHeap; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v24[16]; // [rsp+40h] [rbp-39h] BYREF

  v7 = a3;
  v22 = 0LL;
  hHeap = 0LL;
  *a6 = 0LL;
  v9 = a2 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      return 3221225712LL;
    }
    v11 = 6;
  }
  else
  {
    v11 = 7;
  }
  if ( a3 <= 0x7F )
  {
    if ( a3 == 127 )
    {
      goto LABEL_19;
    }
    if ( a3 > 5 )
    {
      if ( a3 == 6 || a3 == 7 || a3 == 8 || a3 == 9 )
      {
        goto LABEL_19;
      }
      v12 = a3 == 11;
    }
    else
    {
      if ( a3 == 5 || a3 < 4 )
      {
        goto LABEL_19;
      }
      v12 = a3 == 4;
    }
    if ( v12 )
    {
      goto LABEL_19;
    }
  }
  if ( a3 - 128 > 0x7F )
  {
    return 3221225713LL;
  }
LABEL_19:
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'OpcA');
  v14 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  *((_QWORD *)Pool2 + 2) = a4;
  *((_QWORD *)Pool2 + 3) = a5;
  Pool2[8] = v11;
  Pool2[9] = v7;
  *((_BYTE *)Pool2 + 40) = 0;
  if ( v11 == 6 )
  {
    AcpiGetDriverProxyWrappedEndpoint(&v22, (__int64)InternalOpRegionHandler);
    v15 = 6;
  }
  else
  {
    AcpiGetDriverProxyWrappedEndpoint(&v22, (__int64)InternalRawAccessOpRegionHandler);
    v15 = 7;
  }
  if ( (unsigned int)AMLIRegEventHandler(v15, v7, v22, (__int64)v14) )
  {
    ExFreePoolWithTag(v14, 0);
    return 3221225473LL;
  }
  else
  {
    *a6 = v14;
    v16 = 0LL;
    ExAcquireFastMutex(&AcpiOpRegionLock);
    for ( i = AcpiOpRegionHandlerList; (__int64 *)i != &AcpiOpRegionHandlerList; i = *(_QWORD *)i )
    {
      v16 = i;
      if ( *(_DWORD *)(i + 36) >= (unsigned int)v7 && (*(_DWORD *)(i + 36) != (_DWORD)v7 || *(_DWORD *)(i + 32) == v11) )
      {
        break;
      }
    }
    v18 = *(unsigned int ***)(i + 8);
    v19 = *v18;
    if ( *((unsigned int ***)*v18 + 1) != v18 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v14 = v19;
    *((_QWORD *)v14 + 1) = v18;
    *((_QWORD *)v19 + 1) = v14;
    *v18 = v14;
    if ( v16 && *(_DWORD *)(v16 + 36) == (_DWORD)v7 )
    {
      ExReleaseFastMutex(&AcpiOpRegionLock);
    }
    else
    {
      if ( (unsigned int)v7 < 0x1F )
      {
        v20 = 1 << v7;
      }
      else
      {
        v20 = 0x80000000;
      }
      AcpiRegisteredOpRegionMask |= v20;
      ExReleaseFastMutex(&AcpiOpRegionLock);
      v21 = v14[9];
      if ( v21 - 8 <= 1 )
      {
        EnableDisableDeviceTreeRegionSpace(RootDeviceExtension, v21, 1);
      }
      else if ( a1 )
      {
        if ( (int)AMLIGetNameSpaceObject("_REG", a1, &hHeap, 1) >= 0 )
        {
          memset(v24, 0, 0x50uLL);
          WORD1(v24[0]) = 1;
          v24[2] = v7;
          WORD1(v24[5]) = 1;
          v24[7] = 1LL;
          AMLIAsyncEvalObject((__int64 *)hHeap, 0LL, 2, (__int64)v24, 0LL, 0LL);
          AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
        }
      }
    }
    return 0LL;
  }
}
