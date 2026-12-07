/*
 * XREFs of ?SetRailsEnabled_RenderThread@CInteraction@@AEAAJ_NW4RailsAxis@@@Z
 * Callers:
 *     ?ProcessUpdateRails@CInteraction@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTION_UPDATERAILS@@@Z
 *     ?SetProperty@CInteraction@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?GetManipulationManager@CComposition@@QEAAJPEAPEAVCManipulationManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyUpdateRails@CManipulationManager@@QEAAJPEAVCInteraction@@_NW4RailsAxis@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteraction::SetRailsEnabled_RenderThread(__int64 a1, char a2, unsigned int a3)
{
  CComposition *v3; // rbx
  signed __int32 ManipulationManager; // eax
  __int64 v8; // rcx
  unsigned __int32 v9; // ebx
  signed __int32 updated; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct CManipulationManager *v14; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(CComposition **)(a1 + 24);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
  ManipulationManager = CComposition::GetManipulationManager(v3, &v14);
  v9 = ManipulationManager;
  if ( ManipulationManager < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ManipulationManager, 0x3EFu, 0LL);
  }
  else
  {
    updated = CManipulationManager::NotifyUpdateRails(v8, a1, a2, a3);
    v9 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x3F1u, 0LL);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 280);
      if ( v12 )
      {
        LOBYTE(v11) = a2;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(v12 + 80) + 72LL))(v12 + 80, v11, a3);
      }
    }
  }
  if ( v14 )
  {
    (*(void (__fastcall **)(struct CManipulationManager *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v9;
}
