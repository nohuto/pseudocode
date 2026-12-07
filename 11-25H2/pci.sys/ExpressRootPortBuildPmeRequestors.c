/*
 * XREFs of ExpressRootPortBuildPmeRequestors
 * Callers:
 *     ExpressRootPortPmeEventWorker
 *     ExpressRootPortSingletonPmeEventWorker
 * Callees:
 *     memset
 *     PciDecodeBusNumberOnSecondarySide
 */

__int64 __fastcall ExpressRootPortBuildPmeRequestors(__int64 a1, _QWORD *a2, __int64 a3, unsigned int *a4)
{
  unsigned __int64 v6; // rax
  unsigned int v7; // edi
  unsigned int i; // r15d
  __int64 j; // rbp
  unsigned int v10; // ebx
  __int64 v11; // rsi
  unsigned int v12; // r14d
  unsigned int v13; // edx
  _QWORD *v14; // rdx
  bool v15; // al
  unsigned __int64 k; // rcx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  unsigned __int64 v20; // [rsp+70h] [rbp+8h]

  memset(a2, 0, 0x400uLL);
  v6 = *(_QWORD *)(a1 + 2688);
  v7 = 0;
  for ( i = 0; ; ++i )
  {
    v20 = v6;
    if ( v6 >= *(_QWORD *)(a1 + 2696) )
    {
      break;
    }
    j = 0LL;
    v10 = *(unsigned __int16 *)(a1 + 2 * (v6 & 0x1F) + 2624);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    v11 = **(_QWORD **)(a1 + 8);
    if ( v11 )
    {
      v12 = v10 >> 8;
      do
      {
        if ( (unsigned __int8)*(_DWORD *)(v11 + 292) == v12 )
        {
          break;
        }
        v11 = PciDecodeBusNumberOnSecondarySide(v11, v12, 1) ? *(_QWORD *)(v11 + 120) : *(_QWORD *)(v11 + 112);
      }
      while ( v11 );
    }
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    if ( !v11 )
    {
      goto LABEL_21;
    }
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v11 + 168), Executive, 0, 0, 0LL);
    for ( j = *(_QWORD *)(v11 + 152); j; j = *(_QWORD *)(j + 152) )
    {
      if ( (unsigned __int8)*(_DWORD *)(j + 32) == v10 >> 8 )
      {
        v13 = *(_DWORD *)(j + 36);
        if ( (((unsigned __int8)v13 ^ (unsigned __int8)(v10 >> 3)) & 0x1F) == 0
          && (((unsigned __int8)v10 ^ (unsigned __int8)(v13 >> 5)) & 7) == 0 )
        {
          break;
        }
      }
    }
    KeSetEvent((PRKEVENT)(v11 + 168), 0, 0);
    KeLeaveCriticalRegion();
    if ( j )
    {
      v14 = a2 + 2;
      v15 = _InterlockedCompareExchange((volatile signed __int32 *)(j + 1416), 2, 2) != 2;
      for ( k = 0LL; k < i; ++k )
      {
        if ( *v14 == j )
        {
          goto LABEL_21;
        }
        v14 += 4;
      }
    }
    else
    {
LABEL_21:
      v15 = 1;
    }
    if ( i >= 0x20 )
    {
      v7 = -1073741671;
      break;
    }
    v17 = 4LL * i;
    LOBYTE(a2[v17 + 3]) = v15;
    v18 = *(_QWORD **)(a1 + 8);
    a2[v17 + 1] = v11;
    a2[v17 + 2] = j;
    LOWORD(a2[v17]) = v10;
    BYTE2(a2[v17]) = *v18 == v11;
    v6 = v20 + 1;
  }
  *a4 = i;
  return v7;
}
