/*
 * XREFs of IppCreateSortedAddressPairs
 * Callers:
 *     IppSortDestinationAddresses
 * Callees:
 *     __security_check_cookie
 *     IppCompareSortAddressInfo
 *     IppDetermineLinkLocalScopeId
 *     IppEvaluateSortInformation
 *     Ipv6SitePrefixMatch
 *     McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppCreateSortedAddressPairs(
        __int64 a1,
        PVOID *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int **a6,
        unsigned int *a7)
{
  unsigned int v7; // r14d
  __int64 v9; // r8
  __int64 v10; // r12
  unsigned int *v11; // r13
  unsigned int v12; // eax
  unsigned int *v13; // rcx
  __int64 v14; // r10
  char v15; // r15
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v16; // edi
  char v17; // r9
  unsigned int v18; // ebp
  unsigned int v19; // r8d
  __int64 v20; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v21; // ebx
  unsigned int i; // r12d
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v23; // eax
  unsigned int *v24; // r8
  __int64 v25; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  unsigned __int64 v29; // rax
  PVOID v30; // rax
  PVOID v32; // rax
  __int64 v33; // r8
  void *v34; // rbx
  _QWORD *v35; // rcx
  __int64 v36; // r9
  _OWORD *v37; // rdx
  unsigned int *v38; // r8
  __int64 v39; // rax
  __int128 v40; // xmm0
  __int64 *v41; // rcx
  __int64 v42; // r8
  unsigned int *v43; // rdx
  __int64 v44; // rax
  unsigned int v45; // eax
  char *v46; // rdi
  __int64 v47; // rcx
  __int64 v48; // rbx
  unsigned int *v49; // r15
  unsigned __int64 v50; // r12
  unsigned int *v51; // rsi
  const char *v52; // r12
  __int64 v53; // rax
  char *v54; // r11
  __int64 v55; // rax
  char *v56; // r10
  _OWORD *v57; // rdi
  unsigned int v58; // r12d
  signed __int64 v59; // rax
  bool v60; // cc
  signed __int64 v61; // rax
  unsigned __int64 v62; // rdx
  char *v63; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v64; // eax
  int *v65; // rdi
  unsigned int *v66; // rsi
  unsigned int *v67; // r15
  PVOID v68; // r13
  __int64 v69; // r12
  __int64 v70; // [rsp+28h] [rbp-120h]
  __int64 v71; // [rsp+38h] [rbp-110h]
  __int64 v73; // [rsp+70h] [rbp-D8h]
  unsigned int v74; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v75; // [rsp+80h] [rbp-C8h] BYREF
  PVOID Context; // [rsp+88h] [rbp-C0h] BYREF
  unsigned int v77; // [rsp+90h] [rbp-B8h]
  PVOID P; // [rsp+98h] [rbp-B0h]
  PVOID v79; // [rsp+A0h] [rbp-A8h]
  unsigned int *Pool2; // [rsp+A8h] [rbp-A0h]
  PVOID v81; // [rsp+B0h] [rbp-98h]
  PVOID *v82; // [rsp+B8h] [rbp-90h]
  unsigned int *v83; // [rsp+C0h] [rbp-88h]
  unsigned int **v84; // [rsp+C8h] [rbp-80h]
  unsigned int *v85; // [rsp+D0h] [rbp-78h]
  __int128 v86; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v87; // [rsp+E8h] [rbp-60h]
  int v88; // [rsp+F0h] [rbp-58h]

  v7 = 0;
  v82 = a2;
  v75 = a1;
  v9 = (__int64)a2;
  v10 = a1;
  v83 = a3;
  v84 = a6;
  v85 = a7;
  Context = 0LL;
  v74 = 0;
  if ( *a2 || *a3 )
  {
    return 3221225474LL;
  }
  *a6 = 0LL;
  *a7 = 0;
  if ( !a5 )
  {
    return 0LL;
  }
  if ( 28 * (unsigned __int64)a5 <= 0xFFFFFFFF )
  {
    P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 28 * a5, 'sapI');
    if ( P )
    {
      if ( 8 * (unsigned __int64)a5 > 0xFFFFFFFF
        || (Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * a5, 'sapI'), (v11 = Pool2) == 0LL) )
      {
        v7 = -1073741670;
        if ( unk_1402338A3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v9,
            L"address pair indices for sorting (IPNG)");
        }
        goto LABEL_31;
      }
      v12 = 0;
      v13 = Pool2;
      do
      {
        v13[1] = v12++;
        *v13 = -1;
        v13 += 2;
      }
      while ( v12 < a5 );
      v14 = a4;
      v15 = 0;
      v16 = scopeid_unspecified.0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v20 = a4 + 9;
      while ( 1 )
      {
        if ( *(_BYTE *)(v20 - 1) != 0xFE )
        {
          goto LABEL_13;
        }
        if ( (*(_BYTE *)v20 & 0xC0) != 0xC0 )
        {
          break;
        }
        if ( *(_DWORD *)(v20 + 15) )
        {
          goto LABEL_13;
        }
        v17 = 1;
LABEL_40:
        if ( v15 )
        {
LABEL_15:
          v21 = scopeid_unspecified.0;
          if ( !v17 )
          {
            goto LABEL_19;
          }
          for ( i = 0; ; ++i )
          {
            if ( i >= a5 )
            {
              goto LABEL_18;
            }
            v63 = (char *)(v14 + 28LL * i + 8);
            if ( (*v63 & 0xF0) != 0 && (*v63 & 0xF0) != 0xF0 )
            {
              v64 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)Ipv6SitePrefixMatch(v75, v63);
              if ( v64 )
              {
                if ( v21 )
                {
                  if ( v21 != v64 )
                  {
                    v14 = a4;
                    v21 = 0;
LABEL_18:
                    v10 = v75;
LABEL_19:
                    if ( v15 )
                    {
                      v23 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineLinkLocalScopeId(v10, a5, v14);
                      v14 = a4;
                      v16 = v23;
                    }
                    v24 = v11 + 1;
                    v25 = a5;
                    v26 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v14 + 24);
                    while ( 2 )
                    {
                      if ( !*(_DWORD *)v26 && v26[-4] == 0xFE )
                      {
                        if ( (*((_BYTE *)&v26[-4] + 1) & 0xC0) != 0x80 )
                        {
                          if ( (*((_BYTE *)&v26[-4] + 1) & 0xC0) != 0xC0 )
                          {
                            break;
                          }
                          if ( v21 )
                          {
                            *v26 = v21;
                            break;
                          }
LABEL_24:
                          v26 += 7;
                          v24 += 2;
                          if ( !--v25 )
                          {
                            v77 = v18;
                            if ( v18 )
                            {
                              v28 = v18;
                              v29 = 36LL * v18;
                              if ( v29 <= 0xFFFFFFFF
                                && (v30 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v29, 'sapI'),
                                    (v79 = v30) != 0LL) )
                              {
                                v65 = (int *)v75;
                                v66 = v11 + 1;
                                v67 = v11;
                                v68 = P;
                                v69 = (__int64)v30;
                                do
                                {
                                  IppEvaluateSortInformation(
                                    v65,
                                    (__int64 *)&Context,
                                    (IN_ADDR *)(a4 + 28LL * *v66),
                                    (__int64)v68,
                                    &v74,
                                    v67,
                                    v69);
                                  v69 += 36LL;
                                  v66 += 2;
                                  v67 += 2;
                                  --v28;
                                }
                                while ( v28 );
                                v7 = 0;
                                v57 = v79;
                                v11 = Pool2;
                                if ( Context )
                                {
                                  v59 = _InterlockedExchangeAdd64(
                                          (volatile signed __int64 *)Context + 4,
                                          0xFFFFFFFFFFFFFFFFuLL);
                                  v60 = v59 <= 1;
                                  v61 = v59 - 1;
                                  if ( v60 )
                                  {
                                    if ( v61 )
                                    {
                                      __fastfail(0xEu);
                                    }
                                    IoQueueWorkItem(
                                      *((PIO_WORKITEM *)Context + 16),
                                      IppCleanupCompartmentWorkerRoutine,
                                      DelayedWorkQueue,
                                      Context);
                                  }
                                }
                                v58 = v74;
                                if ( v74 )
                                {
                                  v62 = 44LL * v18;
                                  if ( v62 <= 0xFFFFFFFF )
                                  {
                                    v32 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v62, 'sapI');
                                    v81 = v32;
                                    v34 = v32;
                                    if ( v32 )
                                    {
                                      v35 = v32;
                                      v36 = v18;
                                      v37 = v57;
                                      v38 = v11;
                                      do
                                      {
                                        v39 = *(_QWORD *)v38;
                                        v38 += 2;
                                        *v35 = v39;
                                        v35 = (_QWORD *)((char *)v35 + 44);
                                        v40 = *v37;
                                        v37 = (_OWORD *)((char *)v37 + 36);
                                        *(_OWORD *)((char *)v35 - 36) = v40;
                                        *(_OWORD *)((char *)v35 - 20) = *(_OWORD *)((char *)v37 - 20);
                                        *((_DWORD *)v35 - 1) = *((_DWORD *)v37 - 1);
                                        --v36;
                                      }
                                      while ( v36 );
                                      qsort(v34, v18, 0x2CuLL, IppCompareSortAddressInfoQSortProc);
                                      v41 = (__int64 *)v34;
                                      v42 = v18;
                                      v43 = v11;
                                      do
                                      {
                                        v44 = *v41;
                                        v41 = (__int64 *)((char *)v41 + 44);
                                        *(_QWORD *)v43 = v44;
                                        v43 += 2;
                                        --v42;
                                      }
                                      while ( v42 );
                                      if ( (unk_1402338A5 & 0x20) != 0 )
                                      {
                                        LODWORD(v75) = 0;
                                        v87 = 0LL;
                                        v88 = 0;
                                        v86 = 0LL;
                                        LOWORD(v86) = 23;
                                        v45 = v18 - 1;
                                        if ( v18 != 1 )
                                        {
                                          v46 = (char *)P;
                                          v47 = (__int64)v34 + 8;
                                          v48 = a4;
                                          v49 = v11 + 2;
                                          v50 = v45;
                                          v51 = v11;
                                          Context = (PVOID)v45;
                                          do
                                          {
                                            v73 = v47 + 44;
                                            IppCompareSortAddressInfo(v47, (char *)(v47 + 44), &v75);
                                            if ( (unk_1402338A5 & 0x20) != 0 )
                                            {
                                              v52 = "D";
                                              if ( (v75 & 0xF00) != 0 )
                                              {
                                                v52 = "S";
                                              }
                                              v53 = *v49;
                                              if ( (_DWORD)v53 == -1 )
                                              {
                                                v54 = (char *)&v86;
                                              }
                                              else
                                              {
                                                v54 = &v46[28 * v53];
                                              }
                                              v55 = *v51;
                                              if ( (_DWORD)v55 == -1 )
                                              {
                                                v56 = (char *)&v86;
                                              }
                                              else
                                              {
                                                v56 = &v46[28 * v55];
                                              }
                                              v71 = v48 + 28LL * v49[1];
                                              v70 = v48 + 28LL * v51[1];
                                              McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer(
                                                v70,
                                                v71,
                                                (unsigned __int8)v75 >> 4,
                                                v75 & 0xF,
                                                (__int64)v56,
                                                v70,
                                                (__int64)v54,
                                                v71,
                                                0,
                                                v52,
                                                (unsigned __int8)v75 >> 4,
                                                v75 & 0xF,
                                                v75);
                                              v50 = (unsigned __int64)Context;
                                            }
                                            v47 = v73;
                                            v49 += 2;
                                            v51 += 2;
                                            Context = (PVOID)--v50;
                                          }
                                          while ( v50 );
                                          v18 = v77;
                                          v34 = v81;
                                          v57 = v79;
                                          v58 = v74;
                                          v11 = Pool2;
                                        }
                                      }
                                      ExFreePoolWithTag(v34, 0);
                                      ExFreePoolWithTag(v57, 0);
                                      *v82 = P;
                                      *v83 = v58;
                                      *v84 = v11;
                                      *v85 = v18;
                                      return 0LL;
                                    }
                                  }
                                  v7 = -1073741670;
                                  if ( unk_1402338A3 < 0 )
                                  {
                                    McTemplateK0z_EtwWriteTransfer(
                                      MICROSOFT_TCPIP_PROVIDER_Context,
                                      &TCPIP_MEMORY_FAILURES,
                                      v33,
                                      L"qsort array (IPNG)");
                                  }
                                }
                                ExFreePoolWithTag(v57, 0);
                              }
                              else
                              {
                                v7 = -1073741670;
                                if ( unk_1402338A3 < 0 )
                                {
                                  McTemplateK0z_EtwWriteTransfer(
                                    MICROSOFT_TCPIP_PROVIDER_Context,
                                    &TCPIP_MEMORY_FAILURES,
                                    (__int64)v24,
                                    L"sort information (IPNG)");
                                }
                              }
                            }
                            ExFreePoolWithTag(v11, 0);
LABEL_31:
                            ExFreePoolWithTag(P, 0);
                            return v7;
                          }
                          continue;
                        }
                        if ( !*(_DWORD *)&v16 )
                        {
                          goto LABEL_24;
                        }
                        *v26 = v16;
                      }
                      break;
                    }
                    v27 = v18++;
                    v11[2 * v27 + 1] = *v24;
                    goto LABEL_24;
                  }
                }
                else
                {
                  v21 = v64;
                }
              }
              v14 = a4;
            }
          }
        }
LABEL_14:
        ++v19;
        v20 += 28LL;
        if ( v19 >= a5 )
        {
          goto LABEL_15;
        }
      }
      if ( (*(_BYTE *)v20 & 0xC0) == 0x80 && !*(_DWORD *)(v20 + 15) )
      {
        v15 = 1;
      }
LABEL_13:
      if ( !v17 )
      {
        goto LABEL_14;
      }
      goto LABEL_40;
    }
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v9,
      L"source address list for sorting (IPNG)");
  }
  return 3221225626LL;
}
