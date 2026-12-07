/*
 * XREFs of ?SetExclusiveView@CAnalogCompositorManager@@SAJI@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?GetInstance@CAnalogCompositorManager@@CAPEAV1@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetExclusiveViewImpl@CAnalogCompositorManager@@AEAAJI@Z
 */

__int64 __fastcall CAnalogCompositorManager::SetExclusiveView(unsigned int a1)
{
  unsigned __int32 v2; // ebx
  CAnalogCompositorManager *Instance; // rax
  __int64 v4; // r8
  signed __int32 v5; // eax

  v2 = 0;
  Instance = CAnalogCompositorManager::GetInstance();
  if ( Instance )
  {
    v5 = CAnalogCompositorManager::SetExclusiveViewImpl(Instance, a1, v4);
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xADu, 0LL);
    }
  }
  return v2;
}
