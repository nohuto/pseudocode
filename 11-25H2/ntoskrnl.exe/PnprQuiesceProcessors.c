/*
 * XREFs of PnprQuiesceProcessors
 * Callers:
 *     PnprQuiesce
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeEnumerateNextProcessor
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KeRemoveProcessorAffinityEx
 *     KeSuspendClockTimerSafe
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     PnprGetMillisecondCounter
 */

__int64 PnprQuiesceProcessors()
{
  int v0; // edx
  void *v1; // rbx
  unsigned __int8 CurrentIrql; // cl
  __int64 v3; // rsi
  ULONG *v4; // rdi
  ULONG *v5; // rax
  unsigned __int16 *v6; // rcx
  __int64 v7; // rdx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  unsigned __int16 *v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 result; // rax
  unsigned int MillisecondCounter; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int16 *v32; // rcx
  ULONG *v33; // rax
  __int64 v34; // rdx
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  unsigned int v42; // r8d
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // rdx
  int v48; // ebx
  int v49; // eax
  __int64 v50; // rcx
  int v51; // eax
  int v52; // eax
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  unsigned __int16 *v60; // rax
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  char DeferredContext; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int DeferredContext_4; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned __int16 *v70[2]; // [rsp+30h] [rbp-D8h] BYREF
  _KDPC Dpc; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v72; // [rsp+80h] [rbp-88h]
  unsigned __int16 v73; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 *v74; // [rsp+90h] [rbp-78h]

  memset_0(&v73, 0, 0x108uLL);
  memset((void *)&Dpc.Number, 0, 62);
  LODWORD(v72) = 0;
  DeferredContext_4 = 0;
  v1 = (void *)*(unsigned int *)(PnprContext + 176);
  CurrentIrql = KeGetCurrentIrql();
  v3 = 2LL;
  __writecr8(2uLL);
  if ( KiIrqlFlags != LOBYTE(Dpc.Number) )
  {
    LOBYTE(v0) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v0);
  }
  KeInitializeDpc((PRKDPC)&Dpc.DpcListEntry, PnprQuiesceProcessorDpc, &DeferredContext);
  v4 = &KeActiveProcessors;
  BYTE1(Dpc.DpcListEntry.Next) = 2;
  v5 = &KeActiveProcessors;
  v6 = &v73;
  v7 = 2LL;
  do
  {
    v8 = *((_OWORD *)v5 + 1);
    *(_OWORD *)v6 = *(_OWORD *)v5;
    v9 = *((_OWORD *)v5 + 2);
    *((_OWORD *)v6 + 1) = v8;
    v10 = *((_OWORD *)v5 + 3);
    *((_OWORD *)v6 + 2) = v9;
    v11 = *((_OWORD *)v5 + 4);
    *((_OWORD *)v6 + 3) = v10;
    v12 = *((_OWORD *)v5 + 5);
    *((_OWORD *)v6 + 4) = v11;
    v13 = *((_OWORD *)v5 + 6);
    *((_OWORD *)v6 + 5) = v12;
    v14 = *((_OWORD *)v5 + 7);
    v5 += 32;
    *((_OWORD *)v6 + 6) = v13;
    v6 += 64;
    *((_OWORD *)v6 - 1) = v14;
    --v7;
  }
  while ( v7 );
  v15 = PnprContext;
  *(_QWORD *)v6 = *(_QWORD *)v5;
  KeRemoveProcessorAffinityEx(&v73, *(_DWORD *)(v15 + 180));
  v70[1] = v74;
  v70[0] = &v73;
  LOWORD(Dpc.TargetInfoAsUlong) = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(&DeferredContext_4, v70) )
  {
    if ( !v72 )
    {
      WORD1(Dpc.DpcListEntry.Next) = DeferredContext_4 + 2048;
    }
    DeferredContext = 0;
    KeInsertQueueDpc((PRKDPC)&Dpc.DpcListEntry, v1, (PVOID)DeferredContext_4);
    while ( !DeferredContext )
    {
      _mm_pause();
    }
  }
  v16 = *(unsigned int *)(PnprContext + 64);
  if ( (v16 & 0x20) != 0 && (int)guard_dispatch_icall_no_overrides(v16) < 0 )
  {
    v17 = PnprContext;
    v18 = *(_DWORD *)(PnprContext + 33288);
    if ( !v18 )
    {
      v18 = 2455;
    }
    *(_DWORD *)(PnprContext + 33288) = v18;
    v19 = *(_DWORD *)(v17 + 33292);
    if ( !v19 )
    {
      v19 = 1;
    }
    *(_DWORD *)(v17 + 33292) = v19;
    v20 = &v73;
    do
    {
      v21 = *((_OWORD *)v20 + 1);
      *(_OWORD *)v4 = *(_OWORD *)v20;
      v22 = *((_OWORD *)v20 + 2);
      *((_OWORD *)v4 + 1) = v21;
      v23 = *((_OWORD *)v20 + 3);
      *((_OWORD *)v4 + 2) = v22;
      v24 = *((_OWORD *)v20 + 4);
      *((_OWORD *)v4 + 3) = v23;
      v25 = *((_OWORD *)v20 + 5);
      *((_OWORD *)v4 + 4) = v24;
      v26 = *((_OWORD *)v20 + 6);
      *((_OWORD *)v4 + 5) = v25;
      v27 = *((_OWORD *)v20 + 7);
      v20 += 64;
      *((_OWORD *)v4 + 6) = v26;
      v4 += 32;
      *((_OWORD *)v4 - 1) = v27;
      --v3;
    }
    while ( v3 );
LABEL_20:
    result = *(_QWORD *)v20;
    *(_QWORD *)v4 = result;
    return result;
  }
  guard_dispatch_icall_no_overrides(0LL, *(_QWORD *)(PnprContext + 33176));
  KeSuspendClockTimerSafe();
  MillisecondCounter = PnprGetMillisecondCounter(0);
  v31 = PnprContext;
  *(_QWORD *)(PnprContext + 33296) = MillisecondCounter;
  _InterlockedAdd((volatile signed __int32 *)(v31 + 184), 1u);
  while ( *(_DWORD *)(PnprContext + 184) < (int)v1 )
  {
    _mm_pause();
  }
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(PnprContext + 192), 1u);
    while ( *(_DWORD *)(PnprContext + 192) < (int)v1 )
    {
      _mm_pause();
    }
    LOBYTE(v30) = 1;
    guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33184), v30);
    *(_DWORD *)(PnprContext + 33304) = PnprGetMillisecondCounter(0);
  }
  v32 = &v73;
  v33 = &KeActiveProcessors;
  v34 = 2LL;
  do
  {
    v35 = *((_OWORD *)v33 + 1);
    *(_OWORD *)v32 = *(_OWORD *)v33;
    v36 = *((_OWORD *)v33 + 2);
    *((_OWORD *)v32 + 1) = v35;
    v37 = *((_OWORD *)v33 + 3);
    *((_OWORD *)v32 + 2) = v36;
    v38 = *((_OWORD *)v33 + 4);
    *((_OWORD *)v32 + 3) = v37;
    v39 = *((_OWORD *)v33 + 5);
    *((_OWORD *)v32 + 4) = v38;
    v40 = *((_OWORD *)v33 + 6);
    *((_OWORD *)v32 + 5) = v39;
    v41 = *((_OWORD *)v33 + 7);
    v33 += 32;
    *((_OWORD *)v32 + 6) = v40;
    v32 += 64;
    *((_OWORD *)v32 - 1) = v41;
    --v34;
  }
  while ( v34 );
  v42 = 0;
  *(_QWORD *)v32 = *(_QWORD *)v33;
  v43 = *(_QWORD *)(PnprContext + 16);
  if ( *(_DWORD *)(v43 + 8) )
  {
    do
    {
      v44 = v42++;
      *((_QWORD *)&KeActiveProcessors + v44 + 1) &= ~*(_QWORD *)(*(_QWORD *)v43 + 8 * v44);
    }
    while ( v42 < *(_DWORD *)(v43 + 8) );
  }
  v45 = *(_QWORD *)(PnprContext + 16);
  *(_QWORD *)(PnprContext + 200) = 1LL;
  if ( *(_DWORD *)(v45 + 16) )
  {
    v46 = PnprGetMillisecondCounter(0);
    v47 = PnprContext;
    *(_DWORD *)(PnprContext + 33308) = v46;
    v48 = guard_dispatch_icall_no_overrides(1LL, *(_QWORD *)(v47 + 33176));
    v49 = PnprGetMillisecondCounter(0);
    v50 = PnprContext;
    *(_DWORD *)(PnprContext + 33312) = v49;
    if ( v48 < 0 )
    {
      v51 = *(_DWORD *)(v50 + 33288);
      if ( !v51 )
      {
        v51 = 2540;
      }
      *(_DWORD *)(v50 + 33288) = v51;
      v52 = *(_DWORD *)(v50 + 33292);
      if ( !v52 )
      {
        v52 = 1;
      }
      *(_DWORD *)(v50 + 33292) = v52;
      v20 = &v73;
      do
      {
        v53 = *((_OWORD *)v20 + 1);
        *(_OWORD *)v4 = *(_OWORD *)v20;
        v54 = *((_OWORD *)v20 + 2);
        *((_OWORD *)v4 + 1) = v53;
        v55 = *((_OWORD *)v20 + 3);
        *((_OWORD *)v4 + 2) = v54;
        v56 = *((_OWORD *)v20 + 4);
        *((_OWORD *)v4 + 3) = v55;
        v57 = *((_OWORD *)v20 + 5);
        *((_OWORD *)v4 + 4) = v56;
        v58 = *((_OWORD *)v20 + 6);
        *((_OWORD *)v4 + 5) = v57;
        v59 = *((_OWORD *)v20 + 7);
        v20 += 64;
        *((_OWORD *)v4 + 6) = v58;
        v4 += 32;
        *((_OWORD *)v4 - 1) = v59;
        --v3;
      }
      while ( v3 );
      goto LABEL_20;
    }
  }
  v60 = &v73;
  do
  {
    v61 = *((_OWORD *)v60 + 1);
    *(_OWORD *)v4 = *(_OWORD *)v60;
    v62 = *((_OWORD *)v60 + 2);
    *((_OWORD *)v4 + 1) = v61;
    v63 = *((_OWORD *)v60 + 3);
    *((_OWORD *)v4 + 2) = v62;
    v64 = *((_OWORD *)v60 + 4);
    *((_OWORD *)v4 + 3) = v63;
    v65 = *((_OWORD *)v60 + 5);
    *((_OWORD *)v4 + 4) = v64;
    v66 = *((_OWORD *)v60 + 6);
    *((_OWORD *)v4 + 5) = v65;
    v67 = *((_OWORD *)v60 + 7);
    v60 += 64;
    *((_OWORD *)v4 + 6) = v66;
    v4 += 32;
    *((_OWORD *)v4 - 1) = v67;
    --v3;
  }
  while ( v3 );
  *(_QWORD *)v4 = *(_QWORD *)v60;
  while ( 1 )
  {
    result = PnprContext;
    if ( *(_DWORD *)(PnprContext + 204) >= *(_DWORD *)(*(_QWORD *)(PnprContext + 16) + 16LL) )
    {
      break;
    }
    _mm_pause();
  }
  return result;
}
