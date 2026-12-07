/*
 * XREFs of ?SelectInertiaModifier@CScrollAnimation@@QEAAJXZ
 * Callers:
 *     ?CalculateInertiaValue@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@_KPEAM@Z
 * Callees:
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?InternalAddRef@?$ComPtr@UIInteractionContextWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SelectInertiaModifierForAxis@CInteractionTracker@@QEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@_KPEAPEAUIScalarForce@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScrollAnimation::SelectInertiaModifier(CScrollAnimation *this)
{
  struct CInteractionTracker *InteractionTracker; // rbx
  signed __int32 v3; // eax
  __int64 (__fastcall ***v4)(_QWORD); // rbx
  unsigned __int32 v5; // esi
  __int64 v6; // rsi
  __int64 (__fastcall ***v8)(_QWORD); // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v8);
  v3 = CInteractionTracker::SelectInertiaModifierForAxis(
         (__int64)InteractionTracker,
         *((_DWORD *)this + 81),
         *((struct CExpressionValueStack **)this + 45),
         *((_QWORD *)this + 46),
         &v8);
  v4 = v8;
  v5 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x3A6u, 0LL);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)this + 312LL))(this);
    if ( *(__int64 (__fastcall ****)(_QWORD))(v6 + 24) != v4 )
    {
      v8 = v4;
      Microsoft::WRL::ComPtr<IInteractionContextWrapper>::InternalAddRef(&v8);
      v8 = *(__int64 (__fastcall ****)(_QWORD))(v6 + 24);
      *(_QWORD *)(v6 + 24) = v4;
      Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v8);
    }
    *((_BYTE *)this + 380) &= ~1u;
    v5 = 0;
  }
  if ( v4 )
  {
    (*v4)[1](v4);
  }
  return v5;
}
