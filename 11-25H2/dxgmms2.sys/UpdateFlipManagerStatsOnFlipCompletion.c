/*
 * XREFs of ?UpdateFlipManagerStatsOnFlipCompletion@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAU_VIDSCH_PRESENT_INFO@@IW4_VIDSCH_FLIP_STATUS@@@Z
 * Callers:
 *     VidSchiCompleteFlipEntry
 * Callees:
 *     ?GetFlipManagerAuxiliaryPresentInfo@@YAPEAU_D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO@@PEAU_D3DKMT_AUXILIARYPRESENTINFO@@@Z
 *     ?GetSmoothenedDurationQpc@VIDSCH_VSYNC_SMOOTHER@@QEAAJ_KPEA_K@Z
 *     ?GetSmoothenedFrameTimeQpc@VIDSCH_VSYNC_SMOOTHER@@QEAAJ_K0PEA_K0@Z
 *     ?VidSchiGetCurrentVSyncPeriodQpc@@YA_KPEAU_VIDSCH_GLOBAL@@I_N@Z
 *     McTemplateK0xxdtxi_EtwWriteTransfer
 */

int __fastcall UpdateFlipManagerStatsOnFlipCompletion(
        struct _VIDSCH_GLOBAL *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5)
{
  struct _D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO *FlipManagerAuxiliaryPresentInfo; // rax
  unsigned __int64 v10; // rbx
  struct _D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO *v11; // rbp
  unsigned __int64 QuadPart; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int64 CurrentVSyncPeriodQpc; // r12
  _QWORD *v16; // r15
  unsigned __int64 *v17; // r14
  __int64 v18; // rdx
  unsigned __int64 v20; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v21; // [rsp+98h] [rbp+10h] BYREF

  FlipManagerAuxiliaryPresentInfo = GetFlipManagerAuxiliaryPresentInfo(*(struct _D3DKMT_AUXILIARYPRESENTINFO **)(a2 + 1344));
  v10 = 0LL;
  v11 = FlipManagerAuxiliaryPresentInfo;
  if ( !FlipManagerAuxiliaryPresentInfo )
  {
    return (int)FlipManagerAuxiliaryPresentInfo;
  }
  QuadPart = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  if ( !a5 )
  {
    CurrentVSyncPeriodQpc = VidSchiGetCurrentVSyncPeriodQpc(a1, a4, 0);
    if ( *(_DWORD *)(a3 + 3192) == -1 || !*((_BYTE *)a1 + 7058) || (v16 = (_QWORD *)(a2 + 1320), *(_QWORD *)(a2 + 1320)) )
    {
      v17 = (unsigned __int64 *)(a2 + 1112);
      QuadPart = *(_QWORD *)(a2 + 1112);
      v16 = (_QWORD *)(a2 + 1320);
      v21 = QuadPart;
    }
    else
    {
      v17 = (unsigned __int64 *)(a2 + 1112);
      if ( (int)VIDSCH_VSYNC_SMOOTHER::GetSmoothenedFrameTimeQpc(
                  *(VIDSCH_VSYNC_SMOOTHER **)(a3 + 44408),
                  *(_QWORD *)(a2 + 1128),
                  *(_QWORD *)(a2 + 1112),
                  &v21,
                  CurrentVSyncPeriodQpc) >= 0 )
      {
        QuadPart = v21;
      }
      else
      {
        QuadPart = *v17;
        v21 = *v17;
      }
      if ( (int)VIDSCH_VSYNC_SMOOTHER::GetSmoothenedDurationQpc(
                  *(VIDSCH_VSYNC_SMOOTHER **)(a3 + 44408),
                  CurrentVSyncPeriodQpc,
                  &v20) >= 0 )
      {
        v10 = v20;
LABEL_13:
        if ( (*(_DWORD *)(a2 + 1152) & 0x100) != 0 )
        {
          QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
          v21 = QuadPart;
        }
        v18 = *(unsigned int *)(a3 + 3192);
        LODWORD(FlipManagerAuxiliaryPresentInfo) = -1;
        if ( (_DWORD)v18 == -1 )
        {
          v10 = -1LL;
        }
        v20 = v10;
        if ( (byte_140082201 & 1) != 0 )
        {
          LODWORD(FlipManagerAuxiliaryPresentInfo) = McTemplateK0xxdtxi_EtwWriteTransfer(
                                                       v13,
                                                       v18,
                                                       v14,
                                                       *v17,
                                                       *v16,
                                                       v18,
                                                       (*(_DWORD *)(a2 + 1152) >> 8) & 1,
                                                       QuadPart,
                                                       v10);
        }
        goto LABEL_19;
      }
    }
    v10 = CurrentVSyncPeriodQpc;
    goto LABEL_13;
  }
LABEL_19:
  *((_DWORD *)v11 + 9) = 1;
  *((_QWORD *)v11 + 5) = QuadPart;
  if ( v10 > 0xFFFFFFFF )
  {
    LODWORD(FlipManagerAuxiliaryPresentInfo) = WdLogSingleEntry1(3LL, v10);
    WdLogGlobalForLineNumber = 7028;
  }
  *((_DWORD *)v11 + 12) = v10;
  return (int)FlipManagerAuxiliaryPresentInfo;
}
