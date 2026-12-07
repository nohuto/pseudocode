/*
 * XREFs of ?OnAddBinding@CAnimation@@MEAAJPEAUAnimationBinding@CBaseAnimation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInterpolatedValue@CAnimationInterpolator@@QEAA_N_JPEAMPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xxqf_EventWriteTransfer
 */

__int64 __fastcall CAnimation::OnAddBinding(CAnimation *this, struct CBaseAnimation::AnimationBinding *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // zf
  float v9; // xmm0_4
  int v11; // [rsp+20h] [rbp-18h]
  float v12; // [rsp+28h] [rbp-10h]
  float v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 16);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, 0LL);
    if ( v5 )
    {
      v8 = *(_DWORD *)v5 == 1;
      v9 = 0.0;
      v13 = 0.0;
      if ( v8 )
      {
        v9 = *(float *)(v5 + 28);
      }
      else if ( *(_DWORD *)v5 == 4 )
      {
        v9 = *(float *)(v5 + 16);
      }
      else if ( *(_DWORD *)v5 == 2 )
      {
        CAnimationInterpolator::GetInterpolatedValue(
          (CSharedSectionAnimationPrimitiveBuffer **)this + 31,
          *(_QWORD *)(v5 + 8),
          &v13,
          0LL);
        v9 = v13;
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80u) != 0 )
      {
        v12 = v9;
        v11 = *((_DWORD *)a2 + 2);
        McTemplateU0xxqf_EventWriteTransfer(v7, v6, this, *(_QWORD *)a2, v11, v12);
      }
    }
  }
  return 0LL;
}
