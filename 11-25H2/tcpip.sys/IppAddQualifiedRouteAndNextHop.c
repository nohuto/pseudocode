/*
 * XREFs of IppAddQualifiedRouteAndNextHop
 * Callers:
 *     IppFindNextHopAtDpc
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppCompareRoutes
 *     IppGetRouteKeyUnderLock
 *     IppReferenceNeighborEx
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall IppAddQualifiedRouteAndNextHop(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // rax
  __int64 **v10; // rbx
  __int64 *v11; // rsi
  __int64 *i; // rdi
  int v13; // eax
  __int64 *v14; // rcx
  __int64 **Pool2; // rax
  __int64 v17; // r8
  __int64 **v18; // rax

  v5 = *(unsigned int *)(a1 + 40);
  if ( (unsigned int)v5 >= 0xA )
  {
    Pool2 = (__int64 **)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x78uLL, 'gnpI');
    v10 = Pool2;
    if ( !Pool2 )
    {
      if ( unk_1402338A3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v17,
          L"qualifying route structure (IPNG)");
      }
      return 3221225626LL;
    }
    *((_BYTE *)Pool2 + 40) |= 1u;
  }
  else
  {
    v10 = (__int64 **)(a1 + 120 * (v5 + 1));
    memset(v10, 0, 0x78uLL);
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 32)) <= 1 )
  {
    __fastfail(0xEu);
  }
  v10[2] = (__int64 *)a2;
  IppGetRouteKeyUnderLock(a2, (__int64)(v10 + 6));
  if ( *(_DWORD *)a3 == 1634496585 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a3 + 32), 1);
  }
  else if ( *(_DWORD *)a3 == 1701736521 )
  {
    IppReferenceNeighborEx(a3, 1);
  }
  v11 = (__int64 *)(a1 + 24);
  *((_DWORD *)v10 + 9) = a5;
  v10[3] = (__int64 *)a3;
  *((_DWORD *)v10 + 8) = a4;
  for ( i = *(__int64 **)(a1 + 24); i != v11; i = (__int64 *)*i )
  {
    v13 = IppCompareRoutes(a2, a4, a5, i[2], *((_DWORD *)i + 8), *((_DWORD *)i + 9), 0LL);
    v14 = (__int64 *)*i;
    if ( v13 > 0 )
    {
      if ( (__int64 *)v14[1] == i )
      {
        *v10 = v14;
        v10[1] = i;
        v14[1] = (__int64)v10;
        *i = (__int64)v10;
        goto LABEL_13;
      }
LABEL_23:
      __fastfail(3u);
    }
  }
  v18 = *(__int64 ***)(a1 + 32);
  if ( *v18 != v11 )
  {
    goto LABEL_23;
  }
  *v10 = v11;
  v10[1] = (__int64 *)v18;
  *v18 = (__int64 *)v10;
  *(_QWORD *)(a1 + 32) = v10;
LABEL_13:
  ++*(_DWORD *)(a1 + 40);
  return 0LL;
}
