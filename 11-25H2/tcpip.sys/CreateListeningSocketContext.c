/*
 * XREFs of CreateListeningSocketContext
 * Callers:
 *     InitalizeClientGlobals
 * Callees:
 *     FseAllocateSocketOpContext
 *     FseFreePreAllocatedSocketOpContext
 *     memset
 */

__int64 __fastcall CreateListeningSocketContext(__int64 a1, _QWORD *a2)
{
  int SocketOpContext; // edi
  char *Pool2; // rax
  char *v6; // rbx
  __int64 v7; // rdx
  int v8; // esi
  PVOID *v9; // r14
  __int64 *v10; // r15
  __int64 v11; // rbp
  __int64 v12; // rcx

  SocketOpContext = 0;
  *a2 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1B0uLL, 'cSsF');
  v6 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2 + 1, 0, 0x1AFuLL);
    *v6 = 1;
    v6[40] = 0;
    v6[41] = 0;
    *((_QWORD *)v6 + 2) = CleanupListeningSocketContext;
    *((_DWORD *)v6 + 2) = 0;
    _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
    *((_QWORD *)v6 + 6) = a1;
    KeInitializeEvent((PRKEVENT)(v6 + 56), NotificationEvent, 0);
    v8 = 0;
    v9 = (PVOID *)(v6 + 80);
    v10 = (__int64 *)(v6 + 80);
    v11 = 2LL;
    while ( 1 )
    {
      if ( v8 >= 2 )
      {
        *((_DWORD *)v6 + 11) = 0;
        *a2 = v6;
        return (unsigned int)SocketOpContext;
      }
      SocketOpContext = FseAllocateSocketOpContext((__int64)v6, v7, 0, 1, (char **)&v6[8 * v8 + 80]);
      if ( SocketOpContext < 0 )
      {
        break;
      }
      v12 = *v10;
      ++v8;
      ++v10;
      *(_BYTE *)(v12 + 16) = 1;
    }
    do
    {
      if ( *v9 )
      {
        FseFreePreAllocatedSocketOpContext(*v9);
      }
      ++v9;
      --v11;
    }
    while ( v11 );
    ExFreePoolWithTag(v6, 'cSsF');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)SocketOpContext;
}
