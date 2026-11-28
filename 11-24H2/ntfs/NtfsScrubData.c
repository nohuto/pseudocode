/*
 * XREFs of NtfsScrubData @ 0x14029B368
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x14002DD50 (McTemplateU0q_EtwWriteTransfer.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x140030878 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pdiiiiq_EtwWriteTransfer @ 0x140049A4C (McTemplateU0pdiiiiq_EtwWriteTransfer.c)
 *     McTemplateU0pdiiq_EtwWriteTransfer @ 0x140049B10 (McTemplateU0pdiiq_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x14004A7DC (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     McTemplateU0pqqq_EtwWriteTransfer @ 0x14004AF14 (McTemplateU0pqqq_EtwWriteTransfer.c)
 *     McTemplateU0qid_EtwWriteTransfer @ 0x14004AFBC (McTemplateU0qid_EtwWriteTransfer.c)
 *     NtfsScrubGetSystemScb @ 0x14004B5BC (NtfsScrubGetSystemScb.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsScrubDataInternal @ 0x1400DE438 (NtfsScrubDataInternal.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsScrubData(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 SystemScb; // r15
  __int64 v7; // r10
  __int64 v8; // r9
  int v9; // r8d
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r14
  unsigned int v16; // r8d
  __m128i v17; // xmm1
  unsigned int v18; // ebx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r14
  __int64 v23; // r9
  unsigned __int16 v24; // cx
  int v25; // eax
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  int v29; // ebx
  __int64 Blink; // rcx
  unsigned int v31; // ebx
  char v32; // r13
  int v33; // r15d
  __int32 v34; // r8d
  int v35; // eax
  size_t v36; // rbx
  BOOLEAN IsThreadTerminating; // al
  unsigned int v38; // ebx
  char v39; // [rsp+70h] [rbp-188h]
  __int64 v40; // [rsp+78h] [rbp-180h]
  unsigned int v41; // [rsp+78h] [rbp-180h]
  int v42; // [rsp+80h] [rbp-178h]
  __int64 v43; // [rsp+88h] [rbp-170h]
  unsigned int v44; // [rsp+90h] [rbp-168h]
  unsigned int v45; // [rsp+94h] [rbp-164h] BYREF
  __m128i v46; // [rsp+98h] [rbp-160h] BYREF
  __m128i v47; // [rsp+A8h] [rbp-150h]
  __int64 v48; // [rsp+B8h] [rbp-140h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-138h]
  __int64 v50; // [rsp+C8h] [rbp-130h]
  __int64 v51; // [rsp+D0h] [rbp-128h]
  __int32 v52; // [rsp+D8h] [rbp-120h]
  int v53; // [rsp+DCh] [rbp-11Ch]
  __int32 v54; // [rsp+E0h] [rbp-118h]
  __m128i v55; // [rsp+E8h] [rbp-110h]
  __int64 v56; // [rsp+F8h] [rbp-100h]
  __int64 v57; // [rsp+100h] [rbp-F8h]
  struct _KEVENT Event[7]; // [rsp+110h] [rbp-E8h] BYREF

  v57 = a1;
  v39 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  SystemScb = *(_QWORD *)(v5 + 24);
  v51 = SystemScb;
  if ( SystemScb )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v50 = v7;
    v8 = *(_QWORD *)(SystemScb + 192);
    v43 = v8;
    v56 = v8;
    v49 = *(_QWORD *)(SystemScb + 184);
    if ( v7 )
      v9 = *(unsigned __int8 *)(v7 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    v43 = 0LL;
    v56 = 0LL;
    v50 = 0LL;
    v49 = 0LL;
    v9 = 1;
  }
  v42 = v9;
  if ( (unsigned int)(v9 - 2) > 2 && v9 != 6 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12894Bu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214796;
      goto LABEL_17;
    }
    return v10;
  }
  if ( *(_DWORD *)(v8 + 6796) < 2u )
  {
    v10 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000479, 0x128955u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214806;
      goto LABEL_17;
    }
    return v10;
  }
  v53 = *(_DWORD *)(v5 + 80) & 2;
  v13 = *(unsigned int *)(v4 + 16);
  v14 = *(unsigned int *)(v4 + 8);
  v45 = v14;
  if ( (unsigned int)v13 < 0xC0 )
  {
    v10 = -1073741578;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000F6, 0x12897Au);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741578, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214843;
      goto LABEL_17;
    }
    return v10;
  }
  v15 = *(_QWORD *)(a2 + 24);
  v48 = v15;
  if ( *(_DWORD *)v15 != 1232 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x128982u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214851;
      goto LABEL_17;
    }
    return v10;
  }
  if ( (*(_DWORD *)(v15 + 4) & 1) != 0 && (unsigned int)v13 < 0xE0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 0x12898Au);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225717LL;
    v16 = 1214859;
LABEL_51:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F5, v16);
    return 3221225717LL;
  }
  if ( (unsigned int)v14 < 0x4D0 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x128991u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214866;
      goto LABEL_17;
    }
    return v10;
  }
  if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
  {
    if ( *(_DWORD *)(v15 + 192) != 32 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 0x1289A2u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225717LL;
      v16 = 1214883;
      goto LABEL_51;
    }
    if ( (*(_DWORD *)(v15 + 196) & 0xFFFFFFFE) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 0x1289A8u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225717LL;
      v16 = 1214889;
      goto LABEL_51;
    }
    v46 = *(__m128i *)(v15 + 192);
    v17 = *(__m128i *)(v15 + 208);
    v55 = v17;
    v47 = v17;
    if ( (v46.m128i_i8[4] & 1) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        v18 = _mm_cvtsi128_si32(_mm_srli_si128(v17, 8));
        v40 = v17.m128i_i64[0];
        v46.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(&v46), 8));
        McTemplateU0qid_EtwWriteTransfer(v13, v14, v46.m128i_i32[2], v17.m128i_i64[0], v18);
LABEL_62:
        v8 = v43;
        goto LABEL_71;
      }
    }
    else if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
           && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
    {
      v18 = _mm_cvtsi128_si32(_mm_srli_si128(v17, 8));
      v40 = v17.m128i_i64[0];
      McTemplateU0ppd_EtwWriteTransfer(v13, &fsctrl_c35262, SystemScb, v17.m128i_i64[0], v18);
      v46.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(&v46), 8));
      goto LABEL_62;
    }
    v18 = _mm_cvtsi128_si32(_mm_srli_si128(v17, 8));
    v46.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(&v46), 8));
  }
  else
  {
    v17.m128i_i64[0] = 0LL;
    v55 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v46.m128i_i32[0] = 32;
    if ( v9 == 4 )
    {
      *(__int64 *)((char *)v46.m128i_i64 + 4) = 1LL;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        McTemplateU0q_EtwWriteTransfer(v13, (__int64)&fsctrl_c35285, 0);
        v17.m128i_i64[0] = 0LL;
        v8 = v43;
      }
    }
    v18 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
  }
  v40 = v17.m128i_i64[0];
LABEL_71:
  v19 = *(_DWORD *)(v49 + 176);
  if ( (v19 & 0x10000000) == 0 && (v19 & 0x20000) != 0 )
  {
    v10 = -1073740680;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000478, 0x1289E8u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740680, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214953;
      goto LABEL_17;
    }
    return v10;
  }
  v20 = *(unsigned __int16 *)(v50 + 104);
  if ( (v20 & 0x200) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v55.m128i_i64[1] = *(_QWORD *)(v8 + 248) + 32LL;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*(unsigned __int16 *)(v50 + 16) >> 1, &fsctrl_c35314, KeGetCurrentThread());
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x128A02u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214979;
      goto LABEL_17;
    }
    return v10;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0xA000021) != 1 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v20 = *(unsigned int *)(v8 + 4);
    if ( (v20 & 0x20) != 0 )
    {
      v10 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x128A14u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1214997;
        goto LABEL_17;
      }
      return v10;
    }
    if ( (v20 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x128A1Fu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x128A20u);
      return 3221226094LL;
    }
    if ( (v20 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x128A28u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1215017;
        goto LABEL_17;
      }
      return v10;
    }
  }
  if ( (*(_DWORD *)(SystemScb + 512) & 0x1000000) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v10 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0x128A34u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1215029;
      goto LABEL_17;
    }
    return v10;
  }
  if ( *(_QWORD *)(SystemScb + 528) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v20, &fsctrl_c35392, SystemScb);
    }
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x128A47u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1215048;
      goto LABEL_17;
    }
    return v10;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent(Event, SynchronizationEvent, 0);
  Event[1].Header.LockNV = *(_DWORD *)(v15 + 4);
  LODWORD(v49) = *(_DWORD *)(v15 + 8);
  v22 = *(_QWORD *)(a2 + 24);
  if ( (*(_DWORD *)(v48 + 4) & 4) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v21, (__int64)&fsctrl_c35433);
    }
    memset((void *)(v22 + 4), 0, 0xBCuLL);
    *(_DWORD *)v22 = 1232;
    *(_QWORD *)(a2 + 56) = 192LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0, 1);
    return 0LL;
  }
  Event[6].Header.WaitListHead.Blink = (_LIST_ENTRY *)(v22 + 224);
  *(_WORD *)(v22 + 224) = 24;
  v23 = 0LL;
  WORD1(Event[6].Header.WaitListHead.Blink->Flink) = 0;
  WORD2(Event[6].Header.WaitListHead.Blink->Flink) = 0;
  HIWORD(Event[6].Header.WaitListHead.Blink->Flink) = 62;
  if ( v45 > 0x4D0 )
  {
    v24 = v45 - 1232;
    if ( v45 - 1232 >= 0x4000 )
      v24 = 0x4000;
    HIWORD(Event[6].Header.WaitListHead.Blink->Flink) += v24 >> 4;
  }
  v25 = v42;
  if ( v42 == 4 )
  {
    NtfsAcquireSharedVcb(a1, v43, 1);
    v39 = 1;
    v26 = (_QWORD *)v43;
    if ( (*(_DWORD *)(v43 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x128AA7u);
      v41 = -1073741202;
LABEL_132:
      LOBYTE(v23) = 0;
      goto LABEL_212;
    }
    v25 = 4;
    v23 = 0LL;
  }
  else
  {
    v26 = (_QWORD *)v43;
  }
  if ( v25 == 4 )
  {
    SystemScb = NtfsScrubGetSystemScb(v26, v46.m128i_i32[2]);
    v51 = SystemScb;
    if ( !SystemScb )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F5, 0x128ABCu);
        LOBYTE(v23) = 0;
      }
      v41 = -1073741579;
      goto LABEL_212;
    }
  }
  v44 = v23;
  v27 = v40;
  while ( 1 )
  {
    while ( 1 )
    {
      v48 = v23;
      v45 = v23;
      v29 = NtfsScrubDataInternal(a1, a2, v50, SystemScb, (__int64)Event, v27, v18, &v48, &v45);
      v41 = v29;
      Blink = v29 + 0x80000000;
      if ( (int)Blink < 0 || v29 == -1073741807 )
      {
        v23 = 0LL;
        if ( (Event[5].Header.LockNV < 0 || Event[5].Header.WaitListHead.Flink || Event[5].Header.WaitListHead.Blink)
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pdiiiiq_EtwWriteTransfer(
            WORD2(Event[6].Header.WaitListHead.Blink->Flink),
            v28,
            SystemScb,
            Event[5].Header.Lock,
            (char)Event[5].Header.WaitListHead.Flink,
            (char)Event[5].Header.WaitListHead.Blink,
            (char)Event[6].Header.WaitListHead.Flink,
            Event[6].Header.Type,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink));
          goto LABEL_154;
        }
      }
      else
      {
        v23 = 0LL;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pdiiq_EtwWriteTransfer(
            WORD2(Event[6].Header.WaitListHead.Blink->Flink),
            v28,
            SystemScb,
            v29,
            (char)Event[5].Header.WaitListHead.Flink,
            (char)Event[5].Header.WaitListHead.Blink,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink));
LABEL_154:
          v23 = 0LL;
        }
      }
      if ( v29 != -1073741807 )
        break;
      v31 = 0;
      v52 = 0;
      v32 = 0;
      if ( Event[5].Header.LockNV < 0
        || Event[5].Header.WaitListHead.Flink
        || Event[5].Header.WaitListHead.Blink
        || (Blink = (__int64)Event[6].Header.WaitListHead.Blink,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink) == HIWORD(Event[6].Header.WaitListHead.Blink->Flink)) )
      {
        v32 = 1;
        v33 = v42;
        if ( v42 != 4 )
          goto LABEL_171;
        v31 = v46.m128i_i32[2] + 1;
        v52 = v46.m128i_i32[2] + 1;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(Blink, (__int64)&fsctrl_c35588, v31);
        }
      }
      else
      {
        v33 = v42;
      }
      if ( v33 != 4 )
      {
LABEL_171:
        SystemScb = 0LL;
        v51 = 0LL;
LABEL_172:
        memset((void *)v22, 0, 0xC0uLL);
        *(_DWORD *)v22 = 1232;
        LOBYTE(v23) = 0;
        *(_DWORD *)(v22 + 4) = SystemScb != 0;
        *(_DWORD *)(v22 + 8) = Event[5].Header.Lock;
        *(LIST_ENTRY *)(v22 + 32) = Event[5].Header.WaitListHead;
        *(_QWORD *)(v22 + 16) = Event[6].Header.WaitListHead.Flink;
        *(_QWORD *)(v22 + 24) = *(_QWORD *)&Event[6].Header.Lock;
        *(_QWORD *)(v22 + 48) = v31;
        *(_QWORD *)(a2 + 56) = 192LL;
        v35 = *(_DWORD *)(v22 + 4);
        if ( (v35 & 1) != 0 )
        {
          *(__m128i *)(v22 + 192) = v46;
          *(__m128i *)(v22 + 208) = v55;
          *(_WORD *)(v22 + 56) = 32;
          *(_DWORD *)(v22 + 4) = v35 | 0x40000;
          *(_QWORD *)(a2 + 56) += 32LL;
          goto LABEL_209;
        }
        if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) )
        {
          v36 = 16 * (unsigned int)WORD2(Event[6].Header.WaitListHead.Blink->Flink) + 8;
          memmove((void *)(v22 + 192), Event[6].Header.WaitListHead.Blink, v36);
          *(_WORD *)(v22 + 58) = 192;
          *(_DWORD *)(v22 + 4) |= 0x20000u;
          *(_QWORD *)(a2 + 56) += v36;
          LOBYTE(v23) = 0;
        }
LABEL_211:
        v41 = 0;
        goto LABEL_212;
      }
      SystemScb = NtfsScrubGetSystemScb((_QWORD *)v43, v46.m128i_i32[2] + 1);
      v51 = SystemScb;
      if ( !SystemScb )
        goto LABEL_172;
      v46.m128i_i32[2] = v34;
      v27 = v23;
      v47.m128i_i64[0] = v23;
      v47.m128i_i32[2] = v23;
      if ( v32 )
      {
        v55 = v47;
        goto LABEL_172;
      }
      v55 = v47;
      v18 = v23;
    }
    if ( v29 < 0 )
      break;
    v27 = v48;
    v47.m128i_i64[0] = v48;
    v18 = v45;
    v47.m128i_i32[2] = v45;
    ++v44;
    if ( v53 )
    {
      IsThreadTerminating = PsIsThreadTerminating(KeGetCurrentThread());
      v23 = 0LL;
      if ( IsThreadTerminating )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x128BABu);
          LOBYTE(v23) = 0;
        }
        v41 = -1073741749;
        goto LABEL_212;
      }
      SystemScb = v51;
      v18 = v47.m128i_u32[2];
      v27 = v47.m128i_i64[0];
    }
    if ( (_DWORD)v49 && v44 >= (unsigned int)v49
      || *(_BYTE *)(a2 + 68)
      || Event[5].Header.LockNV < 0
      || Event[5].Header.WaitListHead.Flink
      || Event[5].Header.WaitListHead.Blink
      || (Blink = (__int64)Event[6].Header.WaitListHead.Blink,
          WORD2(Event[6].Header.WaitListHead.Blink->Flink) == HIWORD(Event[6].Header.WaitListHead.Blink->Flink)) )
    {
      v38 = 0;
      v54 = 0;
      if ( (Event[5].Header.WaitListHead.Flink || Event[5].Header.WaitListHead.Blink) && v42 == 4 )
      {
        v38 = v46.m128i_i32[2] + 1;
        v54 = v46.m128i_i32[2] + 1;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(Blink, (__int64)&fsctrl_c35776, v38);
        }
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        McTemplateU0pqqq_EtwWriteTransfer(
          WORD2(Event[6].Header.WaitListHead.Blink->Flink),
          v27,
          SystemScb,
          v44,
          *(_BYTE *)(a2 + 68),
          WORD2(Event[6].Header.WaitListHead.Blink->Flink));
      }
      memset((void *)v22, 0, 0xC0uLL);
      *(_DWORD *)v22 = 1232;
      *(_DWORD *)(v22 + 4) = 1;
      *(_DWORD *)(v22 + 8) = Event[5].Header.Lock;
      *(LIST_ENTRY *)(v22 + 32) = Event[5].Header.WaitListHead;
      *(_QWORD *)(v22 + 16) = Event[6].Header.WaitListHead.Flink;
      *(_QWORD *)(v22 + 24) = *(_QWORD *)&Event[6].Header.Lock;
      *(_QWORD *)(v22 + 48) = v38;
      *(_QWORD *)(a2 + 56) = 192LL;
      *(__m128i *)(v22 + 192) = v46;
      *(__m128i *)(v22 + 208) = v47;
      *(_WORD *)(v22 + 56) = 32;
      *(_DWORD *)(v22 + 4) |= 0x40000u;
      *(_QWORD *)(a2 + 56) += 32LL;
      LOBYTE(v23) = 0;
LABEL_209:
      if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) )
      {
        *(_WORD *)(v22 + 58) = 224;
        *(_DWORD *)(v22 + 4) |= 0x20000u;
        *(_QWORD *)(a2 + 56) += 8LL;
        *(_QWORD *)(a2 + 56) += 16LL * WORD2(Event[6].Header.WaitListHead.Blink->Flink);
      }
      goto LABEL_211;
    }
    v55 = v47;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v29 < 0xFFFFFFED
    && v29 != -1073741802
    && (unsigned int)(v29 + 2147483643) > 1
    && v29 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v29, 0x128B92u);
    goto LABEL_132;
  }
LABEL_212:
  if ( v39 != (_BYTE)v23 )
    NtfsReleaseVcb(a1, v43);
  if ( NtfsStatusDebugFlags
    && v41
    && v41 != 294
    && v41 - 298 > 1
    && v41 < 0xFFFFFFED
    && v41 != -1073741802
    && v41 + 2147483643 > 1
    && v41 != -1073741807
    && v41 != 259
    && v41 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v41, 0x128C1Cu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v41, a2 != 0, (v41 & 0x80000000) == 0);
  v10 = v41;
  if ( NtfsStatusDebugFlags
    && v41
    && v41 != 294
    && v41 - 298 > 1
    && v41 < 0xFFFFFFED
    && v41 != -1073741802
    && v41 + 2147483643 > 1
    && v41 != -1073741807
    && v41 != 259
    && v41 != -1073741608 )
  {
    v11 = 1215518;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  }
  return v10;
}
