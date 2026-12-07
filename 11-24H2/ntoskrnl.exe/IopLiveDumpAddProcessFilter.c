/*
 * XREFs of IopLiveDumpAddProcessFilter
 * Callers:
 *     IopLiveDumpAllocAndInitProcessFilters
 * Callees:
 *     ExAllocatePool2
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopLiveDumpLookupProcessFilter
 *     ObfDereferenceObjectWithTag
 *     PsLookupProcessByProcessId
 */

__int64 __fastcall IopLiveDumpAddProcessFilter(__int64 a1, void *a2, int a3)
{
  PEPROCESS v3; // rsi
  unsigned int v7; // ebx
  _QWORD *Pool2; // rax
  __int64 v9; // rax
  _QWORD *v10; // rdx
  PEPROCESS Process; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  Process = 0LL;
  if ( a2 )
  {
    v7 = PsLookupProcessByProcessId(a2, &Process);
    if ( (v7 & 0x80000000) != 0 )
    {
      return v7;
    }
    v3 = Process;
    ObfDereferenceObjectWithTag(Process, 'tlfD');
    v9 = IopLiveDumpLookupProcessFilter(a1, (__int64)a2);
    if ( v9 )
    {
      if ( *(PEPROCESS *)(v9 + 24) == v3 )
      {
        if ( a3 <= *(_DWORD *)(v9 + 32) )
        {
          return v7;
        }
      }
      else
      {
        *(_QWORD *)(v9 + 24) = v3;
      }
      *(_DWORD *)(v9 + 32) = a3;
      return v7;
    }
  }
  else
  {
    if ( a3 )
    {
      return (unsigned int)-1073741811;
    }
    v7 = 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'pmdL');
  if ( Pool2 )
  {
    Pool2[2] = a2;
    Pool2[3] = v3;
    *((_DWORD *)Pool2 + 8) = a3;
    v10 = *(_QWORD **)(a1 + 1208);
    if ( *v10 != a1 + 1200 )
    {
      __fastfail(3u);
    }
    *Pool2 = a1 + 1200;
    Pool2[1] = v10;
    *v10 = Pool2;
    *(_QWORD *)(a1 + 1208) = Pool2;
    IopLiveDumpDiscardVirtualAddressRange(a1, (char *)Pool2, 0x28uLL);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
