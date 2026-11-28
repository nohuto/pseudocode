/*
 * XREFs of IppRefreshRouteLifetimes @ 0x14007AE70
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x140095378 (IppCommitSetAllRouteParameters.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x14009CAE0 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x14009D068 (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppRouteTimeout @ 0x140180D78 (IppRouteTimeout.c)
 *     Ipv6pAdvertiseRoute @ 0x140195370 (Ipv6pAdvertiseRoute.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1400791E0 (IppGetRouteKeyUnderLock.c)
 *     Ipv6pParseRouteKey @ 0x1400793B0 (Ipv6pParseRouteKey.c)
 *     McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer @ 0x14007BFD0 (McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer.c)
 *     IN6ADDR_SETSOCKADDR @ 0x14007C220 (IN6ADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppRefreshRouteLifetimes(__int64 a1)
{
  unsigned int v2; // eax
  unsigned __int64 v3; // r15
  unsigned int v4; // eax
  int v5; // r8d
  _QWORD *v6; // rcx
  _DWORD *v7; // rsi
  char v8; // r12
  __int64 v9; // r13
  __int64 v10; // r14
  char v11; // al
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(int, int, int, int, __int64, __int64); // rax
  _DWORD *v15; // r9
  char v16; // dl
  _DWORD *v17; // r10
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // ecx
  _QWORD *v21; // rax
  _DWORD *v22; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v23; // ebx
  UCHAR v24; // dl
  int v25; // r13d
  _DWORD *v26; // r9
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  __int128 v29; // xmm0
  __int64 v30; // rax
  __int128 v31; // xmm0
  char v32; // [rsp+A0h] [rbp-80h] BYREF
  _BYTE v33[3]; // [rsp+A1h] [rbp-7Fh] BYREF
  int v34[3]; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v35; // [rsp+B0h] [rbp-70h] BYREF
  _DWORD *v36; // [rsp+B8h] [rbp-68h] BYREF
  _DWORD *v37; // [rsp+C0h] [rbp-60h] BYREF
  int v38; // [rsp+C8h] [rbp-58h]
  int v39; // [rsp+CCh] [rbp-54h]
  int v40; // [rsp+D0h] [rbp-50h]
  _QWORD v41[10]; // [rsp+E0h] [rbp-40h] BYREF
  _QWORD v42[16]; // [rsp+130h] [rbp+10h] BYREF
  _QWORD v43[16]; // [rsp+1B0h] [rbp+90h] BYREF

  if ( (*(_BYTE *)(a1 + 28) & 4) == 0 )
  {
    v39 = *(_DWORD *)(a1 + 112);
    if ( v39 )
    {
      v40 = *(_DWORD *)(a1 + 108);
      v38 = *(_DWORD *)(a1 + 116);
      v2 = *(_DWORD *)(a1 + 116);
      v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v2 != -1 )
      {
        v27 = v3 - *(_DWORD *)(a1 + 108);
        if ( v27 >= v2 )
          v2 = 0;
        else
          v2 -= v27;
      }
      *(_DWORD *)(a1 + 116) = v2;
      v4 = *(_DWORD *)(a1 + 112);
      if ( v4 != -1 )
      {
        v28 = v3 - *(_DWORD *)(a1 + 108);
        if ( v28 < v4 )
          v4 -= v28;
        else
          v4 = 0;
      }
      *(_DWORD *)(a1 + 112) = v4;
      *(_DWORD *)(a1 + 108) = v3;
      memset(v43, 0, sizeof(v43));
      memset(v42, 0, sizeof(v42));
      if ( (byte_1402339CF & 1) != 0 )
      {
        memset(v41, 0, 0x48uLL);
        v6 = *(_QWORD **)(a1 + 56);
        v7 = 0LL;
        v8 = 0;
        v9 = *(_QWORD *)(*v6 + 40LL);
        v10 = *(unsigned __int16 *)(v9 + 28);
        if ( (_DWORD)v10 == 2 )
        {
          v11 = *(_BYTE *)(a1 + 28);
          v32 = 0;
          v33[0] = 0;
          v37 = 0LL;
          v35 = 0LL;
          v36 = 0LL;
          LOWORD(v34[0]) = 0;
          if ( v11 >= 0 )
          {
            v20 = -1073741275;
          }
          else
          {
            if ( (v11 & 1) == 0 && (v12 = *(_QWORD *)(a1 + 160)) != 0 )
              v13 = *(_QWORD *)(*(_QWORD *)(v12 + 16) + 16LL);
            else
              v13 = v6[2];
            PtGetKey(a1, &v37, v34);
            v14 = *(__int64 (__fastcall **)(int, int, int, int, __int64, __int64))(v9 + 192);
            if ( v14 == Ipv4pParseRouteKey )
            {
              v15 = v37;
              v16 = v34[0];
              v35 = (__int64)v37;
              if ( LOWORD(v34[0]) > 0x20u )
                v16 = 32;
              v5 = (unsigned __int8)(LOBYTE(v34[0]) - 32);
              v17 = v37 + 1;
              v32 = v16;
              if ( LOWORD(v34[0]) <= 0x20u )
                v5 = 0;
              v36 = v37 + 1;
              v33[0] = v5;
            }
            else
            {
              if ( (char *)v14 == (char *)Ipv6pParseRouteKey )
                Ipv6pParseRouteKey((__int64)v37, v34[0], &v35, &v32, &v36, v33);
              else
                v14((int)v37, LOWORD(v34[0]), (int)&v35, (int)&v32, (__int64)&v36, (__int64)v33);
              v17 = v36;
              v15 = (_DWORD *)v35;
              v5 = v33[0];
              v16 = v32;
            }
            if ( (int *)v9 == &Ipv4Global )
            {
              HIDWORD(v41[0]) = *v15;
              HIDWORD(v41[1]) = *v17;
              v18 = *(_QWORD *)(a1 + 56);
              v41[4] = v13;
              LOBYTE(v41[1]) = v16;
              LOBYTE(v41[2]) = v5;
              v19 = *(_QWORD *)(v18 + 16);
              LODWORD(v18) = *(_DWORD *)(a1 + 192);
              v41[3] = v19;
              v20 = 0;
              LODWORD(v41[5]) = v18;
            }
            else
            {
              v29 = *(_OWORD *)v15;
              v30 = *(_QWORD *)(a1 + 56);
              v41[6] = v13;
              *(_OWORD *)((char *)v41 + 4) = v29;
              BYTE4(v41[2]) = v16;
              v31 = *(_OWORD *)v17;
              v41[5] = *(_QWORD *)(v30 + 16);
              v20 = 0;
              *(_OWORD *)((char *)&v41[2] + 6) = v31;
              BYTE6(v41[4]) = v5;
              *(_OWORD *)&v41[7] = *(_OWORD *)(a1 + 192);
            }
          }
          v21 = v41;
          if ( v20 < 0 )
            v21 = 0LL;
          if ( v21 )
          {
            v8 = *((_BYTE *)v21 + 8);
            v22 = v21 + 5;
            v7 = (_DWORD *)v21 + 1;
            if ( v21 != (_QWORD *)-40LL )
            {
LABEL_24:
              v23 = scopeid_unspecified.0;
              v34[0] = sockaddr_size[v10];
              if ( (_DWORD)v10 != 23 )
              {
                v24 = sockaddr_size[0];
LABEL_26:
                HIDWORD(v42[0]) = *v22;
                v42[1] = 0LL;
                LODWORD(v42[0]) = 2;
                goto LABEL_27;
              }
              IN6ADDR_SETSOCKADDR(v42, v22, scopeid_unspecified.Value, 0LL);
LABEL_43:
              v24 = sockaddr_size[0];
LABEL_27:
              if ( !v7 )
              {
                v25 = 0;
                goto LABEL_31;
              }
              if ( (unsigned int)v10 >= 0x23 )
              {
                v25 = v24;
              }
              else
              {
                v25 = sockaddr_size[v10];
                if ( (_DWORD)v10 == 23 )
                {
                  IN6ADDR_SETSOCKADDR(v43, v7, *(unsigned int *)&v23, 0LL);
                  goto LABEL_31;
                }
              }
              HIDWORD(v43[0]) = *v7;
              v43[1] = 0LL;
              LODWORD(v43[0]) = 2;
LABEL_31:
              if ( dword_140229424
                && (!TcpipTraceFiltersExist || (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 396LL) & 2) != 0)
                && (byte_1402339CF & 1) != 0 )
              {
                v26 = *(_DWORD **)(a1 + 56);
                McTemplateK0qsqqbr3qqbr6qqqqqqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  *(_QWORD *)(*(_QWORD *)v26 + 40LL),
                  v5,
                  v26[2],
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v26 + 40LL) + 8LL),
                  **(_DWORD **)v26,
                  v25,
                  (__int64)v43,
                  v8,
                  v34[0],
                  (__int64)v42,
                  *(_DWORD *)(a1 + 124),
                  *(_DWORD *)(a1 + 48),
                  v3,
                  v40,
                  v39,
                  v38,
                  *(_DWORD *)(a1 + 108),
                  *(_DWORD *)(a1 + 112),
                  *(_DWORD *)(a1 + 116));
              }
              return;
            }
          }
        }
        else if ( (int)IppGetRouteKeyUnderLock(a1, (__int64)v41) >= 0 )
        {
          v8 = BYTE4(v41[2]);
          v7 = (_DWORD *)v41 + 1;
          v22 = &v41[7];
          if ( (unsigned int)v10 >= 0x23 )
          {
            v24 = sockaddr_size[0];
            v23 = scopeid_unspecified.0;
            v34[0] = sockaddr_size[0];
            goto LABEL_26;
          }
          goto LABEL_24;
        }
        v34[0] = 0;
        v23 = scopeid_unspecified.0;
        goto LABEL_43;
      }
    }
  }
}
