/*
 * XREFs of IpSetAllNeighborParameters @ 0x1401206C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetNextInterfaceForThread @ 0x14004DA20 (IppGetNextInterfaceForThread.c)
 *     IppGetThreadCompartmentInfo @ 0x14004E040 (IppGetThreadCompartmentInfo.c)
 *     IppFindSubInterfaceByLuid @ 0x14004E3CC (IppFindSubInterfaceByLuid.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400933C0 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceForThread @ 0x1400D5BC0 (IppFindInterfaceForThread.c)
 *     IppSetAllNeighborParametersHelper @ 0x1401208C8 (IppSetAllNeighborParametersHelper.c)
 *     IppResetNeighbors @ 0x140178CD8 (IppResetNeighbors.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall IpSetAllNeighborParameters(__int64 *a1)
{
  unsigned int v1; // r15d
  _QWORD *v2; // r14
  _OWORD *v3; // r13
  unsigned int v4; // ebx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  volatile signed __int64 *InterfaceForThread; // rax
  volatile signed __int64 *v10; // rdi
  _OWORD *v12; // r12
  __int64 SubInterfaceByLuid; // rax
  __int64 v14; // r8
  void *v15; // rdi
  unsigned int **v16; // rax
  unsigned int *v17; // rcx
  __int64 v18; // rax
  unsigned int **v19; // rsi
  __int64 *i; // r8
  _QWORD *NextInterfaceForThread; // rsi
  __int64 v22; // [rsp+38h] [rbp-29h] BYREF
  __int128 v23; // [rsp+40h] [rbp-21h] BYREF
  __int64 v24; // [rsp+50h] [rbp-11h]
  _OWORD v25[3]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v26; // [rsp+88h] [rbp+27h]

  v1 = *((_DWORD *)a1 + 12);
  v2 = (_QWORD *)a1[2];
  v3 = (_OWORD *)a1[4];
  v24 = 0LL;
  v4 = 0;
  v6 = *a1;
  v23 = 0LL;
  memset(v25, 0, 32);
  v7 = *(_QWORD *)(v6 + 32);
  if ( *((_DWORD *)a1 + 13) )
    return 3221225474LL;
  IppGetThreadCompartmentInfo(v7, (__int64)&v23);
  if ( v1 != 4 )
  {
LABEL_8:
    v12 = v25;
    if ( *((_DWORD *)a1 + 10) )
      v12 = v3;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v7, (__int64)v2, v2 + 1);
    v15 = (void *)SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
      return 3221226021LL;
    v16 = *(unsigned int ***)(SubInterfaceByLuid + 8);
    LOBYTE(v14) = 1;
    v25[2] = 0LL;
    v17 = *v16;
    v26 = 0LL;
    if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(*v17, v17 + 1, v14) )
    {
      v4 = IppSetAllNeighborParametersHelper(v15, v2 + 2, v12, v1);
LABEL_13:
      IppDereferenceSubInterface(v15);
      return v4;
    }
LABEL_22:
    v4 = -1073741275;
    goto LABEL_13;
  }
  v8 = *((unsigned int *)a1 + 6);
  if ( v8 == *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL) + 16LL )
  {
    v1 = 3;
    goto LABEL_8;
  }
  switch ( (_DWORD)v8 )
  {
    case 0x10:
      v18 = IppFindSubInterfaceByLuid(v7, (__int64)v2, v2 + 1);
      v15 = (void *)v18;
      if ( !v18 )
        return 3221226021LL;
      v19 = *(unsigned int ***)(v18 + 8);
      if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(*v19, (__int64)&v23, 1u) )
      {
        IppResetNeighbors(v19, v15);
        goto LABEL_13;
      }
      goto LABEL_22;
    case 8:
      InterfaceForThread = IppFindInterfaceForThread(v7, (__int64)&v23, 1u, v2);
      v10 = InterfaceForThread;
      if ( !InterfaceForThread )
        return 3221226021LL;
      IppResetNeighbors(InterfaceForThread, 0LL);
      IppDereferenceInterface((PVOID)v10);
      return 0LL;
    case 0:
      for ( i = 0LL; ; i = &v22 )
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v7, (__int64)&v23, i);
        if ( !NextInterfaceForThread )
          break;
        v22 = NextInterfaceForThread[2];
        IppResetNeighbors(NextInterfaceForThread, 0LL);
        IppDereferenceInterface(NextInterfaceForThread);
      }
      return 0LL;
  }
  return 3221225485LL;
}
