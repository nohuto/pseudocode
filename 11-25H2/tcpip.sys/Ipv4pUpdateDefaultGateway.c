/*
 * XREFs of Ipv4pUpdateDefaultGateway
 * Callers:
 *     Ipv4pInitializeSubInterface
 * Callees:
 *     __security_check_cookie
 *     IppUpdateUnicastRoute
 *     McTemplateK0qzq_EtwWriteTransfer
 *     WPP_SF_d
 *     WPP_SF_D_IPV4_D
 */

void __fastcall Ipv4pUpdateDefaultGateway(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v6; // r15
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r12
  __int64 v11; // rdi
  unsigned int v12; // esi
  __int64 v13; // r8
  __m128i *v14; // rsi
  int AllParameters; // eax
  __m128i v16; // xmm0
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  PVOID v21; // rcx
  __int64 i; // rdi
  __int64 v23; // rsi
  __int64 v24; // rdi
  __int64 v25; // r9
  __int64 v26; // rdx
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  unsigned __int16 v28; // dx
  __int64 v29; // [rsp+20h] [rbp-69h]
  __int64 v30; // [rsp+20h] [rbp-69h]
  __int64 v31; // [rsp+28h] [rbp-61h]
  __int64 v32; // [rsp+28h] [rbp-61h]
  __int64 v33; // [rsp+30h] [rbp-59h]
  __int64 v34; // [rsp+30h] [rbp-59h]
  __int64 v35; // [rsp+40h] [rbp-49h]
  __int64 v36; // [rsp+40h] [rbp-49h]
  __int64 v37; // [rsp+50h] [rbp-39h]
  __int64 v38; // [rsp+50h] [rbp-39h]
  __int64 v39; // [rsp+60h] [rbp-29h]
  __int64 v40; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v41; // [rsp+78h] [rbp-11h] BYREF
  PVOID P; // [rsp+80h] [rbp-9h] BYREF
  __m128i si128; // [rsp+88h] [rbp-1h] BYREF
  __m128i v44; // [rsp+98h] [rbp+Fh]

  v3 = *(_QWORD *)a1;
  v41 = 0;
  v6 = *(_QWORD *)(v3 + 40);
  v40 = 0LL;
  P = 0LL;
  if ( *(const NPI_MODULEID **)(v6 + 32) != &NPI_MS_IPV4_MODULEID )
  {
    v8 = 3221225473LL;
LABEL_7:
    if ( (unk_1402338AE & 2) != 0 )
    {
      McTemplateK0qzq_EtwWriteTransfer(v8, a2, a3, *(_DWORD *)(a1 + 8), L"DefaultGateway", v8);
    }
    goto LABEL_4;
  }
  v7 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), (__int64)&Ipv4InterfaceRegKeyDefaultGatewayMapping, 1LL, (__int64)&P);
  v8 = (unsigned int)v7;
  if ( v7 < 0 )
  {
    goto LABEL_7;
  }
  if ( !P )
  {
LABEL_4:
    LOBYTE(v39) = 0;
    LODWORD(v37) = 0;
    LODWORD(v35) = 0;
    LODWORD(v33) = 0;
    LODWORD(v29) = 48;
    if ( (int)NsiAllocateAndGetTable(
                0LL,
                *(_QWORD *)(v6 + 32),
                16LL,
                (__int64)&v40,
                v29,
                0LL,
                v33,
                0LL,
                v35,
                0LL,
                v37,
                (__int64)&v41,
                v39) < 0 )
    {
      return;
    }
    v12 = 0;
    if ( !v41 )
    {
LABEL_47:
      NsiFreeTable(v40, 0LL, 0LL, 0LL);
      return;
    }
    while ( 1 )
    {
      v44.m128i_i64[0] = 0LL;
      v44.m128i_i32[2] = 0;
      v44.m128i_i8[12] = 0;
      si128 = 0LL;
      v24 = 48LL * v12;
      v25 = v24 + v40;
      if ( *(_BYTE *)(v24 + v40 + 8)
        || *(_QWORD *)(v25 + 24) != *(_QWORD *)(a1 + 16)
        || *(_QWORD *)(v25 + 32) != *(_QWORD *)(a2 + 16) )
      {
        goto LABEL_46;
      }
      v26 = *(_QWORD *)(v6 + 32);
      LODWORD(v38) = 0;
      LODWORD(v36) = 0;
      LODWORD(v34) = 32;
      LODWORD(v30) = 48;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v44 = si128;
      if ( (int)NsiGetAllParameters(0LL, v26, 16LL, v25, v30, (__int64)&si128, v34, 0LL, v36, 0LL, v38) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)a1,
                    a2,
                    v24 + v40 + 4,
                    *(_BYTE *)(v24 + v40 + 8),
                    v24 + v40 + 12,
                    *(_BYTE *)(v24 + v40 + 16),
                    0,
                    (unsigned __int8 *)&si128,
                    (IN_ADDR *)(v24 + v40 + 40)) >= 0 )
        {
          goto LABEL_46;
        }
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_46;
        }
        v28 = 14;
      }
      else
      {
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_46;
        }
        v28 = 13;
      }
      LODWORD(v32) = *(unsigned __int8 *)(v24 + v40 + 8);
      WPP_SF_D_IPV4_D(v27->Logger, v28, *(unsigned __int8 *)(v24 + v40 + 8), *(_DWORD *)(a1 + 8), v24 + v40 + 4, v32);
LABEL_46:
      if ( ++v12 >= v41 )
      {
        goto LABEL_47;
      }
    }
  }
  v9 = *(_QWORD *)P;
  v10 = *((_QWORD *)P + 2);
  v11 = 0LL;
  v40 = *(_QWORD *)P;
  if ( *((_DWORD *)P + 7) )
  {
    while ( 1 )
    {
      LODWORD(v37) = 0;
      LODWORD(v35) = 0;
      v13 = 48 * v11;
      LODWORD(v33) = 32;
      *(_QWORD *)(v13 + v9 + 24) = *(_QWORD *)(a1 + 16);
      v14 = (__m128i *)(v10 + 32LL * (unsigned int)v11);
      LODWORD(v29) = 48;
      *(_QWORD *)(v13 + v40 + 32) = *(_QWORD *)(a1 + 16);
      AllParameters = NsiGetAllParameters(
                        0LL,
                        *(_QWORD *)(v6 + 32),
                        16LL,
                        48 * v11 + v40,
                        v29,
                        (__int64)v14,
                        v33,
                        0LL,
                        v35,
                        0LL,
                        v37);
      if ( AllParameters < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0xBu,
            (__int64)&WPP_c47043a8b2f7325d7a0d993708d01039_Traceguids,
            AllParameters);
        }
        v16 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        *v14 = v16;
        v14[1] = v16;
      }
      v11 = (unsigned int)(v11 + 1);
      if ( (unsigned int)v11 >= *((_DWORD *)P + 7) )
      {
        break;
      }
      v9 = v40;
    }
  }
  v17 = NetioRegSyncInterface(
          *(_QWORD *)(a1 + 16),
          (__int64)&Ipv4InterfaceRegKeyDefaultGatewayMetricMapping,
          1LL,
          (__int64)&P);
  if ( v17 < 0 && (unk_1402338AE & 2) != 0 )
  {
    McTemplateK0qzq_EtwWriteTransfer(v19, v18, v20, *(_DWORD *)(a1 + 8), L"DefaultGatewayMetric", v17);
  }
  v21 = P;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 7); i = (unsigned int)(i + 1) )
  {
    v23 = 48 * i;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (__int64 *)a1,
                a2,
                48 * i + v40 + 4,
                *(_BYTE *)(48 * i + v40 + 8),
                48 * i + v40 + 12,
                *(_BYTE *)(48 * i + v40 + 16),
                0,
                (unsigned __int8 *)(v10 + 32LL * (unsigned int)i),
                (IN_ADDR *)(48 * i + v40 + 40)) < 0
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      LODWORD(v31) = *(unsigned __int8 *)(v23 + v40 + 8);
      WPP_SF_D_IPV4_D(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        *(unsigned __int8 *)(v23 + v40 + 8),
        *(_DWORD *)(a1 + 8),
        v23 + v40 + 4,
        v31);
    }
    v21 = P;
  }
  ExFreePoolWithTag(v21, 0);
}
