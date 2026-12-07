/*
 * XREFs of ?NotifyUpdateTemporaryConfiguration@CManipulationManager@@QEAAJPEAVCInteraction@@W4TemporaryConfigurationAxis@@W4Enum@InteractionConfigurationUpdateType@@_NU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@@Z
 * Callers:
 *     ?SetTemporaryConfiguration@CInteraction@@UEAAJW4TemporaryConfigurationAxis@@W4Enum@InteractionConfigurationUpdateType@@_NU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_GInteractionUpdate@CManipulationManager@@QEAAPEAXI@Z
 *     ?Insert@?$CQueue@PEAUInteractionUpdate@CManipulationManager@@@@AEAAJ_NPEAUInteractionUpdate@CManipulationManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CManipulationManager::NotifyUpdateTemporaryConfiguration(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        int a6)
{
  void *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // rcx
  _DWORD *v15; // rsi
  DWORD v16; // edi
  unsigned int v18; // eax

  v9 = operator new(0x48uLL);
  v10 = (__int64)v9;
  if ( !v9 )
  {
    v16 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x344u, 0LL);
    return v16;
  }
  memset_0(v9, 0, 0x48uLL);
  *(_DWORD *)v10 = 8;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(v10 + 8));
  if ( *(_QWORD *)(v10 + 16) != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v11 = *(_QWORD *)(v10 + 16);
    *(_QWORD *)(v10 + 16) = a2;
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  v12 = *(_BYTE *)(v10 + 64) & 0xFE;
  *(_DWORD *)(v10 + 44) = a3;
  *(_BYTE *)(v10 + 64) = a5 | v12;
  *(_DWORD *)(v10 + 40) = a4;
  *(_DWORD *)(v10 + 48) = 1;
  v15 = operator new(4uLL);
  if ( v15 )
  {
    *v15 = a6;
    *(_QWORD *)(v10 + 56) = v15;
    v16 = CQueue<CManipulationManager::InteractionUpdate *>::Insert(v14, v13, v10);
    if ( (v16 & 0x80000000) == 0 )
    {
      return v16;
    }
    v18 = 859;
  }
  else
  {
    v15 = 0LL;
    v16 = -2147024882;
    v18 = 848;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v18, 0LL);
  CManipulationManager::InteractionUpdate::`scalar deleting destructor'((CManipulationManager::InteractionUpdate *)v10);
  if ( v15 )
  {
    operator delete(v15);
  }
  return v16;
}
