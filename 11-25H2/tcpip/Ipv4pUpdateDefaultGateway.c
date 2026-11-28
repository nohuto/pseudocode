/*
 * XREFs of Ipv4pUpdateDefaultGateway @ 0x140118838
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1401186A0 (Ipv4pInitializeSubInterface.c)
 * Callees:
 *     IppUpdateUnicastRoute @ 0x140095C20 (IppUpdateUnicastRoute.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x140178AB0 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     WPP_SF_D_IPV4_D @ 0x140193338 (WPP_SF_D_IPV4_D.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall Ipv4pUpdateDefaultGateway(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  __int64 v6; // r15
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r12
  __int64 v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // r8
  __m128i *v13; // rsi
  int AllParameters; // eax
  __m128i v15; // xmm0
  int v16; // eax
  int v17; // edx
  int v18; // ecx
  int v19; // r8d
  PVOID v20; // rcx
  __int64 i; // rdi
  __int64 v22; // rdi
  __int64 v23; // r9
  __int64 v24; // rdx
  PDEVICE_OBJECT v25; // rcx
  int v26; // edx
  __int64 v27; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v28; // [rsp+78h] [rbp-11h] BYREF
  PVOID P; // [rsp+80h] [rbp-9h] BYREF
  __m128i si128; // [rsp+88h] [rbp-1h] BYREF
  __m128i v31; // [rsp+98h] [rbp+Fh]

  v3 = *(_QWORD *)a1;
  v28 = 0;
  v6 = *(_QWORD *)(v3 + 40);
  v27 = 0LL;
  P = 0LL;
  if ( *(const NPI_MODULEID **)(v6 + 32) != &NPI_MS_IPV4_MODULEID )
  {
    v7 = -1073741823;
LABEL_7:
    if ( (byte_1402338AE & 2) != 0 )
      McTemplateK0qzq_EtwWriteTransfer(v7, a2, a3, *(_DWORD *)(a1 + 8), (__int64)L"DefaultGateway", v7);
    goto LABEL_4;
  }
  v7 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyDefaultGatewayMapping, 1LL, &P);
  if ( v7 < 0 )
    goto LABEL_7;
  if ( !P )
  {
LABEL_4:
    if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v6 + 32), 16LL, &v27, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v28, 0) < 0 )
      return;
    v11 = 0;
    if ( !v28 )
    {
LABEL_47:
      NsiFreeTable(v27, 0LL, 0LL, 0LL);
      return;
    }
    while ( 1 )
    {
      v31.m128i_i64[0] = 0LL;
      v31.m128i_i32[2] = 0;
      v31.m128i_i8[12] = 0;
      si128 = 0LL;
      v22 = 48LL * v11;
      v23 = v22 + v27;
      if ( *(_BYTE *)(v22 + v27 + 8)
        || *(_QWORD *)(v23 + 24) != *(_QWORD *)(a1 + 16)
        || *(_QWORD *)(v23 + 32) != *(_QWORD *)(a2 + 16) )
      {
        goto LABEL_46;
      }
      v24 = *(_QWORD *)(v6 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v31 = si128;
      if ( (int)NsiGetAllParameters(0LL, v24, 16LL, v23, 48, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    a1,
                    a2,
                    v22 + v27 + 4,
                    *(_BYTE *)(v22 + v27 + 8),
                    v22 + v27 + 12,
                    *(_BYTE *)(v22 + v27 + 16),
                    0,
                    (unsigned __int8 *)&si128,
                    (IN_ADDR *)(v22 + v27 + 40)) >= 0 )
          goto LABEL_46;
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_46;
        }
        v26 = 14;
      }
      else
      {
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_46;
        }
        v26 = 13;
      }
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v25 + 3),
        v26,
        *(unsigned __int8 *)(v22 + v27 + 8),
        *(_DWORD *)(a1 + 8),
        v22 + v27 + 4);
LABEL_46:
      if ( ++v11 >= v28 )
        goto LABEL_47;
    }
  }
  v8 = *(_QWORD *)P;
  v9 = *((_QWORD *)P + 2);
  v10 = 0LL;
  v27 = *(_QWORD *)P;
  if ( *((_DWORD *)P + 7) )
  {
    while ( 1 )
    {
      v12 = 48 * v10;
      *(_QWORD *)(v12 + v8 + 24) = *(_QWORD *)(a1 + 16);
      v13 = (__m128i *)(v9 + 32LL * (unsigned int)v10);
      *(_QWORD *)(v12 + v27 + 32) = *(_QWORD *)(a1 + 16);
      AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v6 + 32), 16LL, 48 * v10 + v27, 48, v13, 32, 0LL, 0, 0LL, 0);
      if ( AllParameters < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_c47043a8b2f7325d7a0d993708d01039_Traceguids,
            (unsigned int)AllParameters);
        }
        v15 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        *v13 = v15;
        v13[1] = v15;
      }
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= *((_DWORD *)P + 7) )
        break;
      v8 = v27;
    }
  }
  v16 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyDefaultGatewayMetricMapping, 1LL, &P);
  if ( v16 < 0 && (byte_1402338AE & 2) != 0 )
    McTemplateK0qzq_EtwWriteTransfer(v18, v17, v19, *(_DWORD *)(a1 + 8), (__int64)L"DefaultGatewayMetric", v16);
  v20 = P;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 7); i = (unsigned int)(i + 1) )
  {
    if ( (int)IppUpdateUnicastRoute(
                2,
                a1,
                a2,
                48 * i + v27 + 4,
                *(_BYTE *)(48 * i + v27 + 8),
                48 * i + v27 + 12,
                *(_BYTE *)(48 * i + v27 + 16),
                0,
                (unsigned __int8 *)(v9 + 32LL * (unsigned int)i),
                (IN_ADDR *)(48 * i + v27 + 40)) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12,
        *(unsigned __int8 *)(48 * i + v27 + 8),
        *(_DWORD *)(a1 + 8),
        48 * i + v27 + 4);
    }
    v20 = P;
  }
  ExFreePoolWithTag(v20, 0);
}
