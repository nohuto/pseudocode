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
        int a6,
        __int64 a7)
{
  void *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  _DWORD *v16; // rsi
  DWORD v17; // edi
  unsigned int v19; // eax

  v10 = operator new(0x48uLL);
  v11 = (__int64)v10;
  if ( !v10 )
  {
    v17 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x344u, 0LL);
    return v17;
  }
  memset_0(v10, 0, 0x48uLL);
  *(_DWORD *)v11 = 8;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(v11 + 8));
  if ( *(_QWORD *)(v11 + 16) != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v12 = *(_QWORD *)(v11 + 16);
    *(_QWORD *)(v11 + 16) = a2;
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  v13 = *(_BYTE *)(v11 + 64) & 0xFE;
  *(_DWORD *)(v11 + 44) = a3;
  *(_BYTE *)(v11 + 64) = a5 | v13;
  *(_DWORD *)(v11 + 40) = a4;
  *(_DWORD *)(v11 + 48) = 1;
  v16 = operator new(4uLL);
  if ( v16 )
  {
    *v16 = a6;
    *(_QWORD *)(v11 + 56) = v16;
    v17 = CQueue<CManipulationManager::InteractionUpdate *>::Insert(v15, v14, v11);
    if ( (v17 & 0x80000000) == 0 )
    {
      return v17;
    }
    v19 = 859;
  }
  else
  {
    v16 = 0LL;
    v17 = -2147024882;
    v19 = 848;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, v19, 0LL);
  CManipulationManager::InteractionUpdate::`scalar deleting destructor'((CManipulationManager::InteractionUpdate *)v11);
  if ( v16 )
  {
    operator delete(v16);
  }
  return v17;
}
