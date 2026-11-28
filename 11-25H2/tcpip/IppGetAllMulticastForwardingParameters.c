/*
 * XREFs of IppGetAllMulticastForwardingParameters @ 0x140184A70
 * Callers:
 *     Ipv4GetAllMulticastForwardingParameters @ 0x140193170 (Ipv4GetAllMulticastForwardingParameters.c)
 *     Ipv6GetAllMulticastForwardingParameters @ 0x140197BC0 (Ipv6GetAllMulticastForwardingParameters.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400933C0 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindMfeUnderLock @ 0x1400CD784 (IppFindMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1400CD854 (IppDereferenceMfe.c)
 */

__int64 __fastcall IppGetAllMulticastForwardingParameters(int *a1, __int64 a2)
{
  int *v2; // rax
  __int64 **MfeUnderLock; // rbx
  const void *v6; // rbp
  int v7; // ecx
  const void *v8; // r14
  unsigned int *CompartmentById; // rax
  unsigned int *v11; // rsi
  volatile signed __int32 *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 *i; // r8
  _DWORD *v16; // rcx
  __int64 v17; // r11
  __int64 **j; // r9
  KIRQL v19; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int **)(a2 + 16);
  MfeUnderLock = 0LL;
  v6 = v2 + 2;
  if ( a1 != &Ipv4Global )
    v6 = v2 + 5;
  v7 = *(_DWORD *)(a2 + 32);
  v8 = v2 + 1;
  if ( v7 )
  {
    if ( (unsigned int)(v7 - 1) < 2 )
      return 3221225474LL;
    else
      return 3221225485LL;
  }
  else
  {
    CompartmentById = (unsigned int *)IppFindCompartmentById((__int64)a1, *v2);
    v11 = CompartmentById;
    if ( !CompartmentById )
      return 3221226021LL;
    if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u) )
    {
      v12 = (volatile signed __int32 *)(*((_QWORD *)v11 + 101) + 16LL);
      v19 = 0;
      RtlAcquireReadLock(v12, &v19);
      MfeUnderLock = IppFindMfeUnderLock((__int64)v11, v8, v6);
      RtlReleaseReadLock(*((_QWORD *)v11 + 101) + 16LL, v19);
    }
    IppDereferenceCompartment(v11);
    if ( MfeUnderLock )
    {
      v13 = *(_QWORD *)(a2 + 56);
      if ( v13 )
      {
        *(_DWORD *)v13 = *((_DWORD *)MfeUnderLock + 10);
        v14 = 0LL;
        *(_DWORD *)(v13 + 8) = *((_DWORD *)MfeUnderLock + 35);
        *(_QWORD *)(v13 + 16) = MfeUnderLock[18];
        *(_DWORD *)(v13 + 24) = *((_DWORD *)MfeUnderLock + 38);
        *(_DWORD *)(v13 + 4) = *((_DWORD *)MfeUnderLock + 23);
        for ( i = MfeUnderLock[12]; i != (__int64 *)(MfeUnderLock + 12); i = (__int64 *)*i )
        {
          *(_DWORD *)(v13 + 4 * v14 + 28) = *((_DWORD *)i + 6);
          v14 = (unsigned int)(v14 + 1);
        }
      }
      v16 = *(_DWORD **)(a2 + 40);
      if ( v16 )
      {
        *v16 = *((_DWORD *)MfeUnderLock + 10);
        v17 = 0LL;
        v16[1] = *((_DWORD *)MfeUnderLock + 22);
        v16[2] = *((_DWORD *)MfeUnderLock + 23);
        for ( j = (__int64 **)MfeUnderLock[12]; j != MfeUnderLock + 12; j = (__int64 **)*j )
        {
          v16[2 * v17 + 3] = *(_DWORD *)(j[2][1] + 8);
          v16[2 * v17 + 4] = *(_DWORD *)(j[2][2] + 24);
          v17 = (unsigned int)(v17 + 1);
        }
      }
      *(_DWORD *)(a2 + 80) = 0;
      IppDereferenceMfe((volatile signed __int64 *)MfeUnderLock);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
