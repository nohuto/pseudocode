/*
 * XREFs of ?NotifyUpdateTemporaryConfiguration@CManipulationManager@@QEAAJPEAVCInteraction@@W4TemporaryConfigurationAxis@@W4Enum@InteractionConfigurationUpdateType@@_NU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@@Z
 * Callers:
 *     ?SetTemporaryConfiguration@CInteraction@@UEAAJW4TemporaryConfigurationAxis@@W4Enum@InteractionConfigurationUpdateType@@_NU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ??4?$ComPtr@VCBaseExpression@@@WRL@Microsoft@@QEAAAEAV012@PEAVCBaseExpression@@@Z
 *     ??_GInteractionUpdate@CManipulationManager@@QEAAPEAXI@Z
 *     ?Insert@?$CQueue@PEAUInteractionUpdate@CManipulationManager@@@@AEAAJ_NPEAUInteractionUpdate@CManipulationManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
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
  __int64 v11; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // rsi
  DWORD v14; // edi
  unsigned int v16; // eax

  v9 = operator new(0x48uLL);
  v10 = (__int64)v9;
  if ( !v9 )
  {
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x344u, 0LL);
    return v14;
  }
  memset_0(v9, 0, 0x48uLL);
  *(_DWORD *)v10 = 8;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(v10 + 8));
  Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)(v10 + 16), a2);
  *(_BYTE *)(v10 + 64) &= ~1u;
  *(_BYTE *)(v10 + 64) |= a5;
  *(_DWORD *)(v10 + 40) = a4;
  *(_DWORD *)(v10 + 44) = a3;
  *(_DWORD *)(v10 + 48) = 1;
  v13 = operator new(4uLL);
  if ( v13 )
  {
    *v13 = a6;
    *(_QWORD *)(v10 + 56) = v13;
    v14 = CQueue<CManipulationManager::InteractionUpdate *>::Insert(v12, v11, v10);
    if ( (v14 & 0x80000000) == 0 )
    {
      return v14;
    }
    v16 = 859;
  }
  else
  {
    v13 = 0LL;
    v14 = -2147024882;
    v16 = 848;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, v16, 0LL);
  CManipulationManager::InteractionUpdate::`scalar deleting destructor'((CManipulationManager::InteractionUpdate *)v10);
  if ( v13 )
  {
    operator delete(v13);
  }
  return v14;
}
