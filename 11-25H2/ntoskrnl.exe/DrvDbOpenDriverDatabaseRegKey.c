/*
 * XREFs of DrvDbOpenDriverDatabaseRegKey
 * Callers:
 *     DrvDbDispatchDriverDatabase
 *     DrvDbGetDriverDatabaseMappedProperty
 *     DrvDbGetDriverDatabaseMappedPropertyKeys
 *     DrvDbSetDriverDatabaseMappedProperty
 * Callees:
 *     _PnpCtxRegOpenKey
 *     _wcsicmp
 *     DrvDbCreateDatabaseNode
 *     DrvDbDestroyDatabaseNode
 *     DrvDbFindDatabaseNode
 *     DrvDbLoadDatabaseNode
 *     DrvDbUnloadDatabaseNode
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall DrvDbOpenDriverDatabaseRegKey(
        __int64 a1,
        const WCHAR *a2,
        ACCESS_MASK a3,
        char a4,
        HANDLE *a5,
        _DWORD *a6)
{
  char v10; // bp
  int DatabaseNode; // eax
  int v12; // ebx
  struct _KTHREAD *CurrentThread; // rax
  UNICODE_STRING *v15; // rdi
  UNICODE_STRING *v16[2]; // [rsp+50h] [rbp-28h] BYREF

  v16[0] = 0LL;
  v10 = 0;
  if ( wcsicmp(a2, L"*") )
  {
    DatabaseNode = DrvDbFindDatabaseNode(a1, a2, (const UNICODE_STRING **)v16);
    v12 = DatabaseNode;
    if ( DatabaseNode == -1073741772 )
    {
      if ( !a4 )
      {
        return (unsigned int)v12;
      }
      v12 = DrvDbCreateDatabaseNode(a1, a2, 0LL, 0, 0LL, 16, 0LL, 0LL, v16);
      if ( v12 < 0 )
      {
        return (unsigned int)v12;
      }
      v10 = 1;
    }
    else if ( DatabaseNode < 0 )
    {
      return (unsigned int)v12;
    }
  }
  else
  {
    v16[0] = *(UNICODE_STRING **)(a1 + 32);
  }
  CurrentThread = KeGetCurrentThread();
  v15 = v16[0];
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite((PERESOURCE)v15[9].Buffer, 1u);
  if ( (*(_DWORD *)&v15[4].Length & 1) != 0 || (v12 = DrvDbLoadDatabaseNode(a1, (__int64)v15), v12 >= 0) )
  {
    v12 = PnpCtxRegOpenKey(*(_QWORD *)a1, *(_QWORD *)&v15[6].Length, 0LL, 0, a3, a5);
    if ( (*(_DWORD *)&v15[4].Length & 1) == 0 )
    {
      DrvDbUnloadDatabaseNode(a1, (__int64)v15);
    }
    if ( v12 >= 0 && a6 )
    {
      *a6 = 2;
    }
  }
  ExReleaseResourceLite((PERESOURCE)v15[9].Buffer);
  KeLeaveCriticalRegion();
  if ( v12 < 0 && v10 )
  {
    DrvDbDestroyDatabaseNode(a1, v15);
  }
  return (unsigned int)v12;
}
