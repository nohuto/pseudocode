/*
 * XREFs of ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 * Callers:
 *     ?AnimateToScale@CInteractionTracker@@AEAAJMAEBUD2DVector2@@MH@Z
 *     ?ApplyPositionImpulse@CInteractionTracker@@AEAA_NAEBUD2DVector3@@@Z
 *     ?ApplyScaleImpulse@CInteractionTracker@@AEAA_NMAEBUD2DVector2@@@Z
 *     ?CheckForIdle@CInteractionTracker@@AEAAXXZ
 *     ?ScrollToPosition@CInteractionTracker@@AEAAJAEBUD2DVector3@@MH@Z
 *     ?UpdateActiveManipulations@InteractionSourceManager@@AEAAXXZ
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?DestroyInteractionAnimations@CInteractionTracker@@AEAAXXZ
 *     ?EnsureInteractionAnimations@CInteractionTracker@@AEAAJXZ
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 *     ?HasImpulse@CInteractionTracker@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOutOfBounds@CInteractionTracker@@QEAA_NXZ
 *     ?LogBoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 *     ?SetState@CInteractionTracker@@AEAAXW4ScrollState@@W4TrackerUpdateType@1@@Z
 *     ?StartInertia@CScrollAnimation@@QEAAXM_N@Z
 *     ?StopCustomAndDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?StopCustomAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     __security_check_cookie
 */

bool __fastcall CInteractionTracker::TransitionToInertia(__int64 a1, int a2)
{
  unsigned int v2; // esi
  int v4; // ecx
  bool v6; // r14
  char v7; // r12
  unsigned __int64 v8; // rcx
  __int64 v9; // r9
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  CBaseExpression **v13; // r15
  int v14; // eax
  __int64 v15; // rax
  CBaseExpression *v16; // rcx
  int v17; // eax
  CScrollAnimation *v18; // rbx
  double CurrentValue; // xmm0_8
  bool v21[8]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v22; // [rsp+28h] [rbp-31h] BYREF
  int v23; // [rsp+30h] [rbp-29h]
  __int128 v24; // [rsp+38h] [rbp-21h] BYREF
  __int64 v25; // [rsp+48h] [rbp-11h]
  int v26; // [rsp+50h] [rbp-9h]
  _QWORD v27[3]; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v28[3]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = 0;
  v4 = *(_DWORD *)(a1 + 184);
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
    if ( !CInteractionTracker::IsOutOfBounds((CInteractionTracker *)a1)
      && !CInteractionTracker::HasImpulse((CInteractionTracker *)v8)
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
  if ( !CInteractionTracker::IsOutOfBounds((CInteractionTracker *)a1)
    && !CInteractionTracker::HasImpulse((CInteractionTracker *)v8) )
  {
    return v6;
  }
  v6 = 1;
  v7 = 1;
LABEL_9:
  if ( (*(_BYTE *)(a1 + 541) & 4) == 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(a1 + 24) + 6420LL);
    *(_BYTE *)(a1 + 541) |= 4u;
    CInteractionTracker::LogBoostCompositorClock((CInteractionTracker *)v8, 1u);
  }
  if ( a2 == 1 )
  {
    CInteractionTracker::StopCustomAnimations((CInteractionTracker *)a1, 0);
    CInteractionTracker::DestroyInteractionAnimations((CInteractionTracker *)a1);
  }
  else
  {
    CInteractionTracker::StopCustomAndDefaultAnimations((struct CResource **)a1, 0);
    CInteractionTracker::EnsureInteractionAnimations((struct CComposition **)a1);
    if ( *(_QWORD *)(a1 + 464) )
    {
      CResource::UnRegisterNotifierInternal((CResource *)a1, *(struct CResource **)(a1 + 464));
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 464));
    }
    if ( *(_QWORD *)(a1 + 472) )
    {
      CResource::UnRegisterNotifierInternal((CResource *)a1, *(struct CResource **)(a1 + 472));
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 472));
    }
  }
  if ( v7 )
  {
    v10 = v28;
    v28[0] = *(_QWORD *)(a1 + 336);
    v28[1] = *(_QWORD *)(a1 + 344);
    v28[2] = *(_QWORD *)(a1 + 328);
    do
    {
      v11 = *v10;
      ++v2;
      ++v10;
      *(_BYTE *)(v11 + 352) |= 4u;
      *(_BYTE *)(v11 + 380) |= 1u;
    }
    while ( v2 < 3 );
  }
  else if ( !a2 )
  {
    v12 = *(_QWORD *)(a1 + 328);
    v13 = (CBaseExpression **)v27;
    v14 = *(_DWORD *)(a1 + 148);
    *(_DWORD *)(v12 + 500) = *(_DWORD *)(a1 + 152);
    *(_DWORD *)(v12 + 528) = v14;
    v27[0] = *(_QWORD *)(a1 + 328);
    v27[1] = *(_QWORD *)(a1 + 336);
    v27[2] = *(_QWORD *)(a1 + 344);
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 864LL);
    v23 = 0;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0;
    do
    {
      if ( *(_DWORD *)(a1 + 184) == 1 )
      {
        if ( InteractionSourceManager::HasActiveManipulation((InteractionSourceManager *)(a1 + 208)) )
        {
          v15 = *(_QWORD *)(a1 + 24);
          v16 = *v13;
          v21[0] = 0;
          v17 = CBaseExpression::CalculateValue(
                  v16,
                  (struct CExpressionValueStack *)&v22,
                  *(_QWORD *)(v15 + 928),
                  (CPolygonBuilder *)v21);
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2870LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontracker.cpp",
              (const char *)(unsigned int)v17);
          }
        }
      }
      v18 = *v13;
      CurrentValue = CInteractionTracker::GetCurrentValue(a1, *((_DWORD *)*v13 + 81));
      CScrollAnimation::StartInertia(v18, *(float *)&CurrentValue, 0);
      *((_BYTE *)v18 + 380) |= 1u;
      ++v13;
    }
    while ( v13 != v28 );
    DynArrayImpl<1>::~DynArrayImpl<1>((__int64)&v24);
  }
  CInteractionTracker::SetState(a1, 2, 0LL, v9);
  return v6;
}
