/*
 * XREFs of NtfsScrubData
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0pdiiiiq_EtwWriteTransfer
 *     McTemplateU0pdiiq_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     McTemplateU0pqqq_EtwWriteTransfer
 *     McTemplateU0q_EtwWriteTransfer
 *     McTemplateU0qid_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsScrubDataInternal
 *     NtfsScrubGetSystemScb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsScrubData(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // rcx
  __int64 FsContext; // r15
  __int64 FsContext2; // r10
  __int64 v8; // r9
  int v9; // r8d
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 Options; // rcx
  __int64 Length; // rdx
  _IRP *MasterIrp; // r14
  unsigned int v16; // r8d
  __m128i v17; // xmm1
  unsigned int v18; // ebx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  _IRP *v22; // r14
  __int64 v23; // r9
  unsigned __int16 v24; // cx
  int v25; // eax
  _QWORD *v26; // rcx
  LONGLONG v27; // rdx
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
  LONGLONG v40; // [rsp+78h] [rbp-180h]
  unsigned int v41; // [rsp+78h] [rbp-180h]
  int v42; // [rsp+80h] [rbp-178h]
  __int64 v43; // [rsp+88h] [rbp-170h]
  unsigned int v44; // [rsp+90h] [rbp-168h]
  unsigned int v45; // [rsp+94h] [rbp-164h] BYREF
  __m128i v46; // [rsp+98h] [rbp-160h] BYREF
  __m128i v47; // [rsp+A8h] [rbp-150h]
  LONGLONG v48; // [rsp+B8h] [rbp-140h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-138h]
  __int64 v50; // [rsp+C8h] [rbp-130h]
  __int64 v51; // [rsp+D0h] [rbp-128h]
  __int32 v52; // [rsp+D8h] [rbp-120h]
  int v53; // [rsp+DCh] [rbp-11Ch]
  __int32 v54; // [rsp+E0h] [rbp-118h]
  __m128i v55; // [rsp+E8h] [rbp-110h]
  __int64 v56; // [rsp+F8h] [rbp-100h]
  __int64 v57; // [rsp+100h] [rbp-F8h]
  _KEVENT Event[7]; // [rsp+110h] [rbp-E8h] BYREF

  v57 = a1;
  v39 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v51 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v50 = FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    v43 = v8;
    v56 = v8;
    v49 = *(_QWORD *)(FsContext + 184);
    if ( FsContext2 )
    {
      v9 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v9 = 5;
    }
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
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12894Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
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
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000479, 0x128955u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214806;
      goto LABEL_17;
    }
    return v10;
  }
  v53 = FileObject->Flags & 2;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v45 = Length;
  if ( (unsigned int)Options < 0xC0 )
  {
    v10 = -1073741578;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000F6, 0x12897Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741578, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214843;
      goto LABEL_17;
    }
    return v10;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v48 = (LONGLONG)MasterIrp;
  if ( *(_DWORD *)&MasterIrp->Type != 1232 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x128982u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214851;
      goto LABEL_17;
    }
    return v10;
  }
  if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 1) != 0 && (unsigned int)Options < 0xE0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000F5, 0x12898Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225717LL;
    }
    v16 = 1214859;
LABEL_51:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F5, v16);
    return 3221225717LL;
  }
  if ( (unsigned int)Length < 0x4D0 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x128991u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214866;
      goto LABEL_17;
    }
    return v10;
  }
  if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 1) != 0 )
  {
    if ( *((_DWORD *)&MasterIrp->Tail.CompletionKey + 18) != 32 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000F5, 0x1289A2u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225717LL;
      }
      v16 = 1214883;
      goto LABEL_51;
    }
    if ( (*((_DWORD *)&MasterIrp->Tail.CompletionKey + 19) & 0xFFFFFFFE) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000F5, 0x1289A8u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225717LL;
      }
      v16 = 1214889;
      goto LABEL_51;
    }
    v46 = *(__m128i *)(&MasterIrp->Tail.CompletionKey + 9);
    v17 = *(__m128i *)&MasterIrp[1].Type;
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
        McTemplateU0qid_EtwWriteTransfer(Options, Length, v46.m128i_i32[2], v17.m128i_i64[0], v18);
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
      McTemplateU0ppd_EtwWriteTransfer(Options, &fsctrl_c35262, FsContext, v17.m128i_i64[0], v18);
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
        McTemplateU0q_EtwWriteTransfer(Options, &fsctrl_c35285, 0);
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
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000478, 0x1289E8u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740680, a2 != 0LL, 0);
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
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x128A02u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1214979;
      goto LABEL_17;
    }
    return v10;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0xA000021) != 1 )
  {
    a2->IoStatus.Information = 0LL;
    v20 = *(unsigned int *)(v8 + 4);
    if ( (v20 & 0x20) != 0 )
    {
      v10 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x128A14u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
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
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x128A1Fu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x128A20u);
      }
      return 3221226094LL;
    }
    if ( (v20 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x128A28u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1215017;
        goto LABEL_17;
      }
      return v10;
    }
  }
  if ( (*(_DWORD *)(FsContext + 512) & 0x1000000) != 0 )
  {
    a2->IoStatus.Information = 0LL;
    v10 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000008, 0x128A34u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1215029;
      goto LABEL_17;
    }
    return v10;
  }
  if ( *(_QWORD *)(FsContext + 528) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v20, &fsctrl_c35392, FsContext);
    }
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x128A47u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1215048;
      goto LABEL_17;
    }
    return v10;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent(Event, SynchronizationEvent, 0);
  Event[1].Header.Lock = *(_DWORD *)(&MasterIrp->Size + 1);
  LODWORD(v49) = MasterIrp->MdlAddress;
  v22 = a2->AssociatedIrp.MasterIrp;
  if ( (*(_DWORD *)(v48 + 4) & 4) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v21, &fsctrl_c35433);
    }
    memset(&v22->Size + 1, 0, 0xBCuLL);
    *(_DWORD *)&v22->Type = 1232;
    a2->IoStatus.Information = 192LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  Event[6].Header.WaitListHead.Blink = (_LIST_ENTRY *)&v22[1].Flags;
  LOWORD(v22[1].Flags) = 24;
  v23 = 0LL;
  WORD1(Event[6].Header.WaitListHead.Blink->Flink) = 0;
  WORD2(Event[6].Header.WaitListHead.Blink->Flink) = 0;
  HIWORD(Event[6].Header.WaitListHead.Blink->Flink) = 62;
  if ( v45 > 0x4D0 )
  {
    v24 = v45 - 1232;
    if ( v45 - 1232 >= 0x4000 )
    {
      v24 = 0x4000;
    }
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
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x128AA7u);
      }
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
    FsContext = NtfsScrubGetSystemScb(v26, v46.m128i_i32[2]);
    v51 = FsContext;
    if ( !FsContext )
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
      v29 = NtfsScrubDataInternal(a1, a2, v50, FsContext, (__int64)Event, v27, v18, &v48, &v45);
      v41 = v29;
      Blink = v29 + 0x80000000;
      if ( (int)Blink < 0 || v29 == -1073741807 )
      {
        v23 = 0LL;
        if ( (Event[5].Header.Lock < 0 || Event[5].Header.WaitListHead.Flink || Event[5].Header.WaitListHead.Blink)
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pdiiiiq_EtwWriteTransfer(
            WORD2(Event[6].Header.WaitListHead.Blink->Flink),
            v28,
            FsContext,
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
            FsContext,
            v29,
            (char)Event[5].Header.WaitListHead.Flink,
            (char)Event[5].Header.WaitListHead.Blink,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink));
LABEL_154:
          v23 = 0LL;
        }
      }
      if ( v29 != -1073741807 )
      {
        break;
      }
      v31 = 0;
      v52 = 0;
      v32 = 0;
      if ( Event[5].Header.Lock < 0
        || Event[5].Header.WaitListHead.Flink
        || Event[5].Header.WaitListHead.Blink
        || (Blink = (__int64)Event[6].Header.WaitListHead.Blink,
            WORD2(Event[6].Header.WaitListHead.Blink->Flink) == HIWORD(Event[6].Header.WaitListHead.Blink->Flink)) )
      {
        v32 = 1;
        v33 = v42;
        if ( v42 != 4 )
        {
          goto LABEL_171;
        }
        v31 = v46.m128i_i32[2] + 1;
        v52 = v46.m128i_i32[2] + 1;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer(Blink, &fsctrl_c35588, v31);
        }
      }
      else
      {
        v33 = v42;
      }
      if ( v33 != 4 )
      {
LABEL_171:
        FsContext = 0LL;
        v51 = 0LL;
LABEL_172:
        memset(v22, 0, 0xC0uLL);
        *(_DWORD *)&v22->Type = 1232;
        LOBYTE(v23) = 0;
        *(_DWORD *)(&v22->Size + 1) = FsContext != 0;
        LODWORD(v22->MdlAddress) = Event[5].Header.Lock;
        v22->ThreadListEntry = Event[5].Header.WaitListHead;
        *(_QWORD *)&v22->Flags = Event[6].Header.WaitListHead.Flink;
        v22->AssociatedIrp.MasterIrp = *(_IRP **)&Event[6].Header.Lock;
        v22->IoStatus.Pointer = (PVOID)v31;
        a2->IoStatus.Information = 192LL;
        v35 = *(_DWORD *)(&v22->Size + 1);
        if ( (v35 & 1) != 0 )
        {
          *(__m128i *)(&v22->Tail.CompletionKey + 9) = v46;
          *(__m128i *)&v22[1].Type = v55;
          LOWORD(v22->IoStatus.Information) = 32;
          *(_DWORD *)(&v22->Size + 1) = v35 | 0x40000;
          a2->IoStatus.Information += 32LL;
          goto LABEL_209;
        }
        if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) )
        {
          v36 = 16 * (unsigned int)WORD2(Event[6].Header.WaitListHead.Blink->Flink) + 8;
          memmove(&v22->Tail.CompletionKey + 9, Event[6].Header.WaitListHead.Blink, v36);
          WORD1(v22->IoStatus.Information) = 192;
          *(_DWORD *)(&v22->Size + 1) |= 0x20000u;
          a2->IoStatus.Information += v36;
          LOBYTE(v23) = 0;
        }
LABEL_211:
        v41 = 0;
        goto LABEL_212;
      }
      FsContext = NtfsScrubGetSystemScb((_QWORD *)v43, v46.m128i_i32[2] + 1);
      v51 = FsContext;
      if ( !FsContext )
      {
        goto LABEL_172;
      }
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
    {
      break;
    }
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
      FsContext = v51;
      v18 = v47.m128i_u32[2];
      v27 = v47.m128i_i64[0];
    }
    if ( (_DWORD)v49 && v44 >= (unsigned int)v49
      || a2->Cancel
      || Event[5].Header.Lock < 0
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
          McTemplateU0q_EtwWriteTransfer(Blink, &fsctrl_c35776, v38);
        }
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        McTemplateU0pqqq_EtwWriteTransfer(
          WORD2(Event[6].Header.WaitListHead.Blink->Flink),
          v27,
          FsContext,
          v44,
          a2->Cancel,
          WORD2(Event[6].Header.WaitListHead.Blink->Flink));
      }
      memset(v22, 0, 0xC0uLL);
      *(_DWORD *)&v22->Type = 1232;
      *(_DWORD *)(&v22->Size + 1) = 1;
      LODWORD(v22->MdlAddress) = Event[5].Header.Lock;
      v22->ThreadListEntry = Event[5].Header.WaitListHead;
      *(_QWORD *)&v22->Flags = Event[6].Header.WaitListHead.Flink;
      v22->AssociatedIrp.MasterIrp = *(_IRP **)&Event[6].Header.Lock;
      v22->IoStatus.Pointer = (PVOID)v38;
      a2->IoStatus.Information = 192LL;
      *(__m128i *)(&v22->Tail.CompletionKey + 9) = v46;
      *(__m128i *)&v22[1].Type = v47;
      LOWORD(v22->IoStatus.Information) = 32;
      *(_DWORD *)(&v22->Size + 1) |= 0x40000u;
      a2->IoStatus.Information += 32LL;
      LOBYTE(v23) = 0;
LABEL_209:
      if ( WORD2(Event[6].Header.WaitListHead.Blink->Flink) )
      {
        WORD1(v22->IoStatus.Information) = 224;
        *(_DWORD *)(&v22->Size + 1) |= 0x20000u;
        a2->IoStatus.Information += 8LL;
        a2->IoStatus.Information += 16LL * WORD2(Event[6].Header.WaitListHead.Blink->Flink);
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
  {
    NtfsReleaseVcb(a1, v43);
  }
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
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v41, 0x128C1Cu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v41, a2 != 0LL, (v41 & 0x80000000) == 0);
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
