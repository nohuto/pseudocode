/*
 * XREFs of IppEvaluateSortInformationEx
 * Callers:
 *     IppCreateSortedAddressPairsEx
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED
 *     IppAllocateAndInitializeRouteLookupContext
 *     IppCanonicalizeScopeId
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFillSortingElement
 *     IppFindNextHopAtDpc
 *     IppFreeRouteLookupContext
 *     IppIsSourceInterfaceUsableForDestination
 *     IppValidateRouteLookup
 *     Ipv4AddressType
 *     Ipv6AddressType
 */

void __fastcall IppEvaluateSortInformationEx(
        __int64 a1,
        __int64 a2,
        IN_ADDR *a3,
        int a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  IN_ADDR *v8; // rdi
  __int64 v12; // rdx
  const UCHAR *v13; // rcx
  IN_ADDR *v14; // r8
  char *v15; // r13
  KIRQL v16; // al
  unsigned int v17; // ebx
  void **v18; // rdx
  void *v19; // r8
  _QWORD *v20; // rcx
  void **v21; // rax
  unsigned int v22; // r15d
  _QWORD *v23; // rsi
  _QWORD *v24; // rax
  __int64 v25; // r12
  unsigned int v26; // ecx
  __int64 v27; // r8
  __int64 v28; // rdx
  unsigned int S_addr; // [rsp+60h] [rbp-29h] BYREF
  int v30; // [rsp+64h] [rbp-25h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-21h]
  PVOID P; // [rsp+70h] [rbp-19h] BYREF
  PVOID v33; // [rsp+78h] [rbp-11h] BYREF
  _QWORD *i; // [rsp+80h] [rbp-9h]
  KIRQL NewIrql; // [rsp+E0h] [rbp+57h]

  P = 0LL;
  v8 = a3 + 2;
  v30 = 0;
  v31 = *a8;
  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)&a3[2]) )
  {
    if ( !v12 )
    {
      return;
    }
    v8 = v14 + 5;
    if ( Ipv4AddressType(&v14[5].S_un.S_un_b.s_b1) == NlatUnspecified )
    {
      return;
    }
  }
  else
  {
    if ( Ipv6AddressType(v13) == NlatUnspecified )
    {
      return;
    }
    a2 = a1;
  }
  S_addr = a3[6].S_un.S_addr;
  if ( IppCanonicalizeScopeId(a2, (const IN6_ADDR *)v8, (int *)&S_addr) )
  {
    if ( (int)IppValidateRouteLookup(a2, v8, (int *)&S_addr, 0LL, 0LL) >= 0 )
    {
      v15 = IppAllocateAndInitializeRouteLookupContext();
      if ( v15 )
      {
        v16 = KfRaiseIrql(2u);
        v17 = S_addr;
        NewIrql = v16;
LABEL_8:
        v18 = (void **)(v15 + 24);
        while ( 1 )
        {
          v33 = 0LL;
          v19 = *v18;
          if ( *v18 == v18 )
          {
            if ( (int)IppFindNextHopAtDpc(
                        a2,
                        &v8->S_un.S_un_b.s_b1,
                        0LL,
                        0LL,
                        v17,
                        -1,
                        0,
                        (__int64)v15,
                        &P,
                        (char *)&v30,
                        &v33) < 0 )
            {
              KeLowerIrql(NewIrql);
              IppFreeRouteLookupContext(v15);
              return;
            }
          }
          else
          {
            if ( *((void ***)v19 + 1) != v18 || (v21 = *(void ***)v19, *(void **)(*(_QWORD *)v19 + 8LL) != v19) )
            {
              __fastfail(3u);
            }
            *v18 = v21;
            v21[1] = v18;
            if ( *((_QWORD *)v19 + 2) )
            {
              v33 = (PVOID)*((_QWORD *)v19 + 2);
            }
            v20 = (_QWORD *)*((_QWORD *)v19 + 3);
            P = v20;
            if ( (*((_BYTE *)v19 + 40) & 1) == 0 )
            {
              goto LABEL_12;
            }
            ExFreePoolWithTag(v19, 0);
          }
          v20 = P;
LABEL_12:
          if ( *(_DWORD *)v20 != 1701736521 || *(_DWORD *)(v20[1] + 40LL) )
          {
            v22 = 0;
            v23 = (_QWORD *)*a5;
            if ( (_QWORD *)*a5 != a5 )
            {
              do
              {
                v24 = v23;
                v25 = 0LL;
                v23 = (_QWORD *)*v23;
                for ( i = v24; (unsigned int)v25 < *((_DWORD *)i + 4); ++v22 )
                {
                  if ( v22 >= a6 )
                  {
                    break;
                  }
                  if ( IppIsSourceInterfaceUsableForDestination(v8, (__int64)v20, *(_DWORD **)(v24[v25 + 3] + 8LL)) )
                  {
                    v26 = v31;
                    v27 = *a8;
                    while ( v26 < (unsigned int)v27 )
                    {
                      v28 = 44LL * v26;
                      if ( *(_DWORD *)(v28 + a7 + 4) == a4 && *(_DWORD *)(v28 + a7) == v22 )
                      {
                        goto LABEL_31;
                      }
                      ++v26;
                    }
                    *a8 = v27 + 1;
                    IppFillSortingElement(a7 + 44 * v27, v22, a4, v8, i[v25 + 3], (__int64)P, (__int64)v33);
                  }
LABEL_31:
                  v24 = i;
                  v25 = (unsigned int)(v25 + 1);
                  v20 = P;
                }
              }
              while ( v23 != a5 );
              v17 = S_addr;
            }
          }
          if ( *(_DWORD *)v20 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v20);
          }
          else if ( *(_DWORD *)v20 == 1701736521 )
          {
            IppDereferenceNeighbor(v20);
          }
          v18 = (void **)(v15 + 24);
          if ( v33 )
          {
            IppDereferenceRoute((volatile signed __int64 *)v33);
            goto LABEL_8;
          }
        }
      }
    }
  }
}
