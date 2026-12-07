/*
 * XREFs of ?StartRectAnimation@CAcrylicSheet@@QEAAJPEBUtagRECT@@0MUInterpolationParameters@@M@Z
 * Callers:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNUInterpolationParameters@@N@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CAcrylicSheet@@QEAAJXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 */

__int64 __fastcall CAcrylicSheet::StartRectAnimation(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        float a4,
        __int128 *a5,
        float a6)
{
  __int64 v9; // rdx
  CTimelineBase *v10; // rcx
  CBaseObject *v11; // rsi
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  DWORD v15; // esi
  unsigned int v17; // eax
  _OWORD v18[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+50h] [rbp-38h]

  std::_Func_class<void,>::_Tidy(a1 + 288, (__int64)a2);
  std::_Func_class<void,>::_Tidy(a1 + 352, v9);
  v10 = *(CTimelineBase **)(a1 + 488);
  if ( v10 )
  {
    CTimelineBase::Release(v10);
  }
  v11 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( !v11 )
  {
    *(_QWORD *)(a1 + 488) = 0LL;
    v15 = -2147024882;
    v17 = 786;
LABEL_7:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, v17, 0LL);
    CAcrylicSheet::StopAnimations((CAcrylicSheet *)a1);
    return v15;
  }
  v12 = *a5;
  v18[1] = a5[1];
  v18[0] = v12;
  v19 = *((_QWORD *)a5 + 4);
  CTimelineBase::CTimelineBase(v11, a4, 0.0, 1.0, (int *)v18, COERCE__INT64(a6), v12);
  *(_QWORD *)v11 = &CTimeline<float>::`vftable';
  *(_QWORD *)(a1 + 488) = v11;
  v13 = *a2;
  *(_WORD *)(a1 + 480) = 0;
  v14 = *a3;
  *(_BYTE *)(a1 + 482) = 0;
  *(_OWORD *)(a1 + 448) = v13;
  *(_OWORD *)(a1 + 464) = v14;
  v15 = CAcrylicSheet::RegisterGlobalTimer((CAcrylicSheet *)a1);
  if ( (v15 & 0x80000000) != 0 )
  {
    v17 = 794;
    goto LABEL_7;
  }
  return v15;
}
