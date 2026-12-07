/*
 * XREFs of VidSchCreateHwQueue
 * Callers:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 * Callees:
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiIncrementHwContextReference@@YAXPEAUVIDSCH_HW_CONTEXT@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0ppp_EtwWriteTransfer
 *     VidSchiCreateNativeFenceLog
 *     VidSchiInterlockedInsertTailList
 *     VidSchTerminateHwQueue
 */

__int64 __fastcall VidSchCreateHwQueue(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // r14
  int NativeFenceLog; // edi
  __int64 v8; // r12
  _QWORD *Pool2; // rax
  _QWORD *v10; // rbx
  __int64 result; // rax
  int v12; // eax
  __int64 v13; // r14
  char v14; // al
  int v15; // ecx
  bool v16; // al
  __int64 v17; // rcx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  _QWORD *v23; // rdx
  _QWORD *v24; // rax
  bool v25; // al
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned int v32; // eax
  int v33; // r14d
  SIZE_T v34; // r12
  struct _VIDSCH_QUEUE_PACKET *v35; // rax
  struct _VIDSCH_QUEUE_PACKET *v36; // rsi
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  __int64 v41; // [rsp+48h] [rbp-38h] BYREF
  int v42; // [rsp+50h] [rbp-30h]
  int v43; // [rsp+54h] [rbp-2Ch]
  __int64 v44; // [rsp+58h] [rbp-28h]
  __int128 v45; // [rsp+60h] [rbp-20h]
  __int64 v46; // [rsp+70h] [rbp-10h]
  __int64 v47; // [rsp+C8h] [rbp+48h]

  v4 = *(_QWORD *)(a2 + 8);
  NativeFenceLog = 0;
  v8 = *(_QWORD *)(v4 + 32);
  v47 = v8;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x148uLL, 'daiV');
  v10 = Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 2353;
    return result;
  }
  *(_DWORD *)Pool2 = 1684105558;
  Pool2[6] = a1;
  Pool2[5] = a2;
  Pool2[16] = KeGetCurrentThread();
  if ( (*(_DWORD *)(a2 + 56) & 0x20) != 0 )
  {
    v13 = a3;
LABEL_8:
    v14 = 1;
    goto LABEL_9;
  }
  v12 = *(_DWORD *)(v4 + 48);
  v13 = a3;
  if ( (v12 & 4) != 0 || (*(_DWORD *)(a3 + 4) & 1) != 0 )
  {
    goto LABEL_8;
  }
  v14 = 0;
LABEL_9:
  v15 = *(_DWORD *)(v13 + 4);
  *((_BYTE *)v10 + 144) = v14;
  v16 = (v15 & 8) != 0;
  *((_BYTE *)v10 + 272) = (v15 & 0x10) != 0;
  v17 = *(_QWORD *)(a2 + 24);
  *((_BYTE *)v10 + 146) = v16;
  if ( v17 )
  {
    v18 = *(_DWORD *)(v17 + 144) - 12;
    if ( !v18
      || (v19 = v18 - 1) == 0
      || (v20 = v19 - 1) == 0
      || (v21 = v20 - 2) == 0
      || (v22 = v21 - 1) == 0
      || v22 == 4 )
    {
      *((_BYTE *)v10 + 147) = 1;
    }
  }
  v10[21] = v10 + 20;
  v10[20] = v10 + 20;
  v10[26] = v10 + 20;
  v10[28] = v10 + 27;
  v10[27] = v10 + 27;
  v10[31] = v10 + 30;
  v10[30] = v10 + 30;
  if ( _InterlockedIncrement((volatile signed __int32 *)v10 + 30) == 1 )
  {
    VidSchiIncrementHwContextReference((struct VIDSCH_HW_CONTEXT *)v10[5]);
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 1984), &LockHandle);
  v23 = *(_QWORD **)(a2 + 304);
  v24 = v10 + 1;
  if ( *v23 != a2 + 296 )
  {
    __fastfail(3u);
  }
  *v24 = a2 + 296;
  v10[2] = v23;
  *v23 = v24;
  *(_QWORD *)(a2 + 304) = v24;
  v25 = 0;
  if ( *(_BYTE *)(v8 + 7072) )
  {
    if ( !*((_BYTE *)v10 + 144) )
    {
      v25 = *(_DWORD *)(a2 + 104) != 0;
    }
    *((_BYTE *)v10 + 145) = v25;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( a1 )
  {
    v10[14] = *(_QWORD *)(a1 + 32);
  }
  else if ( (*(_DWORD *)(a2 + 56) & 1) != 0 )
  {
    v26 = *(_DWORD *)(v13 + 4);
    v27 = *(_QWORD *)(v8 + 8);
    v28 = *(_QWORD *)(a2 + 48);
    v41 = 0LL;
    v42 = v26;
    v44 = *(_QWORD *)(v13 + 16);
    v43 = *(_DWORD *)(v13 + 8);
    v46 = *(_QWORD *)(v13 + 40);
    v45 = 0LL;
    NativeFenceLog = DxgCoreInterface[22](v27, v28, (__int64)&v41);
    if ( NativeFenceLog < 0 )
    {
      goto LABEL_48;
    }
    v10[14] = v41;
  }
  else
  {
    v10[14] = 0LL;
  }
  if ( !*((_BYTE *)v10 + 272) && g_NativeFenceDebugTest != 1
    || (NativeFenceLog = VidSchiCreateNativeFenceLog(v10), NativeFenceLog >= 0) )
  {
    v32 = *(_DWORD *)(v8 + 152) * ((*(_DWORD *)(v8 + 76) << 6) + ((8 * *(_DWORD *)(v8 + 76) + 231) & 0xFFFFFFF8))
        + 8 * (*(_DWORD *)(v8 + 76) + 171);
    if ( v32 <= 0x640 )
    {
      v32 = 1600;
    }
    v33 = 0;
    v34 = v32;
    do
    {
      v35 = (struct _VIDSCH_QUEUE_PACKET *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v34, '5aiV');
      v36 = v35;
      if ( !v35 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 2533;
        NativeFenceLog = -1073741801;
        goto LABEL_48;
      }
      VidSchiInterlockedInsertTailList(
        (KSPIN_LOCK *)(v47 + 1992),
        (__int64)(v10 + 30),
        (_QWORD *)v35 + 1,
        (_DWORD *)v10 + 64);
      VidSchiFreeQueuePacket((struct VIDSCH_HW_QUEUE *)v10, v36);
      ++v33;
    }
    while ( v33 < 5 );
    if ( !a1 && bTracingEnabled )
    {
      v38 = v10[5];
      v39 = *(_QWORD *)(v38 + 24);
      if ( !v39 || (*(_DWORD *)(v38 + 56) & 0x40) != 0 )
      {
        v39 = v10[5];
      }
      if ( (byte_140082241 & 8) != 0 )
      {
        McTemplateK0ppp_EtwWriteTransfer(v38, &EventCreateHwQueue, v37, v39, 0LL, v10);
      }
    }
    *a4 = v10;
    return (unsigned int)NativeFenceLog;
  }
LABEL_48:
  VidSchTerminateHwQueue((struct VIDSCH_HW_QUEUE *)v10, v29, v30, v31);
  *a4 = 0LL;
  return (unsigned int)NativeFenceLog;
}
