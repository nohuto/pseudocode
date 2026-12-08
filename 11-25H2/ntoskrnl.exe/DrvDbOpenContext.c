/*
 * XREFs of DrvDbOpenContext
 * Callers:
 *     PiDrvDbInit
 * Callees:
 *     _PnpCtxSetObjectContext
 *     _PnpCtxSetObjectDispatchCallback
 *     DrvDbCreateDatabaseNode
 *     DrvDbDestroyDatabaseNode
 *     DrvDbLoadDatabaseNode
 *     ExAllocatePool2
 *     ExDeleteResourceLite
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 */

__int64 DrvDbOpenContext(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  UNICODE_STRING *v3; // rsi
  int v4; // ebx
  char *Pool2; // rax
  PVOID *v6; // rdi
  int DatabaseNode; // ebx
  _QWORD *v8; // rax
  _ERESOURCE *v9; // rax
  int v10; // eax
  __int64 *v11; // r10
  __int64 v12; // rcx
  int *v13; // r10
  __int64 v14; // r10
  int v15; // r11d
  PVOID v16; // rsi
  UNICODE_STRING *v18; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)&PiPnpRtlCtx;
  v3 = 0LL;
  PiDrvDbCtx = 0LL;
  v18 = 0LL;
  v4 = **(_DWORD **)&PiPnpRtlCtx;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BDDP');
  v6 = (PVOID *)Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)Pool2 = v2;
    *((_DWORD *)Pool2 + 2) = v4;
    *((_DWORD *)Pool2 + 3) = -805306368;
    v8 = Pool2 + 16;
    v8[1] = v8;
    *v8 = v8;
    v9 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'BDDP');
    v6[7] = v9;
    if ( v9 )
    {
      DatabaseNode = ExInitializeResourceLite(v9);
      if ( DatabaseNode >= 0 )
      {
        v10 = DrvDbCreateDatabaseNode((__int64)v6, L"SYSTEM", 0LL, 1, L"DriverDatabase", 3, 0LL, 0LL, &v18);
        v3 = v18;
        DatabaseNode = v10;
        if ( v10 >= 0 )
        {
          DatabaseNode = DrvDbLoadDatabaseNode((__int64)v6, (__int64)v18);
          if ( DatabaseNode >= 0 )
          {
            v11 = &qword_140009B30;
            do
            {
              DatabaseNode = PnpCtxSetObjectDispatchCallback(v2, *(_DWORD *)v11, v11[1]);
              if ( DatabaseNode < 0 )
              {
                break;
              }
              DatabaseNode = PnpCtxSetObjectContext(v12, *v13, (__int64)v6);
              if ( DatabaseNode < 0 )
              {
                break;
              }
              v11 = (__int64 *)(v14 + 16);
            }
            while ( (unsigned int)(v15 + 1) < 5 );
            if ( DatabaseNode >= 0 )
            {
              PiDrvDbCtx = (__int64)v6;
              return (unsigned int)DatabaseNode;
            }
          }
        }
      }
      else
      {
        ExFreePoolWithTag(v6[7], 0);
        v6[7] = 0LL;
      }
    }
    else
    {
      DatabaseNode = -1073741670;
    }
    if ( v3 )
    {
      DrvDbDestroyDatabaseNode((__int64)v6, v3);
    }
    v16 = v6[7];
    if ( v16 )
    {
      ExDeleteResourceLite((PERESOURCE)v6[7]);
      ExFreePoolWithTag(v16, 0);
    }
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)DatabaseNode;
}
