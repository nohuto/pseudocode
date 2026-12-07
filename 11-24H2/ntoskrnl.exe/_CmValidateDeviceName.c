/*
 * XREFs of _CmValidateDeviceName
 * Callers:
 *     _CmEnumSubkeyCallback
 *     _CmGetDeviceInterfaceName
 *     _PnpDispatchDevice
 *     PiCMCreateDevice
 *     PiCMDeleteDeviceWorker
 *     PiCMDeviceAction
 *     PiCMGenerateDeviceInstance
 *     PiCMGetDeviceDepth
 *     PiCMQueryRemove
 *     PiCMRegisterDeviceInterface
 *     PiCMSetDeviceProblem
 * Callees:
 *     <none>
 */

__int64 __fastcall CmValidateDeviceName(__int64 a1, _WORD *a2)
{
  int v2; // r8d
  int v3; // r9d
  __int64 v4; // rcx
  _WORD *i; // rax
  __int16 v6; // ax

  v2 = 0;
  v3 = 1;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v4 = 200LL;
  for ( i = a2; *i; ++i )
  {
    if ( !--v4 )
    {
      return 3221225523LL;
    }
  }
  while ( 1 )
  {
    v6 = *a2;
    if ( !*a2 )
    {
      break;
    }
    if ( (unsigned __int16)(v6 - 33) > 0x5Eu || v6 == 44 )
    {
      return 3221225523LL;
    }
    if ( v6 == 92 )
    {
      if ( !v2 )
      {
        return 3221225523LL;
      }
      v2 = 0;
      ++v3;
      ++a2;
    }
    else
    {
      ++v2;
      ++a2;
    }
  }
  if ( !v2 || v3 != 3 )
  {
    return 3221225523LL;
  }
  return 0LL;
}
