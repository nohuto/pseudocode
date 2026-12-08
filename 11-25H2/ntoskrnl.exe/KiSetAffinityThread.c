/*
 * XREFs of KiSetAffinityThread
 * Callers:
 *     KeSetAffinityProcess
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KiSetLegacyAffinityThread
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     EtwTraceIdealProcessor
 *     EtwTraceThreadAffinity
 *     HvlNotifyLongSpinWait
 *     KeSelectIdealProcessor
 *     KiAcquireThreadStateLockForWrite
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadAffinity
 *     KiCpuPartitionCheckAffinitization
 *     KiQueueTebUpdateApc
 *     KiRescheduleThreadAfterAffinityChange
 *     KiUpdateNodeAffinitizedFlag
 *     KiUpdateSharedReadyQueueAffinityThread
 */

void __fastcall KiSetAffinityThread(__int64 a1, struct _SINGLE_LIST_ENTRY *a2, struct _KAFFINITY_EX *a3, char a4)
{
  unsigned int v6; // edi
  struct _KAFFINITY_EX *v7; // rcx
  int v8; // r15d
  unsigned __int16 Size; // dx
  __int64 v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rax
  _BYTE *v13; // r8
  char v14; // di
  char v15; // r13
  char v16; // r13
  __int64 v17; // r8
  int v18; // esi
  unsigned __int16 i; // dx
  unsigned __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned __int16 v23; // ax
  _WORD v25[4]; // [rsp+54h] [rbp-55h] BYREF
  int v26; // [rsp+5Ch] [rbp-4Dh]
  int v27; // [rsp+60h] [rbp-49h]
  int v28; // [rsp+64h] [rbp-45h]
  volatile __int64 *v29; // [rsp+68h] [rbp-41h] BYREF
  __int64 v30; // [rsp+70h] [rbp-39h] BYREF
  struct _KPRCB *v31; // [rsp+78h] [rbp-31h] BYREF
  _GROUP_AFFINITY v32; // [rsp+80h] [rbp-29h] BYREF
  struct _SINGLE_LIST_ENTRY *v33; // [rsp+90h] [rbp-19h]
  __int128 v34; // [rsp+98h] [rbp-11h] BYREF
  _QWORD v35[3]; // [rsp+A8h] [rbp-1h] BYREF

  v33 = a2;
  v29 = 0LL;
  v25[0] = 0;
  v31 = 0LL;
  v32 = 0LL;
  v30 = 0LL;
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  v7 = *(struct _KAFFINITY_EX **)(a1 + 552);
  v27 = *(_DWORD *)(a1 + 588);
  v26 = v27;
  v8 = *(_DWORD *)(a1 + 196);
  Size = v7->Size;
  v28 = v8;
  KiCopyAffinityEx(v7, Size, a3);
  v10 = *(unsigned int *)(a1 + 196);
  v11 = *((_QWORD *)&KiProcessorBlock + v10);
  v12 = *(unsigned __int8 *)(v11 + 208);
  v13 = (_BYTE *)(v11 + 209);
  if ( (unsigned __int16)v12 < a3->Count && ((a3->Bitmap[v12] >> *v13) & 1) != 0 )
  {
    v14 = 0;
  }
  else
  {
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 0);
    v14 = 0;
    for ( i = 0; i < a3->Count; ++i )
    {
      v20 = a3->Bitmap[i];
      if ( v20 )
      {
        v32.Group = i;
        v32.Mask = v20;
        goto LABEL_25;
      }
    }
    i = v32.Group;
LABEL_25:
    v25[0] = (unsigned __int8)*v13;
    v21 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 184LL);
    v35[0] = *(_QWORD *)(v11 + 36464);
    v35[1] = *(_QWORD *)(*(_QWORD *)(v11 + 192) + 128LL);
    if ( i >= *(_WORD *)(v21 + 208) )
    {
      v22 = 0LL;
    }
    else
    {
      v22 = *(_QWORD *)(v21 + 8LL * i + 216);
    }
    v35[2] = v22;
    v23 = KeSelectIdealProcessor(&v32, v25, (__int64)v35, 3u);
    v8 = v23;
    *(_DWORD *)(a1 + 196) = v23;
    LODWORD(v10) = v23;
    v11 = *((_QWORD *)&KiProcessorBlock + v23);
    *(_WORD *)(a1 + 560) = *(unsigned __int8 *)(v11 + 208);
  }
  KiQueueTebUpdateApc(a1, a4);
  v15 = 0;
  if ( (*(_DWORD *)(a1 + 116) & 8) != 0 )
  {
    v18 = v26;
    v14 = 1;
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  else
  {
    v34 = 0LL;
    v16 = KiAcquireThreadStateLockForWrite(
            (struct _KTHREAD *)a1,
            (__int64 *)&v31,
            &v30,
            &v29,
            (volatile signed __int64 **)&v34);
    KiCopyAffinityEx(*(struct _KAFFINITY_EX **)(a1 + 576), *(_WORD *)(*(_QWORD *)(a1 + 576) + 2LL), a3);
    if ( !(unsigned int)KiComputeThreadAffinity((_KTHREAD *)a1) )
    {
      *(_DWORD *)(a1 + 588) = v10;
      *(_WORD *)(a1 + 584) = *(unsigned __int8 *)(v11 + 208);
      KiUpdateNodeAffinitizedFlag((_KTHREAD *)a1);
      KiUpdateSharedReadyQueueAffinityThread(v11, (struct _KTHREAD *)a1);
    }
    v18 = *(_DWORD *)(a1 + 588);
    KiRescheduleThreadAfterAffinityChange(
      a1,
      *(unsigned __int16 **)(a1 + 576),
      v17,
      v16,
      v31,
      &v30,
      (__int64)v29,
      (volatile signed __int64 **)&v34,
      v33);
    v15 = 1;
  }
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 )
  {
    EtwTraceThreadAffinity(a1, *(_WORD *)(a1 + 560), v14, 0, *(unsigned __int16 **)(a1 + 552), 1335);
    if ( v15 )
    {
      EtwTraceThreadAffinity(a1, *(_WORD *)(a1 + 584), v14, 0, *(unsigned __int16 **)(a1 + 576), 1334);
    }
  }
  if ( _bittest((const signed __int32 *)&xmmword_140FC7B50, 0x1Bu) )
  {
    EtwTraceIdealProcessor(a1, 1350, v27, v18);
  }
  if ( _bittest((const signed __int32 *)&xmmword_140FC7B50, 0x1Bu) )
  {
    EtwTraceIdealProcessor(a1, 1351, v28, v8);
  }
  if ( (WORD2(xmmword_140FC7B50) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization(a1, a3, 0, 1);
  }
}
