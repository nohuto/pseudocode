/*
 * XREFs of ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 * Callers:
 *     ?AnimateToScale@CInteractionTracker@@AEAAJMAEBUD2DVector2@@MH@Z
 *     ?ApplyPositionImpulse@CInteractionTracker@@AEAA_NAEBUD2DVector3@@@Z
 *     ?ApplyScaleImpulse@CInteractionTracker@@AEAA_NMAEBUD2DVector2@@@Z
 *     ?CheckForIdle@CInteractionTracker@@AEAAXXZ
 *     ?NotifyActiveManipulationUpdated@CInteractionTracker@@UEAAXPEAVCManipulation@@@Z
 *     ?ScrollToPosition@CInteractionTracker@@AEAAJAEBUD2DVector3@@MH@Z
 * Callees:
 *     ??1?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?EnsureInteractionAnimations@CInteractionTracker@@AEAAJXZ
 *     ?GetEffectiveCompositionFrameId@CComposition@@QEBA_KXZ
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 *     ?HasImpulse@CInteractionTracker@@QEBA_NXZ
 *     ?LogBoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 *     ?resize@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     ?StartInertia@CScrollAnimation@@QEAAXM_N@Z
 *     ?StopCustomAnimations@CInteractionTracker@@AEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CInteractionTracker::TransitionToInertia(_DWORD *a1, int a2)
{
  unsigned int v2; // r14d
  int v4; // ecx
  bool v6; // r15
  char v7; // di
  unsigned __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  double v12; // xmm0_8
  int v13; // xmm6_4
  CScrollAnimation **v14; // r12
  CScrollAnimation *v15; // rdi
  __int64 v16; // rbx
  __int64 EffectiveCompositionFrameId; // rax
  int v18; // eax
  CScrollAnimation *v19; // rbx
  double v20; // xmm0_8
  __int64 v22; // [rsp+30h] [rbp-81h] BYREF
  _QWORD v23[3]; // [rsp+38h] [rbp-79h] BYREF
  _QWORD v24[3]; // [rsp+50h] [rbp-61h] BYREF
  __int64 v25[3]; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v26[72]; // [rsp+80h] [rbp-31h] BYREF
  int v27; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = 0;
  v4 = a1[22];
  v6 = 0;
  v7 = 0;
  if ( !v4 )
  {
    goto LABEL_5;
  }
  v8 = (unsigned int)(v4 - 1);
  if ( !(_DWORD)v8 )
  {
    v6 = a2 == 0;
    if ( a2 )
    {
      return v6;
    }
    goto LABEL_9;
  }
  v8 = (unsigned int)(v8 - 1);
  if ( (_DWORD)v8 )
  {
    if ( (_DWORD)v8 != 1 )
    {
      return v6;
    }
LABEL_5:
    if ( !(*(unsigned __int8 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 592LL))(a1)
      && !CInteractionTracker::HasImpulse((CInteractionTracker *)a1)
      && a2 != 1 )
    {
      return v6;
    }
    goto LABEL_8;
  }
  if ( a2 == 1 )
  {
LABEL_8:
    v6 = 1;
    goto LABEL_9;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 592LL))(a1)
    && !CInteractionTracker::HasImpulse((CInteractionTracker *)a1) )
  {
    return v6;
  }
  v6 = 1;
  v7 = 1;
LABEL_9:
  if ( (*((_BYTE *)a1 + 597) & 2) == 0 )
  {
    ++*(_DWORD *)(*((_QWORD *)a1 + 3) + 6412LL);
    *((_BYTE *)a1 + 597) |= 2u;
    CInteractionTracker::LogBoostCompositorClock((CInteractionTracker *)v8, 1u);
  }
  if ( a2 == 1 )
  {
    CInteractionTracker::StopCustomAnimations((CInteractionTracker *)a1, 0);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 440LL))(a1);
  }
  else
  {
    (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 432LL))(a1, 0LL);
    CInteractionTracker::EnsureInteractionAnimations((struct CComposition **)a1);
    CInteractionTracker::DestroyDefaultAnimations((CInteractionTracker *)a1, 0);
  }
  if ( v7 )
  {
    v9 = v24;
    v24[0] = *((_QWORD *)a1 + 53);
    v24[1] = *((_QWORD *)a1 + 54);
    v24[2] = *((_QWORD *)a1 + 52);
    do
    {
      v10 = *v9;
      ++v2;
      ++v9;
      *(_BYTE *)(v10 + 312) |= 4u;
      *(_BYTE *)(v10 + 340) |= 1u;
    }
    while ( v2 < 3 );
  }
  else if ( !a2 )
  {
    v11 = *((_QWORD *)a1 + 52);
    v12 = (*(double (__fastcall **)(_DWORD *, __int64, __int64))(*(_QWORD *)a1 + 376LL))(a1, 2LL, 2LL);
    v13 = LODWORD(v12);
    *(float *)(v11 + 488) = (*(float (__fastcall **)(_DWORD *, __int64, __int64))(*(_QWORD *)a1 + 376LL))(a1, 1LL, 2LL);
    *(_DWORD *)(v11 + 460) = v13;
    v23[0] = *((_QWORD *)a1 + 52);
    v23[1] = *((_QWORD *)a1 + 53);
    v23[2] = *((_QWORD *)a1 + 54);
    v25[0] = (__int64)v26;
    v25[1] = (__int64)v26;
    v25[2] = (__int64)&v27;
    v27 = 0;
    detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::resize(
      v25,
      1uLL);
    v14 = (CScrollAnimation **)v23;
    do
    {
      if ( a1[22] == 1 )
      {
        if ( InteractionSourceManager::HasActiveManipulation((InteractionSourceManager *)(a1 + 74)) )
        {
          v15 = *v14;
          v22 = 0LL;
          v16 = *((_QWORD *)v15 + 21);
          EffectiveCompositionFrameId = CComposition::GetEffectiveCompositionFrameId(*((CComposition **)v15 + 3));
          v18 = CBaseExpression::CalculateValue(
                  v15,
                  (struct CExpressionValueStack *)v25,
                  EffectiveCompositionFrameId,
                  (struct CalculateValueResult *)&v22);
          *((_QWORD *)v15 + 21) = v16;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2783LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker.cpp",
              (const char *)(unsigned int)v18);
          }
        }
      }
      v19 = *v14;
      v20 = (*(double (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 232LL))(a1, *((unsigned int *)*v14 + 71));
      CScrollAnimation::StartInertia(v19, *(float *)&v20, 0);
      *((_BYTE *)v19 + 340) |= 1u;
      ++v14;
    }
    while ( v14 != v24 );
    detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::~vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>(v25);
  }
  (*(void (__fastcall **)(_DWORD *, __int64, _QWORD))(*(_QWORD *)a1 + 448LL))(a1, 2LL, 0LL);
  return v6;
}
