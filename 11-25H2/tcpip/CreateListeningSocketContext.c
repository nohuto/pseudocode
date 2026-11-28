/*
 * XREFs of CreateListeningSocketContext @ 0x1401B04CC
 * Callers:
 *     InitalizeClientGlobals @ 0x1401ADB40 (InitalizeClientGlobals.c)
 * Callees:
 *     FseAllocateSocketOpContext @ 0x1401B060C (FseAllocateSocketOpContext.c)
 *     FseFreePreAllocatedSocketOpContext @ 0x1401B085C (FseFreePreAllocatedSocketOpContext.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall CreateListeningSocketContext(__int64 a1, _QWORD *a2)
{
  int SocketOpContext; // edi
  __int64 Pool2; // rax
  char *v6; // rbx
  int v7; // edx
  int v8; // r9d
  int v9; // esi
  PVOID *v10; // r14
  __int64 *v11; // r15
  __int64 v12; // rbp
  __int64 v13; // rcx

  SocketOpContext = 0;
  *a2 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 432LL, 1666413382LL);
  v6 = (char *)Pool2;
  if ( Pool2 )
  {
    memset((void *)(Pool2 + 1), 0, 0x1AFuLL);
    *v6 = 1;
    v6[40] = 0;
    v6[41] = 0;
    *((_QWORD *)v6 + 2) = CleanupListeningSocketContext;
    *((_DWORD *)v6 + 2) = 0;
    _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
    *((_QWORD *)v6 + 6) = a1;
    KeInitializeEvent((PRKEVENT)(v6 + 56), NotificationEvent, 0);
    v9 = 0;
    v10 = (PVOID *)(v6 + 80);
    v11 = (__int64 *)(v6 + 80);
    v12 = 2LL;
    while ( 1 )
    {
      if ( v9 >= 2 )
      {
        *((_DWORD *)v6 + 11) = 0;
        *a2 = v6;
        return (unsigned int)SocketOpContext;
      }
      LOBYTE(v8) = 1;
      SocketOpContext = FseAllocateSocketOpContext((_DWORD)v6, v7, 0, v8, (__int64)&v6[8 * v9 + 80]);
      if ( SocketOpContext < 0 )
        break;
      v13 = *v11;
      ++v9;
      ++v11;
      *(_BYTE *)(v13 + 16) = 1;
    }
    do
    {
      if ( *v10 )
        FseFreePreAllocatedSocketOpContext(*v10);
      ++v10;
      --v12;
    }
    while ( v12 );
    ExFreePoolWithTag(v6, 0x63537346u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)SocketOpContext;
}
