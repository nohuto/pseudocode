/*
 * XREFs of IppCreateSortedAddressPairs @ 0x140001A90
 * Callers:
 *     IppSortDestinationAddresses @ 0x140001720 (IppSortDestinationAddresses.c)
 * Callees:
 *     IppCompareSortAddressInfo @ 0x140002360 (IppCompareSortAddressInfo.c)
 *     McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer @ 0x1400026D4 (McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     Ipv6SitePrefixMatch @ 0x14012F754 (Ipv6SitePrefixMatch.c)
 *     IppDetermineLinkLocalScopeId @ 0x14013FD78 (IppDetermineLinkLocalScopeId.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall IppCreateSortedAddressPairs(
        __int64 a1,
        PVOID *a2,
        _DWORD *a3,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *a4,
        unsigned int a5,
        _QWORD *a6,
        unsigned int *a7)
{
  unsigned int v7; // r14d
  PVOID *v9; // r8
  __int64 v10; // r12
  char *v11; // r13
  unsigned int v12; // eax
  _DWORD *v13; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v14; // r10
  char v15; // r15
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v16; // edi
  char v17; // r9
  unsigned int v18; // ebp
  unsigned int v19; // r8d
  __int64 v20; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v21; // ebx
  unsigned int i; // r12d
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v23; // eax
  _DWORD *v24; // r8
  __int64 v25; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  unsigned __int64 v29; // rax
  void *v30; // rax
  __int64 v32; // rax
  __int64 v33; // r8
  char *v34; // rbx
  _QWORD *v35; // rcx
  __int64 v36; // r9
  _OWORD *v37; // rdx
  __int64 *v38; // r8
  __int64 v39; // rax
  __int128 v40; // xmm0
  __int64 *v41; // rcx
  __int64 v42; // r8
  _QWORD *v43; // rdx
  __int64 v44; // rax
  unsigned int v45; // eax
  char *v46; // rdi
  char *v47; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v48; // rbx
  unsigned int *v49; // r15
  unsigned __int64 v50; // r12
  unsigned int *v51; // rsi
  const char *v52; // r12
  __int64 v53; // rax
  char *v54; // r11
  __int64 v55; // rax
  char *v56; // r10
  _OWORD *v57; // rdi
  int v58; // r12d
  signed __int64 v59; // rax
  bool v60; // cc
  signed __int64 v61; // rax
  unsigned __int64 v62; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v63; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v64; // eax
  int v65; // edi
  _DWORD *v66; // rsi
  __int64 v67; // r15
  int v68; // r13d
  __int64 v69; // r12
  __int64 v70; // [rsp+38h] [rbp-110h]
  char *v72; // [rsp+70h] [rbp-D8h]
  int v73; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v74; // [rsp+80h] [rbp-C8h] BYREF
  PVOID Context; // [rsp+88h] [rbp-C0h] BYREF
  unsigned int v76; // [rsp+90h] [rbp-B8h]
  PVOID P; // [rsp+98h] [rbp-B0h]
  PVOID v78; // [rsp+A0h] [rbp-A8h]
  __int64 Pool2; // [rsp+A8h] [rbp-A0h]
  char *v80; // [rsp+B0h] [rbp-98h]
  PVOID *v81; // [rsp+B8h] [rbp-90h]
  _DWORD *v82; // [rsp+C0h] [rbp-88h]
  _QWORD *v83; // [rsp+C8h] [rbp-80h]
  unsigned int *v84; // [rsp+D0h] [rbp-78h]
  __int128 v85; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v86; // [rsp+E8h] [rbp-60h]
  int v87; // [rsp+F0h] [rbp-58h]

  v7 = 0;
  v81 = a2;
  v74 = a1;
  v9 = a2;
  v10 = a1;
  v82 = a3;
  v83 = a6;
  v84 = a7;
  Context = 0LL;
  v73 = 0;
  if ( *a2 || *a3 )
    return 3221225474LL;
  *a6 = 0LL;
  *a7 = 0;
  if ( !a5 )
    return 0LL;
  if ( 28 * (unsigned __int64)a5 <= 0xFFFFFFFF )
  {
    P = (PVOID)ExAllocatePool2(64LL, 28 * a5, 1935765577LL);
    if ( P )
    {
      if ( 8 * (unsigned __int64)a5 > 0xFFFFFFFF
        || (Pool2 = ExAllocatePool2(64LL, 8 * a5, 1935765577LL), (v11 = (char *)Pool2) == 0LL) )
      {
        v7 = -1073741670;
        if ( byte_1402338A3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v9,
            L"address pair indices for sorting (IPNG)");
        goto LABEL_31;
      }
      v12 = 0;
      v13 = (_DWORD *)Pool2;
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
      v20 = (__int64)&a4[2] + 1;
      while ( 1 )
      {
        if ( *(_BYTE *)(v20 - 1) != 0xFE )
          goto LABEL_13;
        if ( (*(_BYTE *)v20 & 0xC0) != 0xC0 )
          break;
        if ( *(_DWORD *)(v20 + 15) )
          goto LABEL_13;
        v17 = 1;
LABEL_40:
        if ( v15 )
        {
LABEL_15:
          v21 = scopeid_unspecified.0;
          if ( !v17 )
            goto LABEL_19;
          for ( i = 0; ; ++i )
          {
            if ( i >= a5 )
              goto LABEL_18;
            v63 = &v14[7 * i + 2];
            if ( (*(_BYTE *)v63 & 0xF0) != 0 && (*(_BYTE *)v63 & 0xF0) != 0xF0 )
            {
              v64 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)Ipv6SitePrefixMatch(v74);
              if ( v64 )
              {
                if ( v21 )
                {
                  if ( v21 != v64 )
                  {
                    v14 = a4;
                    v21 = 0;
LABEL_18:
                    v10 = v74;
LABEL_19:
                    if ( v15 )
                    {
                      v23 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineLinkLocalScopeId(v10, a5, v14);
                      v14 = a4;
                      v16 = v23;
                    }
                    v24 = v11 + 4;
                    v25 = a5;
                    v26 = v14 + 6;
                    while ( 2 )
                    {
                      if ( !*(_DWORD *)v26 && v26[-4] == 0xFE )
                      {
                        if ( (*((_BYTE *)&v26[-4] + 1) & 0xC0) != 0x80 )
                        {
                          if ( (*((_BYTE *)&v26[-4] + 1) & 0xC0) != 0xC0 )
                            break;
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
                            v76 = v18;
                            if ( v18 )
                            {
                              v28 = v18;
                              v29 = 36LL * v18;
                              if ( v29 <= 0xFFFFFFFF
                                && (v30 = (void *)ExAllocatePool2(64LL, (unsigned int)v29, 1935765577LL),
                                    (v78 = v30) != 0LL) )
                              {
                                v65 = v74;
                                v66 = v11 + 4;
                                v67 = (__int64)v11;
                                v68 = (int)P;
                                v69 = (__int64)v30;
                                do
                                {
                                  IppEvaluateSortInformation(
                                    v65,
                                    (unsigned int)&Context,
                                    (_DWORD)a4 + 28 * *v66,
                                    v68,
                                    (__int64)&v73,
                                    v67,
                                    v69);
                                  v69 += 36LL;
                                  v66 += 2;
                                  v67 += 8LL;
                                  --v28;
                                }
                                while ( v28 );
                                v7 = 0;
                                v57 = v78;
                                v11 = (char *)Pool2;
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
                                      __fastfail(0xEu);
                                    IoQueueWorkItem(
                                      *((PIO_WORKITEM *)Context + 16),
                                      IppCleanupCompartmentWorkerRoutine,
                                      DelayedWorkQueue,
                                      Context);
                                  }
                                }
                                v58 = v73;
                                if ( v73 )
                                {
                                  v62 = 44LL * v18;
                                  if ( v62 <= 0xFFFFFFFF )
                                  {
                                    v32 = ExAllocatePool2(64LL, (unsigned int)v62, 1935765577LL);
                                    v80 = (char *)v32;
                                    v34 = (char *)v32;
                                    if ( v32 )
                                    {
                                      v35 = (_QWORD *)v32;
                                      v36 = v18;
                                      v37 = v57;
                                      v38 = (__int64 *)v11;
                                      do
                                      {
                                        v39 = *v38++;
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
                                        *v43++ = v44;
                                        --v42;
                                      }
                                      while ( v42 );
                                      if ( (byte_1402338A5 & 0x20) != 0 )
                                      {
                                        LODWORD(v74) = 0;
                                        v86 = 0LL;
                                        v87 = 0;
                                        v85 = 0LL;
                                        LOWORD(v85) = 23;
                                        v45 = v18 - 1;
                                        if ( v18 != 1 )
                                        {
                                          v46 = (char *)P;
                                          v47 = v34 + 8;
                                          v48 = a4;
                                          v49 = (unsigned int *)(v11 + 8);
                                          v50 = v45;
                                          v51 = (unsigned int *)v11;
                                          Context = (PVOID)v45;
                                          do
                                          {
                                            v72 = v47 + 44;
                                            IppCompareSortAddressInfo(v47, v47 + 44, &v74);
                                            if ( (byte_1402338A5 & 0x20) != 0 )
                                            {
                                              v52 = "D";
                                              if ( (v74 & 0xF00) != 0 )
                                                v52 = "S";
                                              v53 = *v49;
                                              if ( (_DWORD)v53 == -1 )
                                                v54 = (char *)&v85;
                                              else
                                                v54 = &v46[28 * v53];
                                              v55 = *v51;
                                              if ( (_DWORD)v55 == -1 )
                                                v56 = (char *)&v85;
                                              else
                                                v56 = &v46[28 * v55];
                                              v70 = (__int64)&v48[7 * v49[1]];
                                              McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer(
                                                (_DWORD)v48 + 28 * v51[1],
                                                v70,
                                                (unsigned __int8)v74 >> 4,
                                                v74 & 0xF,
                                                (__int64)v56,
                                                (__int64)&v48[7 * v51[1]],
                                                (__int64)v54,
                                                v70,
                                                0,
                                                (__int64)v52,
                                                (unsigned __int8)v74 >> 4,
                                                v74 & 0xF,
                                                v74);
                                              v50 = (unsigned __int64)Context;
                                            }
                                            v47 = v72;
                                            v49 += 2;
                                            v51 += 2;
                                            Context = (PVOID)--v50;
                                          }
                                          while ( v50 );
                                          v18 = v76;
                                          v34 = v80;
                                          v57 = v78;
                                          v58 = v73;
                                          v11 = (char *)Pool2;
                                        }
                                      }
                                      ExFreePoolWithTag(v34, 0);
                                      ExFreePoolWithTag(v57, 0);
                                      *v81 = P;
                                      *v82 = v58;
                                      *v83 = v11;
                                      *v84 = v18;
                                      return 0LL;
                                    }
                                  }
                                  v7 = -1073741670;
                                  if ( byte_1402338A3 < 0 )
                                    McTemplateK0z_EtwWriteTransfer(
                                      &MICROSOFT_TCPIP_PROVIDER_Context,
                                      &TCPIP_MEMORY_FAILURES,
                                      v33,
                                      L"qsort array (IPNG)");
                                }
                                ExFreePoolWithTag(v57, 0);
                              }
                              else
                              {
                                v7 = -1073741670;
                                if ( byte_1402338A3 < 0 )
                                  McTemplateK0z_EtwWriteTransfer(
                                    &MICROSOFT_TCPIP_PROVIDER_Context,
                                    &TCPIP_MEMORY_FAILURES,
                                    v24,
                                    L"sort information (IPNG)");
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
                          goto LABEL_24;
                        *v26 = v16;
                      }
                      break;
                    }
                    v27 = v18++;
                    *(_DWORD *)&v11[8 * v27 + 4] = *v24;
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
          goto LABEL_15;
      }
      if ( (*(_BYTE *)v20 & 0xC0) == 0x80 && !*(_DWORD *)(v20 + 15) )
        v15 = 1;
LABEL_13:
      if ( !v17 )
        goto LABEL_14;
      goto LABEL_40;
    }
  }
  if ( byte_1402338A3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v9,
      L"source address list for sorting (IPNG)");
  return 3221225626LL;
}
