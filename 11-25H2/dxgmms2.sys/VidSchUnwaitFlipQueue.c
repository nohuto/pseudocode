/*
 * XREFs of VidSchUnwaitFlipQueue
 * Callers:
 *     ?VidSchiAdvanceContextSubmissionId@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiCompleteHwQueueSignalPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     ?VidSchiSubmitIndependentFlip@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_HW_QUEUE@@PEAUVIDSCH_SUBMIT_DATA2@@T_ULARGE_INTEGER@@PEAU_VIDSCH_DEVICE@@@Z
 *     VidSchiUnwaitFlipQueueUnderSchedulerSpinLock
 *     VidSchiUnwaitMonitoredFences
 *     VidSchSubmitSignalToHwQueue
 * Callees:
 *     ?VidSchiCheckPendingFlipsForThisEntry@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiSelectPresentAtFlip@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEAKPEAPEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     ?VidSchiUpdateInterruptTargetsForAllPlanes@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     VidSchiCompletePendingFlipOnPlane
 *     VidSchiExecuteMmIoFlip
 *     VidSchiIsHardwareCompletedDependingCommandForFlip
 *     VidSchiRestartQueuedFlip
 */

void __fastcall VidSchUnwaitFlipQueue(struct HwQueueStagingList *a1, __int64 a2)
{
  struct HwQueueStagingList ***v3; // r13
  unsigned int v4; // r15d
  __int64 v5; // rdx
  struct _VIDSCH_PRESENT_INFO *v6; // rcx
  int v7; // eax
  __int64 v8; // rdi
  unsigned int *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r12
  unsigned int v12; // eax
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v13; // rsi
  int v14; // edx
  __int64 v15; // r13
  struct _VIDSCH_PRESENT_INFO *v16; // rdx
  int v17; // eax
  char v18; // r12
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rdx
  unsigned int v22; // eax
  int v23; // ecx
  int v24; // [rsp+40h] [rbp-28h]
  int v25; // [rsp+44h] [rbp-24h]
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v26; // [rsp+48h] [rbp-20h] BYREF
  struct _VIDSCH_PRESENT_INFO *v27; // [rsp+50h] [rbp-18h]
  char v29; // [rsp+B8h] [rbp+50h] BYREF
  char v30; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp+60h] BYREF

  v3 = (struct HwQueueStagingList ***)a1;
  v4 = 0;
  if ( *(_DWORD *)(a2 + 40) )
  {
    while ( 1 )
    {
      v5 = v4;
      v6 = *(struct _VIDSCH_PRESENT_INFO **)(a2 + 8LL * v4 + 3432);
      v27 = v6;
      if ( *((_BYTE *)v6 + 78948) )
      {
        break;
      }
LABEL_3:
      if ( ++v4 >= *(_DWORD *)(a2 + 40) )
      {
        return;
      }
    }
    v7 = -1;
    while ( 2 )
    {
      v24 = v7;
      if ( v7 == *(_DWORD *)(a2 + 152) )
      {
        goto LABEL_3;
      }
      v8 = *(_QWORD *)(a2 + 8 * v5 + 3432);
      if ( v7 == -1 )
      {
        v9 = *(unsigned int **)(v8 + 32);
      }
      else
      {
        v9 = *(unsigned int **)(v8 + 8LL * v7 + 40);
      }
      if ( !v9 )
      {
        goto LABEL_22;
      }
      v25 = 1;
      v29 = 0;
      while ( 1 )
      {
        v10 = v9[15];
        v11 = 350 * v10;
        v31 = v9[15];
        v12 = v9[350 * v10 + 293];
        v13 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)&v9[350 * v10 + 30];
        v26 = v13;
        if ( v12 == 1 || v12 == 16 )
        {
          break;
        }
        if ( v12 <= 0xE && (v14 = 16404, _bittest(&v14, v12)) )
        {
          v19 = *((_DWORD *)v6 + 1);
          if ( v19 != 3 )
          {
            if ( v19 != 5 )
            {
              goto LABEL_16;
            }
            if ( (*((_DWORD *)v13 + 288) & 0x100) == 0 )
            {
              goto LABEL_16;
            }
            v20 = v9[350 * v9[17] + 293];
            if ( v20 == 5 || v20 == 15 )
            {
              goto LABEL_16;
            }
            v6 = v27;
          }
          if ( (_DWORD)v10 == v9[16]
            && (!*(_BYTE *)(a2 + 156)
             || !VidSchiCheckPendingFlipsForThisEntry(
                   (struct _VIDSCH_GLOBAL *)a2,
                   (__int64)v6,
                   (unsigned int **)&v9[350 * v10 + 30],
                   (struct VIDSCH_FLIP_QUEUE *)v9)) )
          {
            v30 = 0;
            *((_DWORD *)v13 + 263) = 4;
            VidSchiExecuteMmIoFlip(v3, a2, v4, (__int64)v9, v10, &v29, &v30);
            if ( v30 )
            {
              VidSchiExecuteMmIoFlip(v3, a2, v4, (__int64)v9, v10, &v29, &v30);
            }
          }
        }
        else if ( v12 != 3 )
        {
          goto LABEL_19;
        }
LABEL_16:
        v6 = v27;
        v9[15] = ((_BYTE)v10 + 1) & 0x3F;
      }
      v15 = *(_QWORD *)&v9[v11 + 290];
      v30 = 1;
      if ( !(unsigned int)VidSchiIsHardwareCompletedDependingCommandForFlip((__int64)&v9[350 * v10 + 30]) )
      {
        VidSchiUpdateFlipQueueHistory(0, a2, v4, (__int64)v9, v10);
        v3 = (struct HwQueueStagingList ***)a1;
LABEL_19:
        if ( v29 )
        {
          VidSchiCompletePendingFlipOnPlane((struct HwQueueStagingList *)v3, a2, v4, (__int64)v9, 9);
        }
        v7 = v24;
LABEL_22:
        v6 = v27;
        ++v7;
        v5 = v4;
        continue;
      }
      break;
    }
    v16 = v27;
    v17 = *((_DWORD *)v27 + 1);
    if ( v17 == 3 )
    {
      if ( (_DWORD)v10 == v9[16]
        && (!*(_BYTE *)(a2 + 156)
         || !VidSchiCheckPendingFlipsForThisEntry(
               (struct _VIDSCH_GLOBAL *)a2,
               (__int64)v27,
               (unsigned int **)&v9[350 * v10 + 30],
               (struct VIDSCH_FLIP_QUEUE *)v9)) )
      {
        *((_DWORD *)v13 + 263) = 4;
        v18 = 0;
        v30 = 0;
        VidSchiUpdateFlipQueueHistory(0, a2, v4, (__int64)v9, v10);
        v3 = (struct HwQueueStagingList ***)a1;
LABEL_37:
        VidSchiExecuteMmIoFlip(v3, a2, v4, (__int64)v9, v10, &v29, &v30);
        if ( v30 )
        {
          VidSchiExecuteMmIoFlip(v3, a2, v4, (__int64)v9, v10, &v29, &v30);
        }
        goto LABEL_39;
      }
      v3 = (struct HwQueueStagingList ***)a1;
      *((_DWORD *)v13 + 263) = 2;
      if ( !*(_BYTE *)(a2 + 59) )
      {
        v13 = v26;
        LODWORD(v10) = v31;
        *((_QWORD *)v26 + 138) = SharedUserData.TickCountQuad;
      }
    }
    else
    {
      if ( v17 != 5 )
      {
        goto LABEL_60;
      }
      v9[v11 + 293] = 2;
      v18 = 0;
      if ( !v25 && !*(_BYTE *)(a2 + 59) )
      {
        goto LABEL_60;
      }
      v25 = 0;
      if ( (_DWORD)v10 != v9[16] && !*((_BYTE *)v13 + 1076) )
      {
        goto LABEL_60;
      }
      if ( !*(_BYTE *)(a2 + 59) )
      {
        v13 = v26;
        LODWORD(v10) = v31;
        *((_QWORD *)v26 + 138) = SharedUserData.TickCountQuad;
      }
      if ( !VidSchiCheckPendingFlipsForThisEntry(
              (struct _VIDSCH_GLOBAL *)a2,
              (__int64)v16,
              (unsigned int **)v13,
              (struct VIDSCH_FLIP_QUEUE *)v9) )
      {
        if ( *((_BYTE *)v13 + 1076) )
        {
          v21 = v15;
          v3 = (struct HwQueueStagingList ***)a1;
          VidSchiRestartQueuedFlip(a1, v21, v4, (struct VIDSCH_FLIP_QUEUE *)v9, v10);
          v22 = *((_DWORD *)v13 + 263);
          if ( v22 <= 0xC )
          {
            v23 = 4673;
            if ( _bittest(&v23, v22) )
            {
              goto LABEL_19;
            }
          }
          if ( v22 == 5 || v22 == 15 )
          {
            goto LABEL_19;
          }
        }
        else
        {
          v3 = (struct HwQueueStagingList ***)a1;
        }
        if ( (*((_DWORD *)v13 + 288) & 0x2000) != 0 )
        {
          if ( *(_BYTE *)(a2 + 59) )
          {
            *((_DWORD *)v13 + 263) = 4;
          }
          else
          {
            VidSchiSelectPresentAtFlip(
              (struct HwQueueStagingList *)v3,
              (struct _VIDSCH_GLOBAL *)a2,
              v4,
              (struct VIDSCH_FLIP_QUEUE *)v9,
              &v31,
              &v26);
            LODWORD(v10) = v31;
            v13 = v26;
          }
          if ( *((_DWORD *)v13 + 263) == 4 )
          {
            goto LABEL_36;
          }
        }
        else
        {
          if ( !v9[28] )
          {
            *((_DWORD *)v13 + 263) = 4;
LABEL_36:
            v30 = 0;
            VidSchiUpdateFlipQueueHistory(0, a2, v4, (__int64)v9, v10);
            goto LABEL_37;
          }
          *((_DWORD *)v13 + 263) = 3;
        }
      }
      else
      {
LABEL_60:
        v3 = (struct HwQueueStagingList ***)a1;
      }
    }
    v18 = v30;
LABEL_39:
    if ( *(_BYTE *)(a2 + 59) && *((_DWORD *)v13 + 263) == 2 )
    {
      VidSchiUpdateInterruptTargetsForAllPlanes((struct _VIDSCH_GLOBAL *)a2, v4);
    }
    if ( v18 )
    {
      VidSchiUpdateFlipQueueHistory(0, a2, v4, (__int64)v9, v10);
    }
    goto LABEL_16;
  }
}
