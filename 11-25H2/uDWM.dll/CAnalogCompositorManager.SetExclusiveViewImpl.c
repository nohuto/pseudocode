/*
 * XREFs of ?SetExclusiveViewImpl@CAnalogCompositorManager@@AEAAJI@Z
 * Callers:
 *     ?SetExclusiveView@CAnalogCompositorManager@@SAJI@Z
 * Callees:
 *     ?EnsureExclusiveMode@CAnalogCompositorManager@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAnalogCompositorManager::SetExclusiveViewImpl(
        CAnalogCompositorManager *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // esi
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx

  v3 = a2;
  v5 = CAnalogCompositorManager::EnsureExclusiveMode(this, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x85u, 0LL);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 40LL))(*(_QWORD *)this);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this, v3);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL)
                                   + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                      + 32LL));
  }
  return v6;
}
