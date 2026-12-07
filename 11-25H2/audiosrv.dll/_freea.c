/*
 * XREFs of _freea
 * Callers:
 *     ?AddStream@CPerStreamVolumeAudioSession@@EEAAJPEAVCAudioStream@@@Z
 *     ?GetChannelPeakValues@CAudioStream@@QEAAJIPEAM@Z
 *     ?GetPeakValue@CAudioStream@@QEAAJPEAM@Z
 *     ?Initialize@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEBGPEAUIPartsList@@@Z
 *     ?Initialize@CVolumeSoftware@@AEAAJPEAUIMMDevice@@PEBG@Z
 *     wistd::unique_ptr__CVolumeSoftware::Initialize_::_4_::Volume_[0]_wil::function_deleter_void_(__cdecl_)(void__)_&_freea___::_unique_ptr__CVolumeSoftware::Initialize_::_4_::Volume_[0]_wil::function_deleter_void_(__cdecl_)(void__)_&_freea___
 * Callees:
 *     <none>
 */

void __cdecl freea(void *Memory)
{
  _DWORD *v1; // rcx

  if ( Memory )
  {
    v1 = (char *)Memory - 16;
    if ( *v1 == 56797 )
    {
      free(v1);
    }
  }
}
