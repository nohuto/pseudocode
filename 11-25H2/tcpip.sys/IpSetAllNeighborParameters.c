/*
 * XREFs of IpSetAllNeighborParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppFindInterfaceForThread
 *     IppFindSubInterfaceByLuid
 *     IppGetNextInterfaceForThread
 *     IppGetThreadCompartmentInfo
 *     IppIsCompartmentAccessibleByThread
 *     IppResetNeighbors
 *     IppSetAllNeighborParametersHelper
 */

__int64 __fastcall IpSetAllNeighborParameters(__int64 *a1)
{
  int v1; // r15d
  _QWORD *v2; // r14
  _OWORD *v3; // r13
  unsigned int v4; // ebx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 *InterfaceForThread; // rax
  __int64 *v10; // rdi
  _OWORD *v12; // r12
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  volatile signed __int32 *v16; // rdi
  unsigned int **v17; // rax
  unsigned int *v18; // rcx
  volatile signed __int32 *v19; // rax
  __int64 v20; // r9
  __int64 *v21; // rsi
  __int64 *i; // r8
  __int64 *NextInterfaceForThread; // rsi
  __int64 v24; // [rsp+38h] [rbp-29h] BYREF
  __int128 v25; // [rsp+40h] [rbp-21h] BYREF
  __int64 v26; // [rsp+50h] [rbp-11h]
  _OWORD v27[3]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v28; // [rsp+88h] [rbp+27h]

  v1 = *((_DWORD *)a1 + 12);
  v2 = (_QWORD *)a1[2];
  v3 = (_OWORD *)a1[4];
  v26 = 0LL;
  v4 = 0;
  v6 = *a1;
  v25 = 0LL;
  memset(v27, 0, 32);
  v7 = *(_QWORD *)(v6 + 32);
  if ( *((_DWORD *)a1 + 13) )
  {
    return 3221225474LL;
  }
  IppGetThreadCompartmentInfo(v7, (__int64)&v25);
  if ( v1 != 4 )
  {
LABEL_8:
    v12 = v27;
    if ( *((_DWORD *)a1 + 10) )
    {
      v12 = v3;
    }
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v7, v2, v2 + 1);
    v16 = SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
    {
      return 3221226021LL;
    }
    v17 = (unsigned int **)*((_QWORD *)SubInterfaceByLuid + 1);
    LOBYTE(v15) = 1;
    LOBYTE(v14) = 1;
    v27[2] = 0LL;
    v18 = *v17;
    v28 = 0LL;
    if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(*v18, (__int64)(v18 + 1), v14, v15, (__int64)&v25) )
    {
      v4 = IppSetAllNeighborParametersHelper((__int64)v16, v2 + 2, v12, v1);
LABEL_13:
      IppDereferenceSubInterface((PVOID)v16);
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
      v19 = IppFindSubInterfaceByLuid(v7, v2, v2 + 1);
      v16 = v19;
      if ( !v19 )
      {
        return 3221226021LL;
      }
      v21 = (__int64 *)*((_QWORD *)v19 + 1);
      if ( (unsigned __int8)IppIsCompartmentAccessibleByThread((unsigned int *)*v21, &v25, 1u, v20) )
      {
        IppResetNeighbors(v21, (__int64)v16);
        goto LABEL_13;
      }
      goto LABEL_22;
    case 8:
      InterfaceForThread = (__int64 *)IppFindInterfaceForThread(v7, &v25, 1u, v2);
      v10 = InterfaceForThread;
      if ( !InterfaceForThread )
      {
        return 3221226021LL;
      }
      IppResetNeighbors(InterfaceForThread, 0LL);
      IppDereferenceInterface(v10);
      return 0LL;
    case 0:
      for ( i = 0LL; ; i = &v24 )
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v7, (__int64)&v25, i);
        if ( !NextInterfaceForThread )
        {
          break;
        }
        v24 = NextInterfaceForThread[2];
        IppResetNeighbors(NextInterfaceForThread, 0LL);
        IppDereferenceInterface(NextInterfaceForThread);
      }
      return 0LL;
  }
  return 3221225485LL;
}
