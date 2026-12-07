/*
 * XREFs of ?GetBuffer@CAudioEndpointId@@QEAAPEBGXZ
 * Callers:
 *     ?CompleteConstruction@CPerEndpointVolumeAudioSession@@EEAAJK@Z
 *     ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 *     ?GetVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAJPEAPEAUIVolumeStrip@@@Z
 * Callees:
 *     ?GetBuffer@?$CSimpleStringT@G$0A@@ATL@@QEAAPEAGXZ
 */

const unsigned __int16 *__fastcall CAudioEndpointId::GetBuffer(const void **this)
{
  const unsigned __int16 *result; // rax
  ATL::CAtlException *v2; // [rsp+20h] [rbp-18h] BYREF

  try
  {
    result = (const unsigned __int16 *)ATL::CSimpleStringT<unsigned short,0>::GetBuffer(this);
  }
  catch ( ATL::CAtlException *v2 )
  {
    if ( *(_DWORD *)v2 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    return 0LL;
  }
  return result;
}
