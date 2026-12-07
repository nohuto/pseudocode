/*
 * XREFs of PiDmListEnumObjectsWithCallback
 * Callers:
 *     PiDmGetObjectConstraintList
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KsepCacheLock
 *     PiDmGetObjectListCallback
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectRelease
 *     PiDmObjectReleaseLock
 */

__int64 __fastcall PiDmListEnumObjectsWithCallback(
        int a1,
        volatile signed __int64 *a2,
        __int64 (__fastcall *a3)(__int64 a1, __int64 a2, _BYTE *a3),
        __int64 a4)
{
  unsigned int v4; // esi
  __int64 v6; // rbx
  unsigned int v8; // r15d
  __int64 *v9; // r14
  __int64 v10; // rbp
  char *v11; // rdi
  unsigned int v12; // eax
  __int64 *Pool2; // rax
  _QWORD *v14; // rdx
  volatile signed __int32 *v15; // rcx
  unsigned __int64 *v16; // rbp
  __int64 *v17; // rdi
  __int64 v18; // rcx
  int ObjectListCallback; // eax
  char **v20; // rdi
  char *v22; // rax
  int i; // ecx
  _BYTE v24[72]; // [rsp+20h] [rbp-48h] BYREF
  char v25; // [rsp+70h] [rbp+8h]

  v4 = 0;
  v6 = 0LL;
  v24[0] = 0;
  v8 = 0;
  v25 = 0;
  v9 = 0LL;
  v10 = 5LL * a1;
  v11 = (char *)a2 + PiDmListDefs[v10 + 1];
  PiDmObjectAcquireSharedLock(a2);
  v12 = *((_DWORD *)v11 + 4);
  if ( v12 )
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v12, 'ZpnP');
    v9 = Pool2;
    if ( Pool2 )
    {
      v14 = *(_QWORD **)v11;
      while ( v14 != (_QWORD *)v11 )
      {
        if ( (unsigned int)v6 >= *((_DWORD *)v11 + 4) )
        {
          v25 = 1;
          break;
        }
        v15 = (volatile signed __int32 *)((char *)v14 - PiDmListDefs[v10 + 3]);
        Pool2[v6] = (__int64)v15;
        _InterlockedIncrement(v15 + 2);
        v14 = (_QWORD *)*v14;
        v6 = (unsigned int)(v6 + 1);
      }
      if ( (unsigned int)v6 < *((_DWORD *)v11 + 4) )
      {
        v25 = 1;
      }
    }
    else
    {
      v8 = -1073741670;
    }
    v16 = (unsigned __int64 *)a2;
    PiDmObjectReleaseLock((signed __int64 *)a2);
    if ( !v25 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    if ( *(char **)v11 == v11 )
    {
      PiDmObjectReleaseLock((signed __int64 *)a2);
      return v8;
    }
    v16 = (unsigned __int64 *)a2;
    PiDmObjectReleaseLock((signed __int64 *)a2);
  }
  KsepCacheLock(v16);
  v22 = *(char **)v11;
  for ( i = 0; v22 != v11; ++i )
  {
    v22 = *(char **)v22;
  }
  *((_DWORD *)v11 + 4) = i;
  PiDmObjectReleaseLock((signed __int64 *)v16);
LABEL_11:
  if ( (_DWORD)v6 )
  {
    v17 = v9;
    do
    {
      v18 = *v17;
      if ( a3 == PiDmGetObjectListCallback )
      {
        ObjectListCallback = PiDmGetObjectListCallback(v18, a4, v24);
      }
      else
      {
        ObjectListCallback = guard_dispatch_icall_no_overrides(v18, a4, v24);
      }
      v8 = ObjectListCallback;
      if ( ObjectListCallback < 0 )
      {
        break;
      }
      if ( v24[0] )
      {
        break;
      }
      ++v4;
      ++v17;
    }
    while ( v4 < (unsigned int)v6 );
  }
  if ( v9 )
  {
    if ( (_DWORD)v6 )
    {
      v20 = (char **)v9;
      do
      {
        PiDmObjectRelease(*v20++);
        --v6;
      }
      while ( v6 );
    }
    ExFreePoolWithTag(v9, 'ZpnP');
  }
  return v8;
}
