/*
 * XREFs of ?AddKeyframe@KeyframeSequence@@QEAAXIMPEAVKeyframeValue@@PEAVKeyframeInterpolation@@@Z
 * Callers:
 *     ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEBUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIEffectInstance@Composition@UI@Windows@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIInteractionContextWrapper@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VKeyframeValue@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Release@?$CMILRefCountBaseT@UIInteractionContextWrapper@@VCMilObjectDeleter@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall KeyframeSequence::AddKeyframe(
        KeyframeSequence *this,
        unsigned int a2,
        double a3,
        struct KeyframeValue *a4,
        struct KeyframeInterpolation *a5)
{
  int v7; // ecx
  __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rbp
  struct KeyframeInterpolation *v11; // rdi
  CInteractionContextWrapper *v12; // rcx
  void (*v13)(void); // rax
  int v14; // ecx
  __m128 v15; // rt1
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v17; // [rsp+40h] [rbp+8h] BYREF
  float v18; // [rsp+48h] [rbp+10h]

  *(float *)&a3 = *(float *)&a3 * 1000.0;
  if ( (_mm_cvtsi128_si32(*(__m128i *)&a3) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v14 = (int)*(float *)&a3;
    *(float *)&a3 = (float)(int)*(float *)&a3 - *(float *)&a3;
    v15.m128_f32[0] = FLOAT_N0_5;
    v7 = v14 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(*(__m128 *)&a3, v15));
  }
  else
  {
    v18 = *(float *)&a3 + 6291456.25;
    v7 = (int)(LODWORD(v18) << 10) >> 11;
  }
  v8 = 3LL * a2;
  *(_DWORD *)(*((_QWORD *)this + 13) + 24LL * a2) = v7;
  v9 = *((_QWORD *)this + 13);
  if ( *(struct KeyframeValue **)(v9 + 24LL * a2 + 8) != a4 )
  {
    if ( a4 && _InterlockedAdd((volatile signed __int32 *)a4 + 2, 1u) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    v17 = *(volatile signed __int32 **)(v9 + 8 * v8 + 8);
    *(_QWORD *)(v9 + 8 * v8 + 8) = a4;
    Microsoft::WRL::ComPtr<KeyframeValue>::InternalRelease(&v17);
  }
  v10 = *((_QWORD *)this + 13);
  v11 = a5;
  if ( *(struct KeyframeInterpolation **)(v10 + 8 * v8 + 16) != a5 )
  {
    if ( a5 )
    {
      (**(void (__fastcall ***)(struct KeyframeInterpolation *))a5)(a5);
    }
    v12 = *(CInteractionContextWrapper **)(v10 + 8 * v8 + 16);
    *(_QWORD *)(v10 + 8 * v8 + 16) = v11;
    if ( v12 )
    {
      v13 = *(void (**)(void))(*(_QWORD *)v12 + 8LL);
      if ( (char *)v13 == (char *)CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::InternalRelease )
      {
        CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::InternalRelease(v12);
      }
      else if ( (char *)v13 == (char *)CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::Release )
      {
        CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::Release(v12);
      }
      else if ( (char *)v13 == (char *)CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease )
      {
        CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v12);
      }
      else
      {
        v13();
      }
    }
  }
  *((_BYTE *)this + 140) |= 4u;
}
