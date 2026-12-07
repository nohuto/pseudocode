/*
 * XREFs of PpmPerfArbitratorApplyProcessorState
 * Callers:
 *     KeCheckAndApplyBamQos
 *     PoSetProcessorQos
 *     PoSetProcessorQosV1
 *     PpmPerfApplyProcessorState
 *     PpmPerfSetProcessorIdle
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KiIsQosGroupingClass
 */

char __fastcall PpmPerfArbitratorApplyProcessorState(__int64 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  __int64 v3; // r10
  char v4; // r15
  __int64 v5; // rbx
  char v9; // cl
  signed int v10; // esi
  int v11; // edx
  int v12; // eax
  bool v13; // zf
  const EVENT_DESCRIPTOR *v14; // rbx
  __int64 v16; // rax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // dx
  volatile signed __int32 *v19; // rbx
  unsigned __int64 v20; // rcx
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // dx
  unsigned __int64 v23; // rcx
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // dx
  unsigned __int64 v26; // rcx
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // dx
  unsigned __int64 v29; // rcx
  unsigned __int16 v30; // ax
  unsigned __int16 v31; // dx
  unsigned __int64 v32; // rcx
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // dx
  unsigned __int64 v35; // rcx
  __int16 v36; // ax
  unsigned __int64 v37; // rcx
  __m128i v38; // xmm1
  bool IsQosGroupingClass; // r11
  __int64 v40; // r9
  unsigned __int64 v41; // r10
  __int64 v42; // rbx
  __int64 v43; // rdx
  signed __int64 v44; // rcx
  signed __int64 v45; // rbx
  __m128i v46; // rt0
  unsigned __int8 v47; // tt
  __int64 v48; // rcx
  int v49; // [rsp+40h] [rbp-C0h] BYREF
  int v50; // [rsp+44h] [rbp-BCh] BYREF
  int v51; // [rsp+48h] [rbp-B8h] BYREF
  int v52; // [rsp+4Ch] [rbp-B4h] BYREF
  int v53; // [rsp+50h] [rbp-B0h] BYREF
  int v54; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v55; // [rsp+60h] [rbp-A0h]
  __m128i v56; // [rsp+70h] [rbp-90h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  int *v58; // [rsp+90h] [rbp-70h]
  __int64 v59; // [rsp+98h] [rbp-68h]
  int *v60; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+A8h] [rbp-58h]
  __int64 v62; // [rsp+B0h] [rbp-50h]
  __int64 v63; // [rsp+B8h] [rbp-48h]
  __int64 v64; // [rsp+C0h] [rbp-40h]
  __int64 v65; // [rsp+C8h] [rbp-38h]
  __int64 v66; // [rsp+D0h] [rbp-30h]
  __int64 v67; // [rsp+D8h] [rbp-28h]
  __int64 v68; // [rsp+E0h] [rbp-20h]
  __int64 v69; // [rsp+E8h] [rbp-18h]
  __int64 v70; // [rsp+F0h] [rbp-10h]
  __int64 v71; // [rsp+F8h] [rbp-8h]
  __int64 v72; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  int *v74; // [rsp+110h] [rbp+10h]
  __int64 v75; // [rsp+118h] [rbp+18h]
  int *v76; // [rsp+120h] [rbp+20h]
  __int64 v77; // [rsp+128h] [rbp+28h]
  int *v78; // [rsp+130h] [rbp+30h]
  __int64 v79; // [rsp+138h] [rbp+38h]
  __int64 v80; // [rsp+140h] [rbp+40h]
  __int64 v81; // [rsp+148h] [rbp+48h]
  __int64 v82; // [rsp+150h] [rbp+50h]
  __int64 v83; // [rsp+158h] [rbp+58h]

  v3 = *(_QWORD *)(a1 + 35256);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 35248);
  v9 = a3;
  if ( PpmPerfQosEnabled )
  {
    v10 = *(_DWORD *)(a1 + 35392);
  }
  else
  {
    v10 = 0;
  }
  v11 = *(_DWORD *)(v5 + 804);
  if ( v10 == *(_DWORD *)(a1 + 35396) )
  {
    if ( *(_DWORD *)(v3 + 120) == v11 )
    {
      goto LABEL_9;
    }
    if ( v10 )
    {
      if ( *(_BYTE *)(v5 + 491) && (struct _KPRCB *)a1 != KeGetCurrentPrcb() )
      {
        return 0;
      }
      a2 = 1;
    }
    *(_DWORD *)(v3 + 120) = v11;
    goto LABEL_19;
  }
  if ( !*(_BYTE *)(v5 + 491) || (struct _KPRCB *)a1 == KeGetCurrentPrcb() )
  {
    v12 = *(unsigned __int16 *)(a1 + 35400);
    if ( !_bittest(&v12, v10) || *(_DWORD *)(v3 + 120) != v11 )
    {
      v9 = 1;
      *(_DWORD *)(v3 + 120) = v11;
      a2 = 1;
    }
    *(_DWORD *)(a1 + 35396) = v10;
    v4 = 1;
LABEL_9:
    if ( !v9 )
    {
LABEL_10:
      if ( !v4 )
      {
        return 1;
      }
LABEL_11:
      v13 = *(_BYTE *)(a1 + 35316) == 0;
      v54 = *(_DWORD *)(a1 + 35396);
      v53 = a2;
      v49 = 0;
      if ( v13 )
      {
        v14 = &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE_HV;
        v49 = *(_DWORD *)(*(_QWORD *)(a1 + 35256) + 20LL);
        v61 = 4LL;
      }
      else
      {
        v14 = &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE;
        LOWORD(v49) = *(unsigned __int8 *)(a1 + 208);
        BYTE2(v49) = *(_BYTE *)(a1 + 209);
        v61 = 3LL;
      }
      v60 = &v49;
      if ( PpmEtwRegistered )
      {
        if ( EtwEventEnabled(PpmEtwHandle, v14) )
        {
          v48 = *(_QWORD *)(a1 + 35256);
          v50 = *(_DWORD *)(v48 + 64);
          v51 = *(_DWORD *)(v48 + 84);
          UserData.Ptr = (ULONGLONG)&v50;
          v58 = &v51;
          v62 = v48 + 80;
          v64 = v48 + 96;
          v66 = v48 + 88;
          v68 = v48 + 92;
          v70 = v48 + 100;
          v72 = v48 + 104;
          *(_QWORD *)&UserData.Size = 4LL;
          v59 = 4LL;
          v63 = 4LL;
          v65 = 4LL;
          v67 = 4LL;
          v69 = 4LL;
          v71 = 4LL;
          v73 = 4LL;
          v52 = *(unsigned __int8 *)(v48 + 112);
          v74 = &v52;
          v76 = &v53;
          v78 = &v54;
          v75 = 4LL;
          v82 = v48 + 108;
          v77 = 4LL;
          v79 = 4LL;
          v80 = v48 + 72;
          v81 = 8LL;
          v83 = 4LL;
          EtwWriteEx(PpmEtwHandle, v14, 0LL, 0, 0LL, 0LL, 0xEu, &UserData);
        }
      }
      return 1;
    }
LABEL_19:
    if ( a3 )
    {
      *(_DWORD *)(v3 + 120) = 0;
    }
    *(_DWORD *)(v3 + 128) = *(_DWORD *)(v3 + 80);
    *(_DWORD *)(v3 + 124) = *(_DWORD *)(v3 + 84);
    v16 = 56LL * v10;
    *(_OWORD *)(v3 + 64) = *(_OWORD *)(v16 + v5 + 808);
    *(_OWORD *)(v3 + 80) = *(_OWORD *)(v16 + v5 + 824);
    *(_OWORD *)(v3 + 96) = *(_OWORD *)(v16 + v5 + 840);
    *(_QWORD *)(v3 + 112) = *(_QWORD *)(v16 + v5 + 856);
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v3 + 8), v3 + 64, a2, a3);
    if ( PopHeteroSystem )
    {
      v17 = *(_WORD *)(v5 + 2LL * v10 + 788);
      v18 = *(_WORD *)(a1 + 35400);
      if ( v17 != v18 )
      {
        *(_WORD *)(a1 + 35400) = v17;
        v19 = *(volatile signed __int32 **)(a1 + 192);
        if ( (v17 & 1) != (v18 & 1) )
        {
          v20 = *(unsigned __int8 *)(a1 + 209);
          if ( (v17 & 1) != 0 )
          {
            _interlockedbittestandset64(v19 + 64, v20);
          }
          else
          {
            _interlockedbittestandreset64(v19 + 64, v20);
          }
        }
        v21 = v17 >> 1;
        v22 = v18 >> 1;
        if ( (v21 & 1) != (v22 & 1) )
        {
          v23 = *(unsigned __int8 *)(a1 + 209);
          if ( (v21 & 1) != 0 )
          {
            _interlockedbittestandset64(v19 + 66, v23);
          }
          else
          {
            _interlockedbittestandreset64(v19 + 66, v23);
          }
        }
        v24 = v21 >> 1;
        v25 = v22 >> 1;
        if ( (v24 & 1) != (v25 & 1) )
        {
          v26 = *(unsigned __int8 *)(a1 + 209);
          if ( (v24 & 1) != 0 )
          {
            _interlockedbittestandset64(v19 + 68, v26);
          }
          else
          {
            _interlockedbittestandreset64(v19 + 68, v26);
          }
        }
        v27 = v24 >> 1;
        v28 = v25 >> 1;
        if ( (v27 & 1) != (v28 & 1) )
        {
          v29 = *(unsigned __int8 *)(a1 + 209);
          if ( (v27 & 1) != 0 )
          {
            _interlockedbittestandset64(v19 + 70, v29);
          }
          else
          {
            _interlockedbittestandreset64(v19 + 70, v29);
          }
        }
        v30 = v27 >> 1;
        v31 = v28 >> 1;
        if ( (v30 & 1) != (v31 & 1) )
        {
          v32 = *(unsigned __int8 *)(a1 + 209);
          if ( (v30 & 1) != 0 )
          {
            _interlockedbittestandset64(v19 + 72, v32);
          }
          else
          {
            _interlockedbittestandreset64(v19 + 72, v32);
          }
        }
        v33 = v30 >> 1;
        v34 = v31 >> 1;
        if ( (v33 & 1) != (v34 & 1) )
        {
          v35 = *(unsigned __int8 *)(a1 + 209);
          if ( (v33 & 1) != 0 )
          {
            _interlockedbittestandset64(v19 + 74, v35);
          }
          else
          {
            _interlockedbittestandreset64(v19 + 74, v35);
          }
        }
        v36 = (v33 >> 1) & 1;
        if ( v36 != ((v34 >> 1) & 1) )
        {
          v37 = *(unsigned __int8 *)(a1 + 209);
          if ( v36 )
          {
            _interlockedbittestandset64(v19 + 76, v37);
          }
          else
          {
            _interlockedbittestandreset64(v19 + 76, v37);
          }
        }
      }
    }
    v56 = *(__m128i *)(*(_QWORD *)(a1 + 192) + 320LL);
    v38 = v56;
    IsQosGroupingClass = KiIsQosGroupingClass(v10);
    v40 = v56.m128i_i64[0];
    v41 = _mm_srli_si128(v56, 8).m128i_u64[0];
    while ( 1 )
    {
      v42 = *(_QWORD *)(a1 + 200);
      v43 = *(_QWORD *)(a1 + 36448);
      v55 = v38;
      v44 = v38.m128i_i64[1];
      if ( IsQosGroupingClass )
      {
        v45 = v40 | v42;
        if ( (v45 & v43) == v43 )
        {
          v44 = v43 | v38.m128i_i64[1];
        }
      }
      else
      {
        v45 = v40 & ~v42;
        v44 = ~v43 & v38.m128i_i64[1];
      }
      v46.m128i_i64[0] = v40;
      v46.m128i_i64[1] = v41;
      v47 = _InterlockedCompareExchange128(
              (volatile signed __int64 *)(*(_QWORD *)(a1 + 192) + 320LL),
              v44,
              v45,
              v46.m128i_i64);
      v40 = v46.m128i_i64[0];
      v56 = v46;
      v41 = v46.m128i_u64[1];
      if ( v47 )
      {
        break;
      }
      v38 = v56;
    }
    if ( !a3 )
    {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  return 0;
}
