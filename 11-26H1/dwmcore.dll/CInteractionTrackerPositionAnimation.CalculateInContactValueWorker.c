/*
 * XREFs of ?CalculateInContactValueWorker@CInteractionTrackerPositionAnimation@@MEAAJPEAVCExpressionValueStack@@MPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateInContactValue@CPositionMotion@@QEAAMMMMMMM@Z
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTrackerBase@@XZ
 *     ?UpdateValueWithChaining@CScrollAnimation@@IEAAMMMW4Boundary@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTrackerPositionAnimation::CalculateInContactValueWorker(
        CInteractionTrackerPositionAnimation *this,
        struct CExpressionValueStack *a2,
        float a3,
        float *a4)
{
  struct CInteractionTrackerBase *InteractionTracker; // rbx
  double v7; // xmm0_8
  float v8; // xmm9_4
  double v9; // xmm0_8
  float v10; // xmm8_4
  double v11; // xmm0_8
  float v12; // xmm7_4
  double v13; // xmm0_8
  float v14; // xmm6_4
  __int64 v15; // rdx
  int v16; // eax
  double v17; // xmm2_8
  unsigned __int32 v18; // xmm0_4
  __int64 result; // rax

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  v7 = (*(double (__fastcall **)(struct CInteractionTrackerBase *, __int64, _QWORD))(*(_QWORD *)InteractionTracker
                                                                                   + 344LL))(
         InteractionTracker,
         1LL,
         *((unsigned int *)this + 71));
  v8 = *(float *)&v7;
  v9 = (*(double (__fastcall **)(struct CInteractionTrackerBase *, __int64))(*(_QWORD *)InteractionTracker + 232LL))(
         InteractionTracker,
         2LL);
  v10 = *(float *)&v9;
  v11 = (*(double (__fastcall **)(struct CInteractionTrackerBase *, _QWORD))(*(_QWORD *)InteractionTracker + 384LL))(
          InteractionTracker,
          *((unsigned int *)this + 71));
  v12 = *(float *)&v11;
  v13 = (*(double (__fastcall **)(struct CInteractionTrackerBase *, __int64, _QWORD))(*(_QWORD *)InteractionTracker
                                                                                    + 376LL))(
          InteractionTracker,
          2LL,
          *((unsigned int *)this + 71));
  v14 = *(float *)&v13;
  *(float *)&v13 = (*(float (__fastcall **)(struct CInteractionTrackerBase *, __int64, _QWORD))(*(_QWORD *)InteractionTracker
                                                                                              + 376LL))(
                     InteractionTracker,
                     1LL,
                     *((unsigned int *)this + 71));
  *(float *)&v13 = CPositionMotion::CalculateInContactValue(
                     (CInteractionTrackerPositionAnimation *)((char *)this + 400),
                     *(float *)&v13,
                     v14,
                     a3,
                     v12,
                     v10,
                     v8);
  v16 = (*(__int64 (__fastcall **)(struct CInteractionTrackerBase *, __int64, _QWORD))(*(_QWORD *)InteractionTracker
                                                                                     + 208LL))(
          InteractionTracker,
          v15,
          *((unsigned int *)this + 71));
  HIDWORD(v17) = HIDWORD(v13);
  *(float *)&v17 = *(float *)&v13 - *((float *)this + 117);
  v18 = CScrollAnimation::UpdateValueWithChaining((__int64)this, v13, v17, v16).m128_u32[0];
  result = 0LL;
  *(_DWORD *)a4 = v18;
  return result;
}
