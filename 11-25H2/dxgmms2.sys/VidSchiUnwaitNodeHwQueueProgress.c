/*
 * XREFs of ?VidSchiUnwaitNodeHwQueueProgress@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_NODE@@@Z
 * Callers:
 *     ?UnwaitFencesFromNativeFenceSignaledDpc@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_NODE@@PEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     VidSchiProcessMonitoredFenceSignaledDpc
 * Callees:
 *     ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiCompleteHwQueueSignalPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiCompleteHwQueueWaitPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     memset
 *     VidSchiCheckPendingDeviceCommand
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiUnwaitNodeHwQueueProgress(struct HwQueueStagingList *a1, struct _VIDSCH_NODE *a2)
{
  char *v2; // r13
  struct _VIDSCH_NODE *v3; // rbx
  char *v4; // rsi
  __int64 *v5; // rdi
  __int64 *v6; // rbp
  __int64 *v7; // rax
  char v8; // r10
  __int128 *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned int *v12; // r9
  __int64 v13; // r9
  LARGE_INTEGER v14; // r12
  __int64 v15; // rax
  unsigned __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 v19; // r8
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  LARGE_INTEGER *v22; // rbx
  LARGE_INTEGER v23; // rax
  __int64 v24; // rax
  LARGE_INTEGER v25; // rcx
  __int128 v26; // [rsp+30h] [rbp-48h] BYREF

  v2 = (char *)a2 + 1720;
  v3 = a2;
  v4 = (char *)*((_QWORD *)a2 + 215);
  if ( v4 != (char *)a2 + 1720 )
  {
    while ( 1 )
    {
      v5 = (__int64 *)*((_QWORD *)v4 + 2);
      if ( v5 != (__int64 *)(v4 + 16) )
      {
        break;
      }
LABEL_8:
      v4 = *(char **)v4;
      if ( v4 == v2 )
      {
        return;
      }
    }
    while ( 1 )
    {
      v6 = v5 - 1;
      v26 = 0LL;
      v7 = v5 + 6;
      v8 = 0;
      v9 = &v26;
      v10 = 2LL;
      do
      {
        v11 = *v7;
        if ( *v7 )
        {
          if ( *(_DWORD *)(v11 + 48) == 6 )
          {
            goto LABEL_36;
          }
          v12 = *(unsigned int **)(v11 + 72);
          if ( *(_BYTE *)(v11 + 30) )
          {
            v13 = *(_QWORD *)v12;
          }
          else
          {
            v13 = *v12;
          }
LABEL_13:
          *(_QWORD *)v9 = v13;
          if ( v13 != v7[1] )
          {
            v8 = 1;
          }
        }
        v7 += 3;
        v9 = (__int128 *)((char *)v9 + 8);
        --v10;
      }
      while ( v10 );
      if ( v8 )
      {
        break;
      }
LABEL_7:
      v5 = (__int64 *)*v5;
      if ( v5 == (__int64 *)(v4 + 16) )
      {
        goto LABEL_8;
      }
    }
    _InterlockedExchange((volatile __int32 *)v3 + 126, 1);
    v14.QuadPart = v26;
    v3 = (struct _VIDSCH_NODE *)(v6 + 20);
    while ( 1 )
    {
      v15 = *(_QWORD *)v3;
      if ( *(struct _VIDSCH_NODE **)v3 == v3 || v15 == v6[26] )
      {
LABEL_25:
        v22 = (LARGE_INTEGER *)(*((_QWORD *)a2 + 23) + 112LL * *((unsigned int *)a2 + 49));
        memset(v22, 0, 0x70uLL);
        *((_DWORD *)a2 + 49) = (*((_DWORD *)a2 + 49) + 1) & (*((_DWORD *)a2 + 48) - 1);
        v22[1] = KeQueryPerformanceCounter(0LL);
        v23 = *(LARGE_INTEGER *)((char *)&v26 + 8);
        v22->LowPart = 9;
        v22[2].QuadPart = (LONGLONG)v6;
        v22[3] = v14;
        v6[8] = v14.QuadPart;
        v22[4] = v23;
        v6[11] = v23.QuadPart;
        VidSchiCheckPendingDeviceCommand(*(_QWORD **)(v6[5] + 8));
        v3 = a2;
        goto LABEL_7;
      }
      v16 = v15 - 32;
      WdLogSingleEntry1(4LL, v15 - 32);
      v17 = *(int *)(v16 + 48);
      WdLogGlobalForLineNumber = 1488;
      if ( !(_DWORD)v17 )
      {
        break;
      }
      if ( (_DWORD)v17 == 5 )
      {
        if ( *(struct _VIDSCH_NODE **)(v16 + 40) != v3 )
        {
          goto LABEL_25;
        }
        VidSchiCompleteHwQueueSignalPacket(a1, (struct _VIDSCH_QUEUE_PACKET *)v16);
      }
      else
      {
        if ( (_DWORD)v17 == 3 )
        {
          goto LABEL_35;
        }
        if ( (_DWORD)v17 == 4 )
        {
          VidSchiCompleteHwQueueWaitPacket(a1, (LARGE_INTEGER *)v16);
        }
        else
        {
          if ( (_DWORD)v17 == 7 )
          {
            if ( *(struct _VIDSCH_NODE **)(v16 + 40) != v3 )
            {
              goto LABEL_25;
            }
          }
          else
          {
            if ( (_DWORD)v17 != 8 )
            {
LABEL_35:
              g_DxgMmsBugcheckExportIndex = 1;
              v7 = (__int64 *)WdLogSingleEntry5(0LL, 281LL, 2048LL, (__int64)(v5 - 1), v16, v17);
              WdLogGlobalForLineNumber = 906;
LABEL_36:
              v13 = **(_QWORD **)(v11 + 72);
              goto LABEL_13;
            }
            v24 = v6[7];
            v25 = *(LARGE_INTEGER *)(v16 + 768);
            if ( !*(_BYTE *)(v24 + 29) )
            {
              if ( *(_DWORD *)(v24 + 48) == 6 || *(_BYTE *)(v24 + 30) )
              {
                if ( v14.QuadPart < (unsigned __int64)v25.QuadPart )
                {
                  goto LABEL_25;
                }
              }
              else if ( (signed int)(v14.LowPart - v25.LowPart) < 0 )
              {
                goto LABEL_25;
              }
            }
          }
LABEL_24:
          VidSchiCompleteHwQueuePacket((struct HwQueueStagingList ***)a1, v16, 1);
        }
      }
    }
    v18 = *(unsigned int *)(v16 + 1256);
    v19 = *(_QWORD *)(v16 + 1248);
    v20 = v6[3 * v18 + 7];
    v21 = *((_QWORD *)&v26 + v18);
    if ( !*(_BYTE *)(v20 + 29) )
    {
      if ( *(_DWORD *)(v20 + 48) == 6 || *(_BYTE *)(v20 + 30) )
      {
        if ( v21 < v19 )
        {
          goto LABEL_25;
        }
      }
      else if ( (int)v21 - (int)v19 < 0 )
      {
        goto LABEL_25;
      }
    }
    goto LABEL_24;
  }
}
