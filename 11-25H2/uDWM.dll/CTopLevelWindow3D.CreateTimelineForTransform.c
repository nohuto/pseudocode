/*
 * XREFs of ?CreateTimelineForTransform@CTopLevelWindow3D@@AEAAJW4WindowTransformAttribute@1@MMMAEBUInterpolationParameters@@@Z
 * Callers:
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNUInterpolationParameters@@N@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 */

__int64 __fastcall CTopLevelWindow3D::CreateTimelineForTransform(
        __int64 a1,
        int a2,
        float a3,
        float a4,
        float a5,
        __int64 a6)
{
  unsigned int v7; // ebx
  __int64 v8; // rsi
  CTimelineBase *v9; // rcx
  __int64 v10; // xmm9_8
  __int128 v11; // xmm8
  int v12; // eax
  CBaseObject *v13; // r14
  _OWORD v15[2]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v16; // [rsp+50h] [rbp-58h]

  v7 = 0;
  v8 = a2;
  v9 = *(CTimelineBase **)(a1 + 8LL * a2 + 344);
  v10 = *(_QWORD *)(a6 + 32);
  v11 = *(_OWORD *)(a6 + 16);
  v15[0] = *(_OWORD *)a6;
  if ( v9 )
  {
    CTimelineBase::Release(v9);
    *(_QWORD *)(a1 + 8 * v8 + 344) = 0LL;
  }
  v12 = v15[0];
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a4 - a5) & _xmm) < 0.00000011920929 )
  {
    v12 = 0;
  }
  LODWORD(v15[0]) = v12;
  v13 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( v13 )
  {
    v15[1] = v11;
    v16 = v10;
    CTimelineBase::CTimelineBase(v13, a3, a4, a5, (int *)v15, 0LL, *(__int64 *)&v15[0]);
    *(_QWORD *)v13 = &CTimeline<float>::`vftable';
    *(_QWORD *)(a1 + 8 * v8 + 344) = v13;
  }
  else
  {
    *(_QWORD *)(a1 + 8 * v8 + 344) = 0LL;
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0xB7u, 0LL);
  }
  return v7;
}
