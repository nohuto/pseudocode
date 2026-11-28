/*
 * XREFs of ExpressRootPortBuildPmeRequestors @ 0x140005970
 * Callers:
 *     ExpressRootPortPmeEventWorker @ 0x140005758 (ExpressRootPortPmeEventWorker.c)
 *     ExpressRootPortSingletonPmeEventWorker @ 0x1400190A0 (ExpressRootPortSingletonPmeEventWorker.c)
 * Callees:
 *     PciDecodeBusNumberOnSecondarySide @ 0x140005BE4 (PciDecodeBusNumberOnSecondarySide.c)
 *     memset @ 0x140034840 (memset.c)
 */

__int64 __fastcall ExpressRootPortBuildPmeRequestors(__int64 a1, _QWORD *a2, __int64 a3, unsigned int *a4)
{
  unsigned __int64 v6; // rax
  unsigned int v7; // edi
  unsigned int i; // r15d
  __int64 j; // rbp
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rsi
  unsigned int v13; // r14d
  unsigned int v14; // edx
  _QWORD *v15; // rdx
  bool v16; // al
  unsigned __int64 k; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  unsigned __int64 v21; // [rsp+70h] [rbp+8h]

  memset(a2, 0, 0x400uLL);
  v6 = *(_QWORD *)(a1 + 2688);
  v7 = 0;
  for ( i = 0; ; ++i )
  {
    v21 = v6;
    if ( v6 >= *(_QWORD *)(a1 + 2696) )
      break;
    j = 0LL;
    v10 = *(unsigned __int16 *)(a1 + 2 * (v6 & 0x1F) + 2624);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    v12 = **(_QWORD **)(a1 + 8);
    if ( v12 )
    {
      v13 = v10 >> 8;
      do
      {
        if ( (unsigned __int8)*(_DWORD *)(v12 + 292) == v13 )
          break;
        LOBYTE(v11) = 1;
        v12 = (unsigned __int8)PciDecodeBusNumberOnSecondarySide(v12, v13, v11)
            ? *(_QWORD *)(v12 + 120)
            : *(_QWORD *)(v12 + 112);
      }
      while ( v12 );
    }
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    if ( !v12 )
      goto LABEL_21;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v12 + 168), Executive, 0, 0, 0LL);
    for ( j = *(_QWORD *)(v12 + 152); j; j = *(_QWORD *)(j + 152) )
    {
      if ( (unsigned __int8)*(_DWORD *)(j + 32) == v10 >> 8 )
      {
        v14 = *(_DWORD *)(j + 36);
        if ( (((unsigned __int8)v14 ^ (unsigned __int8)(v10 >> 3)) & 0x1F) == 0
          && (((unsigned __int8)v10 ^ (unsigned __int8)(v14 >> 5)) & 7) == 0 )
        {
          break;
        }
      }
    }
    KeSetEvent((PRKEVENT)(v12 + 168), 0, 0);
    KeLeaveCriticalRegion();
    if ( j )
    {
      v15 = a2 + 2;
      v16 = _InterlockedCompareExchange((volatile signed __int32 *)(j + 1416), 2, 2) != 2;
      for ( k = 0LL; k < i; ++k )
      {
        if ( *v15 == j )
          goto LABEL_21;
        v15 += 4;
      }
    }
    else
    {
LABEL_21:
      v16 = 1;
    }
    if ( i >= 0x20 )
    {
      v7 = -1073741671;
      break;
    }
    v18 = 4LL * i;
    LOBYTE(a2[v18 + 3]) = v16;
    v19 = *(_QWORD **)(a1 + 8);
    a2[v18 + 1] = v12;
    a2[v18 + 2] = j;
    LOWORD(a2[v18]) = v10;
    BYTE2(a2[v18]) = *v19 == v12;
    v6 = v21 + 1;
  }
  *a4 = i;
  return v7;
}
