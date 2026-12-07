/*
 * XREFs of ?CreateTransition@CCubicBezierInterpolator@@SAJPEAUIUIAnimationTransitionFactory2@@NPEANIMMMMPEAPEAUIUIAnimationTransition2@@@Z
 * Callers:
 *     ?CreateAnimationTransition@CAnimationEngine@@AEAAJIPEAUTA_TIMINGFUNCTION@@NPEANIPEAPEAUIUIAnimationTransition2@@@Z
 * Callees:
 *     ??0CCubicBezierInterpolator@@IEAA@NNNN@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CCubicBezierInterpolator@@IEAAJNPEANI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CCubicBezierInterpolator@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCubicBezierInterpolator::CreateTransition(
        struct IUIAnimationTransitionFactory2 *a1,
        double a2,
        double *a3,
        unsigned int a4,
        float a5,
        float a6,
        float a7,
        float a8,
        struct IUIAnimationTransition2 **a9)
{
  const struct std::nothrow_t *v9; // rdx
  CCubicBezierInterpolator *v13; // rax
  CCubicBezierInterpolator *v14; // rax
  CCubicBezierInterpolator *v15; // rsi
  signed __int32 v16; // edi
  unsigned int v17; // eax
  const struct std::nothrow_t *v18; // rdx

  v13 = (CCubicBezierInterpolator *)operator new[](0x50uLL, v9);
  if ( !v13 || (v14 = CCubicBezierInterpolator::CCubicBezierInterpolator(v13, a5, a6, a7, a8), (v15 = v14) == 0LL) )
  {
    v16 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x126u, 0LL);
    return (unsigned int)v16;
  }
  v16 = CCubicBezierInterpolator::Initialize(v14, a2, a3, a4);
  if ( v16 < 0 )
  {
    v17 = 296;
    goto LABEL_7;
  }
  v16 = ((__int64 (__fastcall *)(struct IUIAnimationTransitionFactory2 *, CCubicBezierInterpolator *, struct IUIAnimationTransition2 **))a1->lpVtbl->CreateTransition)(
          a1,
          v15,
          a9);
  if ( v16 < 0 )
  {
    v17 = 297;
LABEL_7:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, v17, 0LL);
    CCubicBezierInterpolator::Release(v15, v18);
  }
  return (unsigned int)v16;
}
