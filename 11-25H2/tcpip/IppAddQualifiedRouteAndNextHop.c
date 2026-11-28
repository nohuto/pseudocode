/*
 * XREFs of IppAddQualifiedRouteAndNextHop @ 0x140078C2C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     IppCompareRoutes @ 0x140078E00 (IppCompareRoutes.c)
 *     IppGetRouteKeyUnderLock @ 0x140079220 (IppGetRouteKeyUnderLock.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppAddQualifiedRouteAndNextHop(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rax
  _QWORD *v10; // rbx
  __int64 v11; // r8
  __int64 *v12; // rsi
  __int64 *i; // rdi
  int v14; // eax
  __int64 *v15; // rcx
  __int64 Pool2; // rax
  __int64 **v18; // rax

  v5 = *(unsigned int *)(a1 + 40);
  if ( (unsigned int)v5 >= 0xA )
  {
    Pool2 = ExAllocatePool2(64LL, 120LL, 1735290953LL);
    v10 = (_QWORD *)Pool2;
    if ( !Pool2 )
    {
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v11,
          L"qualifying route structure (IPNG)");
      return 3221225626LL;
    }
    *(_BYTE *)(Pool2 + 40) |= 1u;
  }
  else
  {
    v10 = (_QWORD *)(a1 + 120 * (v5 + 1));
    memset(v10, 0, 0x78uLL);
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 32)) <= 1 )
    __fastfail(0xEu);
  v10[2] = a2;
  IppGetRouteKeyUnderLock(a2, v10 + 6, v11);
  if ( *(_DWORD *)a3 == 1634496585 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a3 + 32), 1);
  }
  else if ( *(_DWORD *)a3 == 1701736521 )
  {
    IppReferenceNeighborEx(a3, 1);
  }
  v12 = (__int64 *)(a1 + 24);
  *((_DWORD *)v10 + 9) = a5;
  v10[3] = a3;
  *((_DWORD *)v10 + 8) = a4;
  for ( i = *(__int64 **)(a1 + 24); i != v12; i = (__int64 *)*i )
  {
    v14 = IppCompareRoutes(a2, a4, a5, i[2], *((_DWORD *)i + 8), *((_DWORD *)i + 9), 0LL);
    v15 = (__int64 *)*i;
    if ( v14 > 0 )
    {
      if ( (__int64 *)v15[1] == i )
      {
        *v10 = v15;
        v10[1] = i;
        v15[1] = (__int64)v10;
        *i = (__int64)v10;
        goto LABEL_13;
      }
LABEL_23:
      __fastfail(3u);
    }
  }
  v18 = *(__int64 ***)(a1 + 32);
  if ( *v18 != v12 )
    goto LABEL_23;
  *v10 = v12;
  v10[1] = v18;
  *v18 = v10;
  *(_QWORD *)(a1 + 32) = v10;
LABEL_13:
  ++*(_DWORD *)(a1 + 40);
  return 0LL;
}
