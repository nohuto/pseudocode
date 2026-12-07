/*
 * XREFs of ?VidSchiCompleteFlipsFromLatestPresentId@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IIPEAPEAU_KEVENT@@PEA_KPEAIPEA_NQEAKPEAPEAU_VIDSCH_DEVICE@@@Z
 * Callers:
 *     ?VidSchiObserveHwFlipQueueUpdates@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAPEAU_KEVENT@@PEA_N@Z
 * Callees:
 *     ?GetFlipManagerAuxiliaryPresentInfo@@YAPEAU_D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO@@PEAU_D3DKMT_AUXILIARYPRESENTINFO@@@Z
 *     ?VidSchiIsExpectedVSyncCookie3@@YAHPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@QEAK@Z
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiProcessVsyncCompletedFlipEntry
 */

void __fastcall VidSchiCompleteFlipsFromLatestPresentId(
        struct HwQueueStagingList ***a1,
        struct _VIDSCH_GLOBAL *a2,
        unsigned int a3,
        int a4,
        struct _KEVENT **a5,
        unsigned __int64 *a6,
        unsigned int *a7,
        bool *a8,
        unsigned int *const a9,
        struct _VIDSCH_DEVICE **a10)
{
  int v10; // r10d
  __int64 v12; // r9
  int v13; // r14d
  __int64 v14; // rdi
  __int64 v15; // rdi
  int v16; // eax
  unsigned int v17; // esi
  unsigned int v18; // ebx
  __int64 v19; // r15
  __int64 v20; // r13
  __int64 v21; // rsi
  unsigned int v22; // eax
  int v23; // ecx
  struct _KEVENT **v24; // rbx
  struct _D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO *FlipManagerAuxiliaryPresentInfo; // rax
  unsigned int v26; // edx
  __int64 v27; // r8
  unsigned int v28; // [rsp+38h] [rbp-71h]
  struct _VIDSCH_PRESENT_INFO *v29; // [rsp+40h] [rbp-69h]
  __int64 v30; // [rsp+48h] [rbp-61h]
  _QWORD v31[2]; // [rsp+58h] [rbp-51h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-41h]
  int v33; // [rsp+6Ch] [rbp-3Dh]
  __int64 v34; // [rsp+70h] [rbp-39h]
  unsigned int v35; // [rsp+78h] [rbp-31h]
  int v36; // [rsp+7Ch] [rbp-2Dh]
  __int64 v37; // [rsp+80h] [rbp-29h]
  __int64 v38; // [rsp+88h] [rbp-21h]
  __int64 v39; // [rsp+90h] [rbp-19h]
  __int64 v40; // [rsp+98h] [rbp-11h]
  __int64 v41; // [rsp+A0h] [rbp-9h]
  int v43; // [rsp+100h] [rbp+57h] BYREF
  unsigned int v44; // [rsp+108h] [rbp+5Fh]
  int v45; // [rsp+110h] [rbp+67h]

  v45 = a4;
  v44 = a3;
  v10 = a4;
  v30 = a3;
  v12 = a3;
  v13 = -1;
  v29 = (struct _VIDSCH_PRESENT_INFO *)*((_QWORD *)a2 + a3 + 429);
  while ( v13 != *((_DWORD *)a2 + 38) )
  {
    v14 = *((_QWORD *)a2 + v12 + 429);
    if ( v13 == -1 )
    {
      v15 = *(_QWORD *)(v14 + 32);
    }
    else
    {
      v15 = *(_QWORD *)(v14 + 8LL * v13 + 40);
    }
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 72);
      v17 = 0;
      v43 = 0;
      v18 = *(_DWORD *)(v15 + 68);
      v19 = 0LL;
      v28 = 0;
      v20 = 0LL;
      if ( v18 != (((_BYTE)v16 + 1) & 0x3F) )
      {
        while ( 1 )
        {
          v21 = v15 + 1400LL * v18;
          v22 = *(_DWORD *)(v21 + 1172);
          if ( v22 > 0xC || (v23 = 4673, !_bittest(&v23, v22)) )
          {
            if ( v22 != 5 && v22 != 15
              || v10 && v10 != *(_DWORD *)(v21 + 1200)
              || !(unsigned int)VidSchiIsExpectedVSyncCookie3(
                                  a2,
                                  v29,
                                  (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v21 + 120),
                                  a9) )
            {
LABEL_17:
              v17 = v28;
              v12 = v30;
              break;
            }
            v20 = v21 + 120;
            v19 = *(_QWORD *)(v21 + 1160);
            v10 = v45;
            v28 = v18;
            *a10 = (struct _VIDSCH_DEVICE *)v19;
          }
          v18 = ((_BYTE)v18 + 1) & 0x3F;
          if ( v18 == (((unsigned __int8)*(_DWORD *)(v15 + 72) + 1) & 0x3F) )
          {
            goto LABEL_17;
          }
        }
      }
      if ( v19 )
      {
        v24 = a5;
        if ( a5 && v20 )
        {
          FlipManagerAuxiliaryPresentInfo = GetFlipManagerAuxiliaryPresentInfo(*(struct _D3DKMT_AUXILIARYPRESENTINFO **)(v20 + 1344));
          if ( FlipManagerAuxiliaryPresentInfo )
          {
            *((_QWORD *)FlipManagerAuxiliaryPresentInfo + 2) = *v24;
            *v24 = 0LL;
          }
        }
        v33 = 0;
        v36 = 0;
        v32 = v44;
        v37 = *((_QWORD *)v29 + 5544);
        v38 = *((_QWORD *)v29 + 5546);
        v39 = *((_QWORD *)v29 + 5545);
        v40 = *((_QWORD *)v29 + 5547);
        v41 = *((_QWORD *)v29 + 5548);
        v31[0] = a2;
        v31[1] = v19;
        v34 = v15;
        v35 = v17;
        VidSchiProcessVsyncCompletedFlipEntry(a1, (__int64)v31, (__int64)a6, a7, &v43, a8);
        VidSchiCheckPendingDeviceCommand((_QWORD *)v19);
        v12 = v30;
        v26 = -v43;
        v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 40) + 32LL)
                                    + 8LL * *(unsigned int *)(*(_QWORD *)(v19 + 32) + 4LL))
                        + 8 * v30
                        + 88);
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a2 + v30 + 839) + 8LL), -v43);
        **((_DWORD **)a2 + v30 + 839) += v43;
        _InterlockedAdd((volatile signed __int32 *)(v27 + 8), v26);
        *(_DWORD *)v27 += v43;
      }
    }
    v10 = v45;
    ++v13;
  }
}
