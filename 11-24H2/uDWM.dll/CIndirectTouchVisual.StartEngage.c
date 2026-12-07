/*
 * XREFs of ?StartEngage@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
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

__int64 __fastcall CIndirectTouchVisual::StartEngage(__int64 a1)
{
  int v2; // r9d
  const struct tagPOINT *v3; // r10
  CBaseObject *v4; // rax
  int *v5; // rsi
  _QWORD *v6; // rax
  signed __int32 v7; // eax
  unsigned int v8; // r9d
  CBaseObject *v9; // rax
  _QWORD *v10; // rax

  CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
  *(_DWORD *)(a1 + 308) = v2;
  CIndirectTouchVisual::UpdateLocation((CIndirectTouchVisual *)a1, v3);
  v4 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  v5 = (int *)(a1 + 304);
  if ( v4 )
  {
    v6 = CTimeline<float>::CTimeline<float>(v4, *(float *)(a1 + 280), (float)*v5, 14.0, 0);
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)(a1 + 312) = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
    v8 = 87;
LABEL_14:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v8, 0LL);
    CIndirectTouchVisual::StopAllTimelines((CIndirectTouchVisual *)a1);
    *(_DWORD *)(a1 + 300) = 1065353216;
    *v5 = 14;
    CIndirectTouchVisual::UpdateOpacityAndSource((CImage **)a1);
    return 0LL;
  }
  v9 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( v9 )
  {
    v10 = CTimeline<float>::CTimeline<float>(v9, *(float *)(a1 + 284), *(float *)(a1 + 300), 1.0, 0);
  }
  else
  {
    v10 = 0LL;
  }
  *(_QWORD *)(a1 + 328) = v10;
  if ( !v10 )
  {
    v7 = -2147024882;
    v8 = 90;
    goto LABEL_14;
  }
  v7 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1);
  if ( v7 < 0 )
  {
    v8 = 92;
    goto LABEL_14;
  }
  CIndirectTouchVisual::SetETWAnimation(a1, 3);
  return 0LL;
}
