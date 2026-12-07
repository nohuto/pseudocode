/*
 * XREFs of ?StartHover@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?SetETWAnimation@CIndirectTouchVisual@@AEAAXW4ITANIM@1@@Z
 *     ?StopAllTimelines@CIndirectTouchVisual@@IEAAXXZ
 *     ?UpdateLocation@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 */

__int64 __fastcall CIndirectTouchVisual::StartHover(__int64 a1)
{
  int v2; // r9d
  const struct tagPOINT *v3; // r10
  CBaseObject *v4; // rax
  float *v5; // rdi
  int *v6; // rsi
  signed __int32 v7; // eax
  unsigned int v8; // r9d
  CBaseObject *v9; // rax

  CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
  *(_DWORD *)(a1 + 308) = v2;
  CIndirectTouchVisual::UpdateLocation((CIndirectTouchVisual *)a1, v3);
  v4 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  v5 = (float *)(a1 + 284);
  v6 = (int *)(a1 + 304);
  if ( v4 )
  {
    v4 = (CBaseObject *)CTimeline<float>::CTimeline<float>(v4, *v5, (float)*v6, 0.0, 0);
  }
  *(_QWORD *)(a1 + 312) = v4;
  if ( !v4 )
  {
    v7 = -2147024882;
    v8 = 126;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v8, 0LL);
    CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
    *v6 = 0;
    *(_DWORD *)(a1 + 300) = 1065353216;
    CIndirectTouchVisual::UpdateOpacityAndSource((CImage **)a1);
    return 0LL;
  }
  v9 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( v9 )
  {
    v9 = (CBaseObject *)CTimeline<float>::CTimeline<float>(v9, *v5, *(float *)(a1 + 300), 1.0, 0);
  }
  *(_QWORD *)(a1 + 328) = v9;
  if ( !v9 )
  {
    v7 = -2147024882;
    v8 = 129;
    goto LABEL_12;
  }
  v7 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1);
  if ( v7 < 0 )
  {
    v8 = 131;
    goto LABEL_12;
  }
  CIndirectTouchVisual::SetETWAnimation(a1, 2);
  return 0LL;
}
