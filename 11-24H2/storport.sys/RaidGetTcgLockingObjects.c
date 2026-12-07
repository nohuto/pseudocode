/*
 * XREFs of RaidGetTcgLockingObjects
 * Callers:
 *     RaidAdapterStorageTcgEnumerateLockingObjects
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidGetTcgConfigInformation
 *     RaidUnitStorageTcgEnumerateLockingObjects
 * Callees:
 *     __security_check_cookie
 *     Feature_100034874__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RaidAllocatePool
 *     RtlStringCbCopyA
 *     TcglibCloseSession
 *     TcglibGetLockingObjects
 *     TcglibOpenSession
 */

__int64 __fastcall RaidGetTcgLockingObjects(int *a1, _QWORD *a2, char *a3)
{
  int v4; // eax
  volatile __int32 *v6; // rbp
  __int64 v7; // rsi
  int LockingObjects; // ebx
  void *v10; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v12; // rcx
  unsigned int v13; // eax
  size_t v14; // rbx
  PVOID Pool; // rax
  void *v16; // rdi
  __int64 i; // rcx
  __int64 v18; // rdx
  _OWORD v19[3]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h]

  v20 = 0LL;
  v4 = *a1;
  memset(v19, 0, sizeof(v19));
  if ( v4 == 1431193940 )
  {
    if ( (*((_BYTE *)a1 + 507) & 0x40) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v6 = (volatile __int32 *)*((_QWORD *)a1 + 448);
    if ( !v6 )
    {
      return (unsigned int)-1073741637;
    }
    v7 = *((_QWORD *)a1 + 449);
  }
  else
  {
    if ( v4 != 1094997074 )
    {
      return (unsigned int)-1073741637;
    }
    if ( (*((_BYTE *)a1 + 111) & 0x10) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v6 = (volatile __int32 *)*((_QWORD *)a1 + 757);
    if ( !v6 )
    {
      return (unsigned int)-1073741637;
    }
    v7 = *((_QWORD *)a1 + 758);
  }
  if ( !v7 )
  {
    return (unsigned int)-1073741637;
  }
  v10 = (void *)*((_QWORD *)a1 + 1);
  IsEnabledDeviceUsageNoInline = Feature_100034874__private_IsEnabledDeviceUsageNoInline();
  v12 = *(unsigned int *)(v7 + 128);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v13 = 80 * v12;
    if ( (unsigned __int64)(80 * v12) > 0xFFFFFFFF )
    {
      return (unsigned int)-1073741675;
    }
  }
  else
  {
    v13 = 80 * v12;
  }
  v14 = v13;
  Pool = RaidAllocatePool(POOL_FLAG_PAGED, v13, 0x43546152u, v10);
  v16 = Pool;
  if ( !Pool )
  {
    return (unsigned int)-1073741801;
  }
  memset_0(Pool, 0, v14);
  LockingObjects = TcglibOpenSession((__int64)v6, 2, (__int64)v19);
  if ( LockingObjects < 0 )
  {
    RtlStringCbCopyA(a3, 0x20uLL, "TcglibOpenSession");
LABEL_26:
    ExFreePoolWithTag(v16, 'CTaR');
    return (unsigned int)LockingObjects;
  }
  LockingObjects = TcglibGetLockingObjects((_DWORD **)v6, (volatile __int32 *)v19, *(_DWORD *)(v7 + 128), (__int64)v16);
  if ( LockingObjects >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v7 + 128); *((_QWORD *)v16 + v18 + 7) *= *(unsigned int *)(v7 + 100) )
    {
      v18 = 10 * i;
      i = (unsigned int)(i + 1);
      *((_QWORD *)v16 + v18 + 6) *= *(unsigned int *)(v7 + 100);
    }
    *a2 = v16;
    v16 = 0LL;
  }
  else
  {
    RtlStringCbCopyA(a3, 0x20uLL, "TcglibGetLockingObjects");
  }
  TcglibCloseSession(v6, (__int64)v19);
  if ( v16 )
  {
    goto LABEL_26;
  }
  return (unsigned int)LockingObjects;
}
