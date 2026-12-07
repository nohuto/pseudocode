/*
 * XREFs of PiPnpRtlCacheObjectBaseKey
 * Callers:
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlObjectActionCallback
 * Callees:
 *     __security_check_cookie
 *     _PnpOpenObjectRegKey
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     PiDmGetObject
 *     PiDmObjectRelease
 *     PiPnpRtlDisableRemoveOperationDispatch
 *     PiPnpRtlObjectEventRelease
 *     PsGetCurrentServerSiloGlobals
 *     RtlInsertElementGenericTableFullAvl
 *     RtlLookupElementGenericTableFullAvl
 */

__int64 __fastcall PiPnpRtlCacheObjectBaseKey(__int64 a1, unsigned __int16 *a2, int a3, _QWORD *a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  char *v8; // rdi
  __int64 *v9; // rsi
  __int64 *i; // rax
  char *v12; // r15
  int v13; // ebx
  unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  unsigned __int16 v16; // dx
  _QWORD *CurrentServerSiloGlobals; // rax
  int v18; // r9d
  unsigned __int16 *v19; // r10
  unsigned __int16 v20; // dx
  int v21; // r11d
  __int64 v22; // rbx
  unsigned __int64 v23; // rax
  char **v24; // rax
  int Object; // eax
  _QWORD *Pool2; // rax
  PVOID inserted; // rax
  _QWORD *v28; // rdi
  TABLE_SEARCH_RESULT SearchResult; // [rsp+40h] [rbp-C0h] BYREF
  char *v30; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID NodeOrParent; // [rsp+60h] [rbp-A0h] BYREF
  int *Buffer; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h]
  int v35; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v36[4]; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 *v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v39[8]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v40; // [rsp+E0h] [rbp-20h]
  int v41; // [rsp+E8h] [rbp-18h]
  int v42; // [rsp+ECh] [rbp-14h]

  v34 = a1;
  if ( a3 >= 7 )
  {
    return 3221225659LL;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = 0LL;
  v9 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PiPnpRtlActiveOperationsLock, 1u);
  for ( i = (__int64 *)PiPnpRtlActiveOperations; i != &PiPnpRtlActiveOperations; v9 = 0LL )
  {
    v9 = i;
    if ( (struct _KTHREAD *)i[2] == CurrentThread )
    {
      break;
    }
    i = (__int64 *)*i;
  }
  ExReleaseResourceLite(&PiPnpRtlActiveOperationsLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( !v9 )
  {
    return 3221226021LL;
  }
  PiPnpRtlDisableRemoveOperationDispatch();
  v38 = 0LL;
  memset_0(v39, 0, 0x68uLL);
  v35 = 0;
  memset_0(v36, 0, 0x4CuLL);
  NodeOrParent = 0LL;
  Buffer = &v35;
  SearchResult = TableEmptyTree;
  v12 = 0LL;
  v30 = 0LL;
  v13 = 0;
  v40 = a2;
  v42 = a3;
  *(_OWORD *)P = 0LL;
  if ( !a2 )
  {
    goto LABEL_49;
  }
  v14 = a2;
  v15 = 0x7FFFLL;
  do
  {
    if ( !*v14 )
    {
      break;
    }
    ++v14;
    --v15;
  }
  while ( v15 );
  v13 = -1073741811;
  if ( v15 )
  {
    v13 = 0;
    v16 = 2 * (0x7FFF - v15);
  }
  else
  {
LABEL_49:
    v16 = (unsigned __int16)P[0];
  }
  if ( v13 >= 0 )
  {
    if ( a3 == 3 && v16 <= 8u )
    {
      v13 = -1073741772;
      goto LABEL_34;
    }
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v21 = v20 >> 1;
    v22 = CurrentServerSiloGlobals[150];
    if ( v21 )
    {
      do
      {
        v23 = *v19++;
        --v21;
        if ( (unsigned int)v23 >= 0x61 )
        {
          if ( (unsigned int)v23 > 0x7A )
          {
            if ( v22 && (unsigned __int16)v23 >= 0xC0u )
            {
              LOWORD(v23) = *(_WORD *)(v22
                                     + 2
                                     * ((v23 & 0xF)
                                      + *(unsigned __int16 *)(v22
                                                            + 2LL
                                                            * (((unsigned __int8)v23 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v22 + 2 * (v23 >> 8))))))
                          + v23;
            }
          }
          else
          {
            LOWORD(v23) = v23 - 32;
          }
        }
        v18 = (unsigned __int16)v23 + 65599 * v18;
      }
      while ( v21 );
      v8 = 0LL;
    }
    v41 = v18;
    v13 = 0;
    v37 = &v38;
    v24 = (char **)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v9 + 3), &Buffer, &NodeOrParent, &SearchResult);
    if ( v24 )
    {
      v8 = *v24;
      if ( *v24 )
      {
        goto LABEL_38;
      }
    }
    Object = PiDmGetObject(a3, a2, &v30);
    v13 = Object;
    if ( Object == -1073741772 )
    {
      v12 = v30;
      v8 = 0LL;
      v13 = 0;
      goto LABEL_34;
    }
    if ( Object >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xF0uLL, 'ApnP');
      P[0] = Pool2;
      v8 = (char *)Pool2;
      if ( Pool2 )
      {
        *Pool2 = 0LL;
        Pool2[2] = 0LL;
        Pool2[3] = 0LL;
        Pool2[4] = 0LL;
        Pool2[5] = 0LL;
        Pool2[6] = 0LL;
        Pool2[7] = 0LL;
        Pool2[8] = 0LL;
        Pool2[9] = 5LL;
        *(_DWORD *)Pool2 = 1;
        Pool2[1] = v30;
        inserted = RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(v9 + 3), P, 8u, 0LL, NodeOrParent, SearchResult);
        v8 = (char *)P[0];
        if ( inserted )
        {
          goto LABEL_37;
        }
        v13 = -1073741670;
        goto LABEL_46;
      }
      v13 = -1073741670;
    }
    v12 = v30;
LABEL_46:
    if ( v8 )
    {
      PiPnpRtlObjectEventRelease(v8);
    }
    v8 = 0LL;
  }
LABEL_34:
  if ( v12 )
  {
    PiDmObjectRelease(v12);
    v8 = 0LL;
  }
  if ( v13 < 0 )
  {
    goto LABEL_40;
  }
LABEL_37:
  if ( v8 )
  {
LABEL_38:
    v28 = v8 + 16;
    if ( *v28 || (v13 = PnpOpenObjectRegKey(v34, (_DWORD)a2, a3, 0x2000000, 0, (__int64)v28), v13 >= 0) )
    {
      *a4 = *v28;
    }
    else
    {
      *v28 = 0LL;
    }
  }
LABEL_40:
  ExReleaseResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)v13;
}
