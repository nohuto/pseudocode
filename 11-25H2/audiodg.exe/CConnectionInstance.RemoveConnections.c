/*
 * XREFs of ?RemoveConnections@CConnectionInstance@@QEAAXPEAUIAudioProcessor@@_K@Z
 * Callers:
 *     ?AddConnectionsAndActivateAPOs@CPipeInstance@@QEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 *     wil::details::lambda_call__lambda_41bc0ba21dd7e8abeb610ebfb99eb05f___::_lambda_call__lambda_41bc0ba21dd7e8abeb610ebfb99eb05f___
 * Callees:
 *     ?RemoveCaptureConnection@CConnectionInstance@@IEAAXPEAUIAudioProcessor@@_K@Z
 *     ?RemoveRenderConnection@CConnectionInstance@@IEAAXPEAUIAudioProcessor@@_K@Z
 */

void __fastcall CConnectionInstance::RemoveConnections(
        CConnectionInstance *this,
        struct IAudioProcessor *a2,
        __int64 a3)
{
  if ( *((_DWORD *)this + 1) )
  {
    *((_DWORD *)this + 1) = 0;
    if ( *((_DWORD *)this + 4) )
    {
      if ( *((_DWORD *)this + 4) == 1 )
      {
        CConnectionInstance::RemoveCaptureConnection(this, a2, a3);
      }
    }
    else
    {
      CConnectionInstance::RemoveRenderConnection(this, a2, a3);
    }
  }
}
