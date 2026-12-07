/*
 * XREFs of IppGetAllMulticastForwardingParameters
 * Callers:
 *     Ipv4GetAllMulticastForwardingParameters
 *     Ipv6GetAllMulticastForwardingParameters
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceMfe
 *     IppFindCompartmentById
 *     IppFindMfeUnderLock
 *     IppIsCompartmentAccessibleByThread
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppGetAllMulticastForwardingParameters(int *a1, __int64 a2)
{
  int *v2; // rax
  __int64 **MfeUnderLock; // rbx
  const void *v6; // rbp
  int v7; // ecx
  const char *v8; // r14
  unsigned int *CompartmentById; // rax
  __int64 v11; // r9
  unsigned int *v12; // rsi
  volatile signed __int32 *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 *i; // r8
  _DWORD *v17; // rcx
  __int64 v18; // r11
  __int64 **j; // r9
  KIRQL v20; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int **)(a2 + 16);
  MfeUnderLock = 0LL;
  v6 = v2 + 2;
  if ( a1 != &Ipv4Global )
  {
    v6 = v2 + 5;
  }
  v7 = *(_DWORD *)(a2 + 32);
  v8 = (const char *)(v2 + 1);
  if ( v7 )
  {
    if ( (unsigned int)(v7 - 1) < 2 )
    {
      return 3221225474LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    CompartmentById = (unsigned int *)IppFindCompartmentById((__int64)a1, *v2);
    v12 = CompartmentById;
    if ( !CompartmentById )
    {
      return 3221226021LL;
    }
    if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u, v11) )
    {
      v13 = (volatile signed __int32 *)(*((_QWORD *)v12 + 101) + 16LL);
      v20 = 0;
      RtlAcquireReadLock(v13, &v20);
      MfeUnderLock = IppFindMfeUnderLock((__int64)v12, v8, v6);
      RtlReleaseReadLock(*((_QWORD *)v12 + 101) + 16LL, v20);
    }
    IppDereferenceCompartment(v12);
    if ( MfeUnderLock )
    {
      v14 = *(_QWORD *)(a2 + 56);
      if ( v14 )
      {
        *(_DWORD *)v14 = *((_DWORD *)MfeUnderLock + 10);
        v15 = 0LL;
        *(_DWORD *)(v14 + 8) = *((_DWORD *)MfeUnderLock + 35);
        *(_QWORD *)(v14 + 16) = MfeUnderLock[18];
        *(_DWORD *)(v14 + 24) = *((_DWORD *)MfeUnderLock + 38);
        *(_DWORD *)(v14 + 4) = *((_DWORD *)MfeUnderLock + 23);
        for ( i = MfeUnderLock[12]; i != (__int64 *)(MfeUnderLock + 12); i = (__int64 *)*i )
        {
          *(_DWORD *)(v14 + 4 * v15 + 28) = *((_DWORD *)i + 6);
          v15 = (unsigned int)(v15 + 1);
        }
      }
      v17 = *(_DWORD **)(a2 + 40);
      if ( v17 )
      {
        *v17 = *((_DWORD *)MfeUnderLock + 10);
        v18 = 0LL;
        v17[1] = *((_DWORD *)MfeUnderLock + 22);
        v17[2] = *((_DWORD *)MfeUnderLock + 23);
        for ( j = (__int64 **)MfeUnderLock[12]; j != MfeUnderLock + 12; j = (__int64 **)*j )
        {
          v17[2 * v18 + 3] = *(_DWORD *)(j[2][1] + 8);
          v17[2 * v18 + 4] = *(_DWORD *)(j[2][2] + 24);
          v18 = (unsigned int)(v18 + 1);
        }
      }
      *(_DWORD *)(a2 + 80) = 0;
      IppDereferenceMfe((__int64)MfeUnderLock);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
