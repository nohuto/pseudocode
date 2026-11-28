/*
 * XREFs of IppGetForwardInjectionParameters @ 0x1400D17A8
 * Callers:
 *     IppInspectInjectForward @ 0x1400CF850 (IppInspectInjectForward.c)
 * Callees:
 *     IppFindAnySubInterfaceOnInterface @ 0x14000CB40 (IppFindAnySubInterfaceOnInterface.c)
 *     IppRouteToDestination @ 0x140017BD0 (IppRouteToDestination.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     IppFindInterfaceByIndex @ 0x1400492E0 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1400507F0 (IppFindCompartmentById.c)
 *     IppGetNeighborFromPath @ 0x1400DC338 (IppGetNeighborFromPath.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400EB5D0 (IppClearForwardInjectionParametersAtDpc.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IppGetForwardInjectionParameters(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        int *a10)
{
  int v10; // ebx
  unsigned int v14; // eax
  char *v15; // rdi
  __int64 v16; // rcx
  char *v17; // rdx
  __int64 v18; // rbp
  __int64 v19; // rcx
  IN_ADDR *v20; // rbp
  _QWORD *CompartmentById; // rax
  _QWORD *InterfaceByIndex; // rax
  __int64 AnySubInterfaceOnInterface; // rax
  _DWORD *v24; // rbx
  unsigned int ScopeId; // eax
  int v26; // ecx
  __int64 NeighborFromPath; // rax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v10 = 0;
  NewIrql = 0;
  if ( !a5 )
    NewIrql = KfRaiseIrql(2u);
  v14 = *(_DWORD *)(a2 + 24);
  v15 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( v14 < 0x14 )
    {
LABEL_5:
      v10 = -1073741789;
      *a10 = 5;
      goto LABEL_40;
    }
    v16 = *(_QWORD *)(a2 + 8);
    if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
      v17 = *(char **)(v16 + 24);
    else
      v17 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
    v18 = *(unsigned int *)(a2 + 16) + 16LL;
  }
  else
  {
    if ( v14 < 0x28 )
      goto LABEL_5;
    v19 = *(_QWORD *)(a2 + 8);
    if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
      v17 = *(char **)(v19 + 24);
    else
      v17 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
    v18 = *(unsigned int *)(a2 + 16) + 24LL;
  }
  v20 = (IN_ADDR *)&v17[v18];
  if ( *v15
    && *((_QWORD *)v15 + 1) == a1
    && *((_DWORD *)v15 + 4) == a3
    && *((_DWORD *)v15 + 5) == a4
    && !memcmp(v15 + 24, v20, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) )
  {
    goto LABEL_31;
  }
  IppClearForwardInjectionParametersAtDpc();
  *((_DWORD *)v15 + 4) = a3;
  *v15 = 1;
  *((_QWORD *)v15 + 1) = a1;
  *((_DWORD *)v15 + 5) = a4;
  memmove(v15 + 24, v20, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  CompartmentById = IppFindCompartmentById(a1, a3);
  *((_QWORD *)v15 + 5) = CompartmentById;
  if ( !CompartmentById )
  {
    v10 = -1073741275;
LABEL_22:
    *a10 = 284;
    goto LABEL_40;
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4);
  *((_QWORD *)v15 + 6) = InterfaceByIndex;
  if ( !InterfaceByIndex )
  {
    v10 = -1073741811;
    goto LABEL_22;
  }
  AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
  *((_QWORD *)v15 + 7) = AnySubInterfaceOnInterface;
  if ( !AnySubInterfaceOnInterface )
  {
    v10 = -1073741252;
    *a10 = 129;
    goto LABEL_40;
  }
  v24 = (_DWORD *)*((_QWORD *)v15 + 6);
  ScopeId = IppGetScopeId(v24, v20);
  v10 = IppRouteToDestination(*((_QWORD *)v15 + 5), v20, ScopeId, (__int64)v24, 0LL, (__int64)(v15 + 64));
  if ( v10 < 0 )
  {
    v26 = 7;
    goto LABEL_38;
  }
  NeighborFromPath = IppGetNeighborFromPath(*((_QWORD *)v15 + 8));
  *((_QWORD *)v15 + 9) = NeighborFromPath;
  if ( NeighborFromPath )
  {
LABEL_31:
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)v15 + 5) + 32LL)) <= 1 )
      __fastfail(0xEu);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)v15 + 6) + 152LL)) <= 1 )
      __fastfail(0xEu);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)v15 + 7) + 64LL)) <= 1 )
      __fastfail(0xEu);
    IppReferenceNeighborEx(*((_QWORD *)v15 + 9), 1);
    *a6 = *((_QWORD *)v15 + 5);
    *a7 = *((_QWORD *)v15 + 6);
    *a8 = *((_QWORD *)v15 + 7);
    *a9 = *((_QWORD *)v15 + 9);
    v26 = 294;
LABEL_38:
    *a10 = v26;
    if ( v10 >= 0 && a5 )
      return (unsigned int)v10;
    goto LABEL_40;
  }
  v10 = -1073741811;
  *a10 = 7;
LABEL_40:
  IppClearForwardInjectionParametersAtDpc();
  if ( !a5 )
    KeLowerIrql(NewIrql);
  return (unsigned int)v10;
}
