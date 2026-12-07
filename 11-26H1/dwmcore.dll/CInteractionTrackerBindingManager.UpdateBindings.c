/*
 * XREFs of ?UpdateBindings@CInteractionTrackerBindingManager@@AEAAXXZ
 * Callers:
 *     ?TryCleanTrackers@CInteractionTrackerBindingManager@@QEAAXXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@YAXPEAUBinding@CInteractionTrackerBindingManager@@QEAU12@AEAV?$allocator@UBinding@CInteractionTrackerBindingManager@@@0@@Z
 *     ??$emplace_back@AEAPEAVCInteractionTracker2@@AEAPEAV1@AEAW4InteractionTrackerBindingModeFlags@@@?$vector@UBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@QEAAAEAUBinding@CInteractionTrackerBindingManager@@AEAPEAVCInteractionTracker2@@0AEAW4InteractionTrackerBindingModeFlags@@@Z
 *     ??1Binding@CInteractionTrackerBindingManager@@QEAA@XZ
 *     ??4?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?ProcessSetTrackerBindingMode@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTracker2@@0W4InteractionTrackerBindingModeFlags@@@Z
 */

void __fastcall CInteractionTrackerBindingManager::UpdateBindings(
        CInteractionTrackerBindingManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rbp
  __int64 v6; // rbx
  __int64 *v7; // r14
  __int64 i; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // rbp
  __int64 v11; // r14
  _QWORD *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rbx
  __int64 v17; // rsi
  int v18; // eax
  CInteractionTrackerBindingManager::Binding *v19; // rdx
  CInteractionTrackerBindingManager::Binding *v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v23; // [rsp+40h] [rbp+8h] BYREF
  __int64 v24; // [rsp+48h] [rbp+10h] BYREF

  v4 = *((_QWORD *)this + 20);
  v6 = *((_QWORD *)this + 19);
  if ( v6 != v4 )
  {
    v7 = (__int64 *)((char *)this + 176);
    do
    {
      for ( i = *v7; ; i += 24LL )
      {
        if ( i == v7[1] )
        {
          v23 = *(_QWORD *)(v6 + 8);
          v24 = *(_QWORD *)v6;
          std::vector<CInteractionTrackerBindingManager::Binding>::emplace_back<CInteractionTracker2 * &,CInteractionTracker2 * &,enum InteractionTrackerBindingModeFlags &>(
            v7,
            &v24,
            &v23,
            (int *)(v6 + 16),
            v21);
          goto LABEL_12;
        }
        if ( *(_QWORD *)v6 == *(_QWORD *)i && *(_QWORD *)(v6 + 8) == *(_QWORD *)(i + 8) )
        {
          break;
        }
      }
      if ( *(_DWORD *)(v6 + 16) == *(_DWORD *)(i + 16) )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          300LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontrackerbindingmanager.cpp",
          (const char *)0x8007029CLL);
      }
      *(_DWORD *)(i + 16) = *(_DWORD *)(v6 + 16);
LABEL_12:
      v6 += 24LL;
    }
    while ( v6 != v4 );
  }
  v9 = *((_QWORD *)this + 22);
  while ( 1 )
  {
    v10 = (_QWORD *)*((_QWORD *)this + 23);
    if ( (_QWORD *)v9 == v10 )
    {
      break;
    }
    v11 = v9 + 16;
    v12 = (_QWORD *)(v9 + 24);
    if ( *(_DWORD *)(v9 + 16) )
    {
      CInteractionTracker2::CleanDirties(*(CInteractionTracker2 **)v9, a2, a3, a4);
      CInteractionTracker2::CleanDirties(*(CInteractionTracker2 **)(v9 + 8), v13, v14, v15);
      v9 += 24LL;
    }
    else
    {
      while ( v12 != v10 )
      {
        Microsoft::WRL::ComPtr<CInteractionTracker2>::operator=((__int64 *)(v11 - 16), v12);
        Microsoft::WRL::ComPtr<CInteractionTracker2>::operator=((__int64 *)(v11 - 8), (_QWORD *)(v11 + 16));
        v12 += 3;
        *(_DWORD *)v11 = *(_DWORD *)(v11 + 24);
        v11 += 24LL;
      }
      CInteractionTrackerBindingManager::Binding::~Binding((CInteractionTrackerBindingManager::Binding *)(*((_QWORD *)this + 23) - 24LL));
      *((_QWORD *)this + 23) -= 24LL;
    }
  }
  v16 = *((_QWORD *)this + 19);
  v17 = *((_QWORD *)this + 20);
  while ( v16 != v17 )
  {
    v18 = CInteractionTrackerBindingManager::ProcessSetTrackerBindingMode(
            (__int64 *)this,
            *(struct CInteractionTrackerBase **)v16,
            *(__int64 **)(v16 + 8),
            *(_DWORD *)(v16 + 16));
    if ( v18 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        339LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontrackerbindingmanager.cpp",
        (const char *)(unsigned int)v18,
        v21);
    }
    v16 += 24LL;
  }
  v19 = (CInteractionTrackerBindingManager::Binding *)*((_QWORD *)this + 20);
  v20 = (CInteractionTrackerBindingManager::Binding *)*((_QWORD *)this + 19);
  if ( v20 != v19 )
  {
    std::_Destroy_range<std::allocator<CInteractionTrackerBindingManager::Binding>>(v20, v19);
    *((_QWORD *)this + 20) = *((_QWORD *)this + 19);
  }
  *((_BYTE *)this + 248) = 0;
}
