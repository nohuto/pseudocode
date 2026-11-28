/*
 * XREFs of IppEvaluateSortInformationEx @ 0x140077EE8
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x140077528 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x14000D8E0 (IppCanonicalizeScopeId.c)
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppValidateRouteLookup @ 0x140018460 (IppValidateRouteLookup.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x140053160 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppFreeRouteLookupContext @ 0x1400781FC (IppFreeRouteLookupContext.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x140078228 (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppFillSortingElement @ 0x1400784E0 (IppFillSortingElement.c)
 */

char __fastcall IppEvaluateSortInformationEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  IN6_ADDR *v8; // rdi
  __int64 v12; // rax
  __int64 v13; // rdx
  __int16 *v14; // rcx
  __int64 v15; // r8
  void **v16; // r13
  KIRQL v17; // al
  unsigned int v18; // ebx
  void **v19; // rdx
  void *v20; // r8
  _QWORD *v21; // rcx
  void **v22; // rax
  unsigned int v23; // r15d
  _QWORD *v24; // rsi
  _QWORD *v25; // rax
  __int64 v26; // r12
  unsigned int v27; // ecx
  unsigned int v28; // r8d
  __int64 v29; // rdx
  unsigned int v31; // [rsp+60h] [rbp-29h] BYREF
  int v32; // [rsp+64h] [rbp-25h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-21h]
  PVOID P; // [rsp+70h] [rbp-19h] BYREF
  PVOID v35; // [rsp+78h] [rbp-11h] BYREF
  _QWORD *i; // [rsp+80h] [rbp-9h]
  KIRQL NewIrql; // [rsp+E0h] [rbp+57h]

  P = 0LL;
  v8 = (IN6_ADDR *)(a3 + 8);
  v32 = 0;
  v33 = *a8;
  LOBYTE(v12) = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a3 + 8));
  if ( (_BYTE)v12 )
  {
    if ( !v13 )
      return v12;
    v8 = (IN6_ADDR *)(v15 + 20);
    LODWORD(v12) = Ipv4AddressType((const UCHAR *)(v15 + 20));
    if ( !(_DWORD)v12 )
      return v12;
  }
  else
  {
    LODWORD(v12) = Ipv6AddressType(v14);
    if ( !(_DWORD)v12 )
      return v12;
    a2 = a1;
  }
  v31 = *(_DWORD *)(a3 + 24);
  LOBYTE(v12) = IppCanonicalizeScopeId(a2, v8, (int *)&v31);
  if ( (_BYTE)v12 )
  {
    LODWORD(v12) = IppValidateRouteLookup(a2, (IN_ADDR *)v8, (int *)&v31, 0LL, 0LL);
    if ( (int)v12 >= 0 )
    {
      v12 = IppAllocateAndInitializeRouteLookupContext();
      v16 = (void **)v12;
      if ( v12 )
      {
        v17 = KfRaiseIrql(2u);
        v18 = v31;
        NewIrql = v17;
LABEL_8:
        v19 = v16 + 3;
        while ( 1 )
        {
          v35 = 0LL;
          v20 = *v19;
          if ( *v19 == v19 )
          {
            if ( (int)IppFindNextHopAtDpc(
                        a2,
                        v8->u.Byte,
                        0LL,
                        0LL,
                        v18,
                        0xFFFFFFFF,
                        0,
                        (__int64)v16,
                        (__int64 *)&P,
                        (char *)&v32,
                        &v35) < 0 )
            {
              KeLowerIrql(NewIrql);
              LOBYTE(v12) = IppFreeRouteLookupContext(v16);
              return v12;
            }
          }
          else
          {
            if ( *((void ***)v20 + 1) != v19 || (v22 = *(void ***)v20, *(void **)(*(_QWORD *)v20 + 8LL) != v20) )
              __fastfail(3u);
            *v19 = v22;
            v22[1] = v19;
            if ( *((_QWORD *)v20 + 2) )
              v35 = (PVOID)*((_QWORD *)v20 + 2);
            v21 = (_QWORD *)*((_QWORD *)v20 + 3);
            P = v21;
            if ( (*((_BYTE *)v20 + 40) & 1) == 0 )
              goto LABEL_12;
            ExFreePoolWithTag(v20, 0);
          }
          v21 = P;
LABEL_12:
          if ( *(_DWORD *)v21 != 1701736521 || *(_DWORD *)(v21[1] + 40LL) )
          {
            v23 = 0;
            v24 = (_QWORD *)*a5;
            if ( (_QWORD *)*a5 != a5 )
            {
              do
              {
                v25 = v24;
                v26 = 0LL;
                v24 = (_QWORD *)*v24;
                for ( i = v25; (unsigned int)v26 < *((_DWORD *)i + 4); ++v23 )
                {
                  if ( v23 >= a6 )
                    break;
                  if ( IppIsSourceInterfaceUsableForDestination(
                         (IN_ADDR *)v8,
                         (__int64)v21,
                         *(_DWORD **)(v25[v26 + 3] + 8LL)) )
                  {
                    v27 = v33;
                    v28 = *a8;
                    while ( v27 < v28 )
                    {
                      v29 = 44LL * v27;
                      if ( *(_DWORD *)(v29 + a7 + 4) == a4 && *(_DWORD *)(v29 + a7) == v23 )
                        goto LABEL_31;
                      ++v27;
                    }
                    *a8 = v28 + 1;
                    IppFillSortingElement(a7 + 44 * v28, v23, a4, (_DWORD)v8, i[v26 + 3], (__int64)P, (__int64)v35);
                  }
LABEL_31:
                  v25 = i;
                  v26 = (unsigned int)(v26 + 1);
                  v21 = P;
                }
              }
              while ( v24 != a5 );
              v18 = v31;
            }
          }
          if ( *(_DWORD *)v21 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v21);
          }
          else if ( *(_DWORD *)v21 == 1701736521 )
          {
            IppDereferenceNeighbor(v21);
          }
          v19 = v16 + 3;
          if ( v35 )
          {
            IppDereferenceRoute((volatile signed __int64 *)v35);
            goto LABEL_8;
          }
        }
      }
    }
  }
  return v12;
}
