/*
 * XREFs of IppCreateSortedAddressPairsEx
 * Callers:
 *     IpGetAllSortedAddressParameters
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID
 *     IN6_UNCANONICALIZE_SCOPE_ID
 *     IppDereferenceCompartment
 *     IppEvaluateSortInformationEx
 *     IppFindCompartmentById
 *     IppFreeFlatAddressSet
 *     IppGetAllUnicastAddressesOnHost
 *     IppQualifyAddresses
 *     IppSortAddressPairsForShortConnections
 *     IppTraceSortedAddressPairs
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppCreateSortedAddressPairsEx(
        int *a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        IN_ADDR *a5,
        unsigned int a6,
        unsigned int *a7,
        unsigned int *a8)
{
  unsigned int v9; // r13d
  void *v10; // rsi
  PVOID Pool2; // r14
  void *v12; // r12
  int AllUnicastAddressesOnHost; // ebx
  __int64 v14; // r8
  __int64 v15; // rdi
  unsigned __int64 v16; // rax
  __int64 v17; // rbx
  unsigned int v18; // esi
  IN_ADDR *v19; // r15
  unsigned int v20; // esi
  unsigned int *v21; // r15
  PVOID v22; // rax
  __int64 v23; // r8
  unsigned __int64 v25; // rcx
  unsigned int v26; // eax
  unsigned int *v27; // r12
  _DWORD *v28; // rcx
  _QWORD *v29; // rdi
  __int64 v30; // r10
  __int64 v31; // rax
  unsigned int v32; // edx
  __int64 *v33; // rcx
  unsigned int v34; // edx
  __int64 v35; // r8
  __int64 v36; // rdx
  _BYTE *v37; // r9
  SCOPE_ID *v38; // rdx
  _DWORD *v39; // rdx
  SCOPE_ID *v40; // rdx
  __int64 v41; // rcx
  _DWORD *v42; // rdi
  unsigned int v43; // [rsp+40h] [rbp-38h] BYREF
  unsigned int NumOfElements; // [rsp+44h] [rbp-34h] BYREF
  unsigned int NumOfElements_4; // [rsp+48h] [rbp-30h] BYREF
  PVOID v46; // [rsp+50h] [rbp-28h]
  _QWORD *CompartmentById; // [rsp+58h] [rbp-20h]
  _QWORD v48[3]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v53; // [rsp+D8h] [rbp+60h]

  v9 = a6;
  v43 = 0;
  v10 = 0LL;
  NumOfElements = 0;
  Pool2 = 0LL;
  *a8 = 0;
  v48[1] = v48;
  v48[0] = v48;
  v12 = 0LL;
  NumOfElements_4 = a6;
  v46 = 0LL;
  *a4 = 0;
  if ( !a6 )
  {
    AllUnicastAddressesOnHost = 0;
    goto LABEL_16;
  }
  CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, *a1);
  v10 = CompartmentById;
  IppQualifyAddresses((__int64)a1, &NumOfElements_4, (__int64)a5, 0LL);
  AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost((__int64)a1, (__int64)v10, v48, &v43);
  if ( AllUnicastAddressesOnHost < 0 )
  {
    goto LABEL_16;
  }
  v15 = v43;
  if ( v43 )
  {
    v16 = v43 * (unsigned __int64)a6;
    if ( v16 <= 0xFFFFFFFF )
    {
      v25 = 44LL * (unsigned int)v16;
      v26 = -1;
      if ( v25 <= 0xFFFFFFFF )
      {
        v26 = v25;
      }
      v43 = v25 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v25 <= 0xFFFFFFFF )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v26, 'sapI');
        if ( Pool2 )
        {
          v18 = 0;
          v19 = a5;
          v17 = (__int64)CompartmentById;
          do
          {
            IppEvaluateSortInformationEx((__int64)a1, v17, v19, v18++, v48, v15, (__int64)Pool2, &NumOfElements);
            v19 += 7;
          }
          while ( v18 < a6 );
          v20 = NumOfElements;
          AllUnicastAddressesOnHost = v43;
          v21 = a4;
          v12 = v46;
          if ( NumOfElements )
          {
            qsort(
              Pool2,
              NumOfElements,
              0x2CuLL,
              (int (__cdecl *)(const void *, const void *))IppCompareSortAddressInfoQSortProc);
            if ( v20 > 0x1F4 )
            {
              v20 = 500;
            }
            v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v15, 'sapI');
            v46 = v22;
            v12 = v22;
            if ( !v22 )
            {
              AllUnicastAddressesOnHost = -1073741670;
              if ( unk_1402339C3 < 0 )
              {
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v23,
                  L"source index array (IPNG)");
              }
              goto LABEL_15;
            }
            if ( (_DWORD)v15 )
            {
              v41 = v15;
              v42 = v22;
              while ( v41 )
              {
                *v42++ = 500;
                --v41;
              }
            }
            if ( v20 )
            {
              v27 = a7;
              v28 = v46;
              v29 = Pool2;
              v30 = v20;
              v53 = v20;
              do
              {
                *(_QWORD *)v27 = *v29;
                v31 = *(unsigned int *)v29;
                v32 = v28[v31];
                if ( v32 == 500 )
                {
                  v33 = (__int64 *)v48[0];
                  while ( v33 != v48 )
                  {
                    v34 = *((_DWORD *)v33 + 4);
                    if ( v34 > (unsigned int)v31 )
                    {
                      v35 = v33[v31 + 3];
                      goto LABEL_37;
                    }
                    v33 = (__int64 *)*v33;
                    v31 = (unsigned int)v31 - v34;
                  }
                  v35 = 0LL;
LABEL_37:
                  v36 = a3 + 28LL * *v21;
                  *(_WORD *)v36 = 23;
                  v37 = **(_BYTE ***)(v35 + 16);
                  if ( *(int **)(**(_QWORD **)(v35 + 8) + 40LL) == &Ipv4Global )
                  {
                    *(IN6_ADDR *)(v36 + 8) = in6addr_v4mappedprefix;
                    *(_BYTE *)(v36 + 20) = *v37;
                    *(_BYTE *)(v36 + 21) = v37[1];
                    *(_BYTE *)(v36 + 22) = v37[2];
                    *(_BYTE *)(v36 + 23) = v37[3];
                    v38 = (SCOPE_ID *)(v36 + 24);
                    v38->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*(_QWORD *)(v35 + 16) + 8LL);
                    IN4_UNCANONICALIZE_SCOPE_ID(**(const IN_ADDR ***)(v35 + 16), v38);
                  }
                  else
                  {
                    *(_OWORD *)(v36 + 8) = *(_OWORD *)v37;
                    v40 = (SCOPE_ID *)(v36 + 24);
                    v40->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*(_QWORD *)(v35 + 16) + 8LL);
                    IN6_UNCANONICALIZE_SCOPE_ID(**(const IN6_ADDR ***)(v35 + 16), v40);
                    v30 = v53;
                  }
                  v39 = v46;
                  *((_DWORD *)v46 + *(unsigned int *)v29) = *v21;
                  v28 = v39;
                  *v27 = *v21;
                  *(_DWORD *)v29 = (*v21)++;
                }
                else
                {
                  *v27 = v32;
                  *(_DWORD *)v29 = v32;
                }
                v27 += 2;
                v29 = (_QWORD *)((char *)v29 + 44);
                v53 = --v30;
              }
              while ( v30 );
              AllUnicastAddressesOnHost = v43;
              v9 = a6;
              v12 = v46;
            }
            if ( (unk_1402339C5 & 0x20) != 0 )
            {
              IppTraceSortedAddressPairs(a3, (__int64)a5, (__int64)Pool2, a7, v20, a2);
            }
            if ( a2 != 2
              && (int)IppSortAddressPairsForShortConnections((__int64)a7, (unsigned int *)Pool2, v20, v9, *v21) < 0 )
            {
              goto LABEL_15;
            }
            *a8 = v20;
          }
          AllUnicastAddressesOnHost = 0;
LABEL_15:
          v10 = CompartmentById;
          goto LABEL_16;
        }
      }
    }
    AllUnicastAddressesOnHost = -1073741670;
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"sort element (IPNG)");
    }
  }
  else
  {
    AllUnicastAddressesOnHost = 0;
  }
LABEL_16:
  IppFreeFlatAddressSet(v48);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  if ( v10 )
  {
    IppDereferenceCompartment(v10);
  }
  return (unsigned int)AllUnicastAddressesOnHost;
}
