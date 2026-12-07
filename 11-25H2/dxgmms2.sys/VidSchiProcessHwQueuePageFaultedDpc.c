/*
 * XREFs of VidSchiProcessHwQueuePageFaultedDpc
 * Callers:
 *     VidSchDdiNotifyDpc
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByVal@$03@@U2@U2@U4@U4@U4@U2@U4@U4@U4@U4@U4@U2@U?$_tlgWrapSz@D@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByVal@$03@@446664666664AEBU?$_tlgWrapSz@D@@6@Z
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiValidatePageFaultFlags@@YAXW4_DXGK_PAGE_FAULT_FLAGS@@@Z
 *     _tlgKeywordOn
 *     VidSchiMarkDeviceAsError
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiProcessHwQueuePageFaultedDpc(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rsi
  __int64 v2; // r15
  __int64 v3; // r13
  __int64 v4; // r10
  int v5; // ebx
  _BYTE *v6; // r12
  __int64 v7; // r14
  int v8; // r8d
  __int64 v9; // rdi
  __m128i v10; // xmm1
  unsigned __int64 v11; // xmm0_8
  __int64 v12; // rcx
  int v13; // eax
  const void *v14; // rcx
  __int64 v15; // r14
  _BYTE *v16; // r8
  __int64 v17; // rcx
  _BYTE *v18; // rdx
  char v19; // al
  _BYTE *v20; // rax
  _BYTE *v21; // r8
  __int64 v22; // rcx
  _BYTE *v23; // rdx
  char v24; // al
  _BYTE *v25; // rax
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r10
  __int16 v30; // r11
  __int64 v31; // rcx
  __int64 v32; // [rsp+B0h] [rbp-80h] BYREF
  unsigned __int64 v33; // [rsp+B8h] [rbp-78h] BYREF
  int v34; // [rsp+C0h] [rbp-70h] BYREF
  int v35; // [rsp+C4h] [rbp-6Ch] BYREF
  int v36; // [rsp+C8h] [rbp-68h] BYREF
  __int32 v37; // [rsp+CCh] [rbp-64h] BYREF
  __int32 v38; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v40; // [rsp+E0h] [rbp-50h] BYREF
  _QWORD v41[2]; // [rsp+E8h] [rbp-48h] BYREF
  char v42; // [rsp+F8h] [rbp-38h]
  int v43; // [rsp+FCh] [rbp-34h]
  void *v44; // [rsp+100h] [rbp-30h] BYREF
  __int64 v45; // [rsp+108h] [rbp-28h] BYREF
  __m128i v46; // [rsp+110h] [rbp-20h] BYREF
  __int128 v47; // [rsp+120h] [rbp-10h] BYREF
  __m128i v48; // [rsp+130h] [rbp+0h] BYREF
  __int128 v49; // [rsp+140h] [rbp+10h] BYREF
  __m128i v50; // [rsp+150h] [rbp+20h]
  __int128 v51; // [rsp+160h] [rbp+30h]
  __m128i v52; // [rsp+170h] [rbp+40h]
  __int128 v53; // [rsp+180h] [rbp+50h]
  _BYTE v54[112]; // [rsp+190h] [rbp+60h] BYREF
  int v55; // [rsp+210h] [rbp+E0h] BYREF
  int v56; // [rsp+218h] [rbp+E8h] BYREF
  int v57; // [rsp+220h] [rbp+F0h] BYREF
  int v58; // [rsp+228h] [rbp+F8h] BYREF

  Next = ListEntry[2].Next;
  v46 = *(__m128i *)((char *)&ListEntry[2] + 8);
  v50 = v46;
  v47 = *(__int128 *)((char *)&ListEntry[3] + 8);
  v51 = v47;
  v48 = *(__m128i *)((char *)&ListEntry[4] + 8);
  v52 = v48;
  v49 = *(__int128 *)((char *)&ListEntry[5] + 8);
  v53 = v49;
  ExpInterlockedPushEntrySList((PSLIST_HEADER)&Next[720], ListEntry);
  v2 = (int)v49;
  v3 = *((_QWORD *)&Next[1].Next + 1);
  v56 = 0;
  VidSchiValidatePageFaultFlags(v49);
  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v54, (unsigned __int64 *)(v3 + 1984), 1, 1);
  v32 = 0LL;
  v4 = v47;
  v5 = DWORD2(v53);
  v6 = 0LL;
  v55 = 0;
  v7 = 0LL;
  v41[1] = v41;
  v41[0] = v41;
  v8 = _mm_cvtsi128_si32(_mm_srli_si128(v48, 12));
  v9 = 0LL;
  v40 = v3;
  v10 = _mm_srli_si128(v48, 8);
  v11 = _mm_srli_si128(v46, 8).m128i_u64[0];
  v33 = v11;
  v42 = 0;
  v43 = 2;
  v57 = v8;
  v58 = _mm_cvtsi128_si32(v10);
  v39 = v47;
  if ( (v2 & 2) == 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v51 + 1) + 40LL) + 40LL);
    goto LABEL_9;
  }
  if ( (v2 & 0x40) != 0 )
  {
    v12 = *(_QWORD *)(*((_QWORD *)&v51 + 1) + 8LL);
LABEL_9:
    v9 = *(_QWORD *)(v12 + 8);
    v7 = *(_QWORD *)(v9 + 40);
    v56 = *(_DWORD *)(v9 + 200);
    v6 = *(_BYTE **)(v7 + 2648);
    v32 = *(_QWORD *)(v7 + 2656);
    v13 = *(_DWORD *)(v12 + 88);
    *(_DWORD *)(v9 + 220) = v8;
    v55 = v13;
    *(_QWORD *)(v9 + 208) = v4;
    *(_DWORD *)(v9 + 216) = _mm_cvtsi128_si32(v10);
    *(_DWORD *)(v9 + 224) = v2;
    *(_QWORD *)(v9 + 232) = v11;
    *(_DWORD *)(v9 + 228) = v5;
    VidSchiMarkDeviceAsError((struct HwQueueStagingList *)&v40, v9, 9LL, 0LL);
    goto LABEL_10;
  }
  if ( (v2 & 0xC) == 0 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 13LL, v2, *((__int64 *)&v51 + 1), v50.m128i_i64[1]);
    WdLogGlobalForLineNumber = 906;
  }
  if ( (v2 & 0x80u) != 0LL )
  {
    v6 = *(_BYTE **)(*((_QWORD *)&v51 + 1) + 96LL);
    v7 = *(_QWORD *)(*((_QWORD *)&v51 + 1) + 24LL);
    v32 = *(_QWORD *)(*((_QWORD *)&v51 + 1) + 40LL);
  }
LABEL_10:
  if ( g_PageFaultDebugMode || KdRefreshDebuggerNotPresent() )
  {
    v15 = v33;
  }
  else
  {
    if ( v7 )
    {
      v14 = *(const void **)(v7 + 2656);
    }
    else
    {
      v14 = 0LL;
    }
    v15 = v33;
    DbgPrintEx(
      0x65u,
      0,
      "\n"
      "The GPU Scheduler detected a HW queue page fault at GPU VA 0x%I64X.\n"
      "We broke into the debugger to allow a chance for debugging this issue.\n"
      "Run \"!dxgkdx.gpuva -a %d -p 0x%p -o %d 0x%I64X[ -h]\" command for more info.\n"
      "To disable debug breaks on page fault, run \"?? dxgmms2!g_PageFaultDebugMode=1\" command,\n"
      "or \"ed 0x%p 1\"\n"
      "\n",
      v33,
      HIWORD(Next->Next),
      v14,
      *(_DWORD *)(v3 + 4),
      v33,
      &g_PageFaultDebugMode);
    __debugbreak();
  }
  if ( (v2 & 4) != 0 )
  {
    if ( !LODWORD(Next[135].Next) )
    {
      v16 = (_BYTE *)(v3 + 3269);
      if ( !v6 )
      {
        goto LABEL_27;
      }
      v17 = 15LL;
      v18 = (_BYTE *)(v3 + 3269);
      do
      {
        if ( v17 == -2147483631 )
        {
          break;
        }
        v19 = v18[v6 - v16];
        if ( !v19 )
        {
          break;
        }
        *v18++ = v19;
        --v17;
      }
      while ( v17 );
      v20 = v18 - 1;
      if ( v17 )
      {
        v20 = v18;
      }
      *v20 = 0;
      if ( !v17 )
      {
LABEL_27:
        *v16 = 0;
      }
      *(_DWORD *)(v3 + 3284) = v55;
      LODWORD(Next[135].Next) = 1;
    }
  }
  else if ( (v2 & 8) != 0 && !*((_DWORD *)&Next[134].Next + 3) )
  {
    v21 = (char *)&Next[135].Next + 4;
    if ( !v6 )
    {
      goto LABEL_40;
    }
    v22 = 15LL;
    v23 = (char *)&Next[135].Next + 4;
    do
    {
      if ( v22 == -2147483631 )
      {
        break;
      }
      v24 = v23[v6 - v21];
      if ( !v24 )
      {
        break;
      }
      *v23++ = v24;
      --v22;
    }
    while ( v22 );
    v25 = v23 - 1;
    if ( v22 )
    {
      v25 = v23;
    }
    *v25 = 0;
    if ( !v22 )
    {
LABEL_40:
      *v21 = 0;
    }
    v26 = v55;
    *((_QWORD *)&Next[136].Next + 1) = v32;
    HIDWORD(Next[136].Next) = v26;
    *((_DWORD *)&Next[134].Next + 3) = 1;
    if ( v9 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v9 + 24));
      Next[89].Next = (_SLIST_ENTRY *)v9;
    }
  }
  if ( (unsigned int)dword_140082048 > 5 && tlgKeywordOn((__int64)&dword_140082048, 0x400000000010LL) )
  {
    v31 = *(_QWORD *)(v3 + 16);
    v45 = v29;
    v34 = v5 & 1;
    v36 = DWORD1(v53);
    v37 = v52.m128i_i32[1];
    v38 = v52.m128i_i32[0];
    *(_QWORD *)&v47 = v50.m128i_i64[0];
    v46.m128i_i64[0] = v15;
    LODWORD(v33) = v2;
    LODWORD(v32) = v28;
    v35 = v5 >> 1;
    v48.m128i_i64[0] = *(_QWORD *)(v31 + 1976);
    *(_QWORD *)&v49 = *(_QWORD *)(v31 + 412);
    v44 = v6;
    LOWORD(v55) = v30;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v31,
      byte_140076495,
      v27,
      v28,
      (__int64)&v55,
      (__int64)&v49,
      (unsigned __int16 **)&v48,
      (__int64)&v32,
      (__int64)&v47,
      (__int64)&v39,
      (__int64)&v58,
      (__int64)&v57,
      (__int64)&v33,
      (__int64)&v46,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v45,
      &v44,
      (__int64)&v56);
  }
  *(_QWORD *)(v3 + 1480) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v3 + 1448), 0, 0);
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v40);
  AcquireSpinLock::Release((AcquireSpinLock *)v54);
}
